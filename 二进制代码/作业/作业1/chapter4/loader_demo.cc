/* Demonstrate the binary loader from ../inc/loader.cc */

#include <stdio.h>
#include <stdint.h>
#include <string>
#include <iostream>

#include "../inc/loader.h"

void print_usage(const char* program_name);
void dump_section_contents(Binary* bin, const std::string& section_name);
void print_symbols_with_types(Binary* bin);

int main(int argc, char *argv[])
{
    size_t i;
    Binary bin;
    Section *sec;
    Symbol *sym;
    std::string fname;

    if (argc < 2)
    {
        print_usage(argv[0]);
        return 1;
    }

    fname.assign(argv[1]);
    std::string section_to_dump;
    
    if (argc >= 3)
    {
        section_to_dump = argv[2];
    }

    if (load_binary(fname, &bin, Binary::BIN_TYPE_AUTO) < 0)
    {
        return 1;
    }

    printf("loaded binary '%s' %s/%s (%u bits) entry@0x%016jx\n",
           bin.filename.c_str(),
           bin.type_str.c_str(), bin.arch_str.c_str(),
           bin.bits, bin.entry);

    if (!section_to_dump.empty())
    {
        dump_section_contents(&bin, section_to_dump);
    }
    else
    {
        // show section and symbol info if therw is no section input
        printf("\nSections:\n");
        for (i = 0; i < bin.sections.size(); i++)
        {
            sec = &bin.sections[i];
            printf("  0x%016jx %-8ju %-20s %s\n",
                   sec->vma, sec->size, sec->name.c_str(),
                   sec->type == Section::SEC_TYPE_CODE ? "CODE" : "DATA");
        }

        // show symbol info
        if (bin.symbols.size() > 0)
        {
            print_symbols_with_types(&bin);
        }
    }

    unload_binary(&bin);

    return 0;
}

void print_usage(const char* program_name)
{
    printf("Usage: %s <binary> [section_name]\n", program_name);
    printf("\nOptions:\n");
    printf("  <binary>        Path to the binary file to analyze\n");
    printf("  [section_name]  Optional: Name of section to dump in hex\n");
    printf("\nExamples:\n");
    printf("  %s program          # Show sections and symbols\n", program_name);
    printf("  %s program .text    # Dump .text section in hex\n", program_name);
    printf("  %s program .data    # Dump .data section in hex\n", program_name);
}

void dump_section_contents(Binary* bin, const std::string& section_name)
{
    Section* sec = bin->get_section_by_name(section_name);
    if (sec)
    {
        dump_section_hex(sec);
    }
    else
    {
        printf("Section '%s' not found in binary.\n", section_name.c_str());
        printf("Available sections:\n");
        for (size_t i = 0; i < bin->sections.size(); i++)
        {
            printf("  %s\n", bin->sections[i].name.c_str());
        }
    }
}

void print_symbols_with_types(Binary* bin)
{
    printf("\nSymbols:\n");
    for (size_t i = 0; i < bin->symbols.size(); i++)
    {
        Symbol* sym = &bin->symbols[i];
        const char* type_str = "";
        
        switch (sym->type)
        {
            case Symbol::SYM_TYPE_FUNC:
                type_str = "FUNC";
                break;
            case Symbol::SYM_TYPE_DATA:
                type_str = "DATA";
                break;
            default:
                type_str = "UNKN";
                break;
        }
        
        printf("  %-40s 0x%016jx %s\n",
               sym->name.c_str(), sym->addr, type_str);
    }
}
