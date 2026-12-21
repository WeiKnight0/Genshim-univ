void __cdecl cv::magSpectrums(cv::InputArray _src, cv::OutputArray _dst)
{
    int v2;                                     // w21
    int v3;                                     // w22
    bool v4;                                    // w23
    int v5;                                     // w24
    _BOOL4 isContinuous;                        // w26
    char v7;                                    // w20
    int v8;                                     // w19
    int v9;                                     // w0
    int v10;                                    // w0
    int v11;                                    // w0
    int v12;                                    // w0
    int v13;                                    // w0
    int v14;                                    // w0
    int v15;                                    // w1
    int v16;                                    // w2
    int v17;                                    // w27
    int v18;                                    // w0
    int v19;                                    // w0
    int v20;                                    // w0
    int v21;                                    // w0
    int v22;                                    // w28
    int v23;                                    // w0
    _BOOL8 v24;                                 // x0
    const cv::_InputArray *v25;                 // x1
    int v26;                                    // w0
    int v27;                                    // w0
    _BOOL4 v28;                                 // w25
    int v29;                                    // w0
    int v30;                                    // w0
    int v31;                                    // w0
    int v32;                                    // w0
    int v33;                                    // w0
    int v34;                                    // w0
    float *v35;                                 // x2
    float *v36;                                 // x2
    size_t v37;                                 // x1
    int v38;                                    // w0
    int v39;                                    // w0
    int v40;                                    // w0
    int v41;                                    // w0
    int v42;                                    // w0
    float v43;                                  // s0
    int v44;                                    // w0
    float *v45;                                 // x19
    int v46;                                    // w0
    float v47;                                  // s0
    int v48;                                    // w0
    int v50;                                    // w0
    int v51;                                    // w0
    int v52;                                    // w0
    float v53;                                  // s0
    int v54;                                    // w0
    float *v55;                                 // x19
    int v56;                                    // w0
    float v57;                                  // s0
    double *v58;                                // x2
    double *v59;                                // x2
    size_t v60;                                 // x1
    int v61;                                    // w0
    int v62;                                    // w0
    int v63;                                    // w0
    int v64;                                    // w0
    int v65;                                    // w0
    double v66;                                 // d0
    int v67;                                    // w0
    double *v68;                                // x19
    int v69;                                    // w0
    double *v70;                                // x19
    int v71;                                    // w0
    int v73;                                    // w0
    int v74;                                    // w0
    int v75;                                    // w0
    double v76;                                 // d0
    int v77;                                    // w0
    double *v78;                                // x19
    int v79;                                    // w0
    double *v80;                                // x19
    size_t v81;                                 // [xsp+60h] [xbp-1C0h]
    size_t v82;                                 // [xsp+68h] [xbp-1B8h]
    cv::Mat dst;                                // [xsp+88h] [xbp-198h] BYREF
    cv::Mat src;                                // [xsp+E8h] [xbp-138h] BYREF
    std::vector<unsigned char>::value_type __x; // [xsp+14Fh] [xbp-D1h] BYREF
    char v88[32];                               // [xsp+150h] [xbp-D0h] BYREF
    char v89[8];                                // [xsp+170h] [xbp-B0h] BYREF
    cv::_InputArray v90;                        // [xsp+178h] [xbp-A8h] BYREF
    double val;                                 // [xsp+190h] [xbp-90h] BYREF
    size_t stepDst_0;                           // [xsp+198h] [xbp-88h]
    size_t stepSrc_0;                           // [xsp+1A0h] [xbp-80h]
    double *dataDst_0;                          // [xsp+1A8h] [xbp-78h]
    const double *dataSrc_0;                    // [xsp+1B0h] [xbp-70h]
    size_t stepDst;                             // [xsp+1B8h] [xbp-68h]
    size_t stepSrc;                             // [xsp+1C0h] [xbp-60h]
    float *dataDst;                             // [xsp+1C8h] [xbp-58h]
    const float *dataSrc;                       // [xsp+1D0h] [xbp-50h]
    int j1;                                     // [xsp+1DCh] [xbp-44h]
    int j0;                                     // [xsp+1E0h] [xbp-40h]
    int ncols;                                  // [xsp+1E4h] [xbp-3Ch]
    bool is_1d;                                 // [xsp+1EBh] [xbp-35h]
    int k;                                      // [xsp+1ECh] [xbp-34h]
    int j;                                      // [xsp+1F0h] [xbp-30h]
    int cols;                                   // [xsp+1F4h] [xbp-2Ch]
    int rows;                                   // [xsp+1F8h] [xbp-28h]
    int type;                                   // [xsp+1FCh] [xbp-24h]
    int cn;                                     // [xsp+200h] [xbp-20h]
    int depth;                                  // [xsp+204h] [xbp-1Ch]
    int _lut_val;                               // [xsp+208h] [xbp-18h]
    unsigned __int8 _c;                         // [xsp+20Fh] [xbp-11h]
    size_t _k;                                  // [xsp+210h] [xbp-10h]
    int _bits;                                  // [xsp+218h] [xbp-8h]
    int _val;                                   // [xsp+21Ch] [xbp-4h]

    v4 = 0;
    v5 = 0;
    isContinuous = 0;
LABEL_2:
    bcf_init_mem();
    do
        v7 = bcf_opaque * (bcf_opaque + 1);
    while ((v7 & 1) != 0LL);
    v8 = 1313;
    while (1)
    {
        while (1)
        {
            while (1)
            {
                if (v8 >= 9897)
                {
                    while (bcf_addr1 == bcf_addr2)
                        ;
                    ++k;
                    v8 = 9321;
                    goto LABEL_5;
                }
                if (v8 >= 9875)
                    goto LABEL_172;
                if (v8 >= 9860)
                {
                    while (bcf_addr1 == bcf_addr2)
                        ;
                    j = 1;
                    v8 = 7694;
                    goto LABEL_5;
                }
                if (v8 >= 9840)
                    goto LABEL_327;
                if (v8 >= 9742)
                {
                    while (bcf_addr1 == bcf_addr2)
                        ;
                    j1 = ncols - v5;
                    if (depth == 5)
                        v34 = 8754;
                    else
                        v34 = 5660;
                    v8 = v34;
                    goto LABEL_5;
                }
                if (v8 >= 9689)
                {
                    while ((v7 & 1) != 0LL)
                        ;
                    dataSrc_0 += stepSrc_0;
                    dataDst_0 += stepDst_0;
                    v8 = 1979;
                    goto LABEL_5;
                }
                if (v8 >= 9528)
                {
                    if (bcf_addr1 == bcf_addr2)
                        goto LABEL_2;
                    v76 = std::abs(*dataSrc_0);
                    *dataDst_0 = v76;
                    if ((cols & 1) != 0)
                        v77 = 8804;
                    else
                        v77 = 2173;
                    v8 = v77;
                    goto LABEL_5;
                }
                if (v8 >= 9408)
                {
                    while ((v7 & 1) != 0LL)
                        ;
                    if (type == 6)
                        v20 = 8150;
                    else
                        v20 = 2661;
                    v8 = v20;
                    goto LABEL_5;
                }
                if (v8 >= 9322)
                {
                    if ((v7 & 1) != 0LL)
                        goto LABEL_2;
                    if (is_1d)
                        v51 = 8239;
                    else
                        v51 = 1981;
                    v8 = v51;
                    goto LABEL_5;
                }
                if (v8 >= 9102)
                {
                    if (bcf_addr1 == bcf_addr2)
                        goto LABEL_383;
                    if ((cols & 1) != 0)
                        v63 = 442;
                    else
                        v63 = 6733;
                    v8 = v63;
                    goto LABEL_5;
                }
                if (v8 >= 8945)
                    goto LABEL_344;
                if (v8 >= 8805)
                {
                LABEL_402:
                    if (bcf_addr1 == bcf_addr2)
                        goto LABEL_2;
                    if (cn == 1)
                        v75 = 9632;
                    else
                        v75 = 8804;
                    v8 = v75;
                    goto LABEL_5;
                }
                if (v8 >= 8755)
                {
                    if (bcf_addr1 != bcf_addr2)
                    {
                        j = j0;
                        v8 = 1236;
                        goto LABEL_5;
                    }
                    goto LABEL_2;
                }
                if (v8 < 8360)
                    break;
            LABEL_233:
                if ((v7 & 1) != 0LL)
                    goto LABEL_2;
                v35 = cv::Mat::ptr<float>(&src, 0);
                if (bcf_addr1 == bcf_addr2)
                {
                LABEL_123:
                    if ((v7 & 1) == 0LL)
                    {
                        _val = _lut_val + (_val << 6);
                        _bits += 6;
                        if (_bits < 0)
                            v14 = 1066;
                        else
                            v14 = 3679;
                        v8 = v14;
                        goto LABEL_5;
                    }
                LABEL_320:
                    while ((v7 & 1) != 0LL)
                        ;
                    if (j < j1)
                        v56 = 553;
                    else
                        v56 = 9859;
                    v8 = v56;
                    goto LABEL_5;
                }
                dataSrc = v35;
                v36 = cv::Mat::ptr<float>(&dst, 0);
                if (bcf_addr1 == bcf_addr2)
                    goto LABEL_402;
                dataDst = v36;
                v37 = cv::MatStep::operator unsigned long(&src.step);
                if ((v7 & 1) == 0LL)
                {
                    stepSrc = v37 >> 2;
                    v81 = cv::MatStep::operator unsigned long(&dst.step);
                    while ((v7 & 1) != 0LL)
                        ;
                    stepDst = v81 >> 2;
                    if (!is_1d)
                        v38 = 342;
                    else
                        v38 = 7990;
                    v8 = v38;
                    goto LABEL_5;
                }
            }
            if (v8 >= 8356)
                goto LABEL_276;
            if (v8 >= 8353)
            {
                if ((v7 & 1) == 0LL)
                {
                    v8 = 573;
                    goto LABEL_5;
                }
                goto LABEL_233;
            }
            if (v8 >= 8240)
            {
                if ((v7 & 1) == 0LL)
                {
                    v2 = 2;
                    v8 = 3812;
                    goto LABEL_5;
                }
                goto LABEL_2;
            }
            if (v8 >= 8151)
            {
                if (bcf_addr1 == bcf_addr2)
                    goto LABEL_2;
                if (cn == 1)
                    v52 = 700;
                else
                    v52 = 1981;
                v8 = v52;
                goto LABEL_5;
            }
            if (v8 < 7991)
                break;
            do
            {
            LABEL_164:
                if ((v7 & 1) != 0LL)
                    goto LABEL_2;
                v22 = cv::Mat::depth(&src);
                if ((v7 & 1) != 0LL)
                    goto LABEL_2;
                if (v22 == 5)
                    v23 = 7715;
                else
                    v23 = 9896;
                v8 = v23;
            LABEL_5:;
            } while (bcf_addr1 == bcf_addr2);
        }
        if (v8 >= 7780)
        {
            if ((v7 & 1) == 0LL)
            {
                if (rows--)
                    v50 = 9407;
                else
                    v50 = 5386;
                v8 = v50;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 7717)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                ncols = cols * cn;
                j0 = cn == 1;
                if ((cols & 1) != 0)
                    v32 = 7716;
                else
                    v32 = 3460;
                v8 = v32;
                goto LABEL_5;
            }
            goto LABEL_276;
        }
        if (v8 == 7716)
        {
            if ((v7 & 1) == 0LL)
            {
                v5 = 0;
                v8 = 9839;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 7708)
            goto LABEL_170;
        if (v8 >= 7695)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                if (k == 1)
                    v48 = 287;
                else
                    v48 = 4428;
                v8 = v48;
                goto LABEL_5;
            }
        LABEL_97:
            if ((v7 & 1) == 0LL)
            {
                _val = 0;
                _bits = -8;
                _k = 0LL;
                v8 = 7412;
                goto LABEL_5;
            }
        LABEL_134:
            while ((v7 & 1) != 0LL)
                ;
            `anonymous namespace'::g_fft_ctx._proc_stage = 1; v8 = 506;
            goto LABEL_5;
        }
        if (v8 >= 7657)
            goto LABEL_376;
        if (v8 >= 7483)
        {
            if (bcf_addr1 == bcf_addr2)
                goto LABEL_138;
            std::allocator<char>::allocator(v89);
            std::__cxx11::basic_string<char, std::char_traits<char>, std::allocator<char>>::basic_string(
                v88,
                "type == CV_32FC1 || type == CV_32FC2 || type == CV_64FC1 || type == CV_64FC2",
                v89);
            if (bcf_addr1 != bcf_addr2)
            {
                cv::error(4294967081LL, v88, "magSpectrums", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 114LL);
                goto LABEL_164;
            }
        LABEL_365:
            if ((v7 & 1) == 0LL)
            {
                dataSrc_0 += cols - 1;
                dataDst_0 += cols - 1;
                v8 = 4781;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 7413)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            v68 = &dataDst_0[(rows - 1) * stepDst_0];
            *v68 = std::abs(dataSrc_0[(rows - 1) * stepSrc_0]);
            v8 = 9874;
            goto LABEL_5;
        }
        if (v8 >= 7178)
        {
            if ((v7 & 1) == 0LL)
            {
                if (_k <= 0x1B)
                    v10 = 5117;
                else
                    v10 = 573;
                v8 = v10;
                goto LABEL_5;
            }
        LABEL_421:
            if (bcf_addr1 != bcf_addr2)
            {
                v80 = &dataDst_0[j];
                *v80 = sqrt(dataSrc_0[j] * dataSrc_0[j] + dataSrc_0[j + 1] * dataSrc_0[j + 1]);
                j += 2;
                v8 = 1236;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 6868)
        {
            while ((v7 & 1) != 0LL)
                ;
            if (k == 1)
                v65 = 5883;
            else
                v65 = 4781;
            v8 = v65;
            goto LABEL_5;
        }
        if (v8 >= 6643)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                v3 = 2;
                v8 = 3247;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 6436)
            goto LABEL_421;
        if (v8 >= 6095)
        {
            if ((v7 & 1) == 0LL)
            {
                v4 = 0;
                v8 = 1189;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 6023)
            goto LABEL_97;
        if (v8 >= 5945)
        {
            if ((v7 & 1) == 0LL)
            {
                if (k == 1)
                    v42 = 5240;
                else
                    v42 = 5845;
                v8 = v42;
                goto LABEL_5;
            }
            goto LABEL_198;
        }
        if (v8 >= 5884)
        {
            while ((v7 & 1) != 0LL)
                ;
            v2 = 1;
            v8 = 3812;
            goto LABEL_5;
        }
        if (v8 >= 5846)
            goto LABEL_365;
        if (v8 >= 5778)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                v43 = std::abs(*dataSrc);
                *dataDst = v43;
                if ((rows & 1) != 0)
                    v44 = 2945;
                else
                    v44 = 8359;
                v8 = v44;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 5661)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            v8 = 1066;
            goto LABEL_5;
        }
        if (v8 >= 5590)
            goto LABEL_329;
        if (v8 >= 5416)
        {
            if ((v7 & 1) == 0LL)
            {
                v5 = 1;
                v8 = 9839;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 5387)
            goto LABEL_316;
        if (v8 >= 5241)
            break;
        if (v8 >= 5118)
        {
            while ((v7 & 1) != 0LL)
                ;
            dataSrc += cols - 1;
            dataDst += cols - 1;
            v8 = 5845;
            goto LABEL_5;
        }
        if (v8 >= 5021)
            goto LABEL_104;
        if (v8 >= 5011)
        {
            if (bcf_addr1 == bcf_addr2)
                goto LABEL_2;
            isContinuous = cv::Mat::isContinuous(&dst);
        LABEL_198:
            while ((v7 & 1) != 0LL)
                ;
            if (isContinuous)
                v30 = 3958;
            else
                v30 = 6435;
            v8 = v30;
            goto LABEL_5;
        }
        if (v8 >= 4782)
        {
            while ((v7 & 1) != 0LL)
                ;
            v47 = sqrt(dataSrc[j * stepSrc] * dataSrc[j * stepSrc] + dataSrc[(j + 1) * stepSrc] * dataSrc[(j + 1) * stepSrc]);
            dataDst[j * stepDst] = v47;
            j += 2;
            v8 = 2903;
            goto LABEL_5;
        }
        if (v8 >= 4429)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            v66 = std::abs(*dataSrc_0);
            *dataDst_0 = v66;
            if ((rows & 1) != 0)
                v67 = 9874;
            else
                v67 = 7482;
            v8 = v67;
            goto LABEL_5;
        }
        if (v8 >= 4267)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            ++k;
            v8 = 448;
            goto LABEL_5;
        }
        if (v8 >= 3959)
            goto LABEL_383;
        if (v8 >= 3813)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                v4 = 1;
                v8 = 1189;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 3716)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                if (v2 > k)
                    v41 = 6022;
                else
                    v41 = 7990;
                v8 = v41;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 3655)
        {
            if ((v7 & 1) == 0LL)
            {
                __x = _val >> _bits;
        std::vector<unsigned char>::push_back(&`anonymous namespace'::g_fft_ctx._internal_accumulators, &__x);
        while ( bcf_addr1 == bcf_addr2 )
          ;
        _bits -= 8;
        v8 = 1066;
        goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 3461)
            goto LABEL_397;
        if (v8 >= 3414)
        {
            if ((v7 & 1) == 0LL)
            {
                if (cn == 1)
                    v33 = 5589;
                else
                    v33 = 7716;
                v8 = v33;
                goto LABEL_5;
            }
        LABEL_397:
            if ((v7 & 1) == 0LL)
            {
                if (is_1d)
                    v74 = 8944;
                else
                    v74 = 8804;
                v8 = v74;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 3248)
            goto LABEL_123;
        if (v8 >= 3173)
        {
        LABEL_355:
            while ((v7 & 1) != 0LL)
                ;
            if (v3 > k)
                v64 = 7177;
            else
                v64 = 1979;
            v8 = v64;
            goto LABEL_5;
        }
        if (v8 >= 3094)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            k = 0;
            v8 = 448;
            goto LABEL_5;
        }
        if (v8 >= 3020)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                if (type == 13)
                    v19 = 8150;
                else
                    v19 = 9527;
                v8 = v19;
                goto LABEL_5;
            }
        LABEL_329:
            while ((v7 & 1) != 0LL)
                ;
            v58 = cv::Mat::ptr<double>(&src, 0);
            if (bcf_addr1 == bcf_addr2)
                goto LABEL_355;
            dataSrc_0 = v58;
            v59 = cv::Mat::ptr<double>(&dst, 0);
            if (bcf_addr1 != bcf_addr2)
            {
                dataDst_0 = v59;
                v60 = cv::MatStep::operator unsigned long(&src.step);
                if ((v7 & 1) == 0LL)
                {
                    stepSrc_0 = v60 >> 3;
                    v82 = cv::MatStep::operator unsigned long(&dst.step);
                    while ((v7 & 1) != 0LL)
                        ;
                    stepDst_0 = v82 >> 3;
                    if (!is_1d)
                        v61 = 2528;
                    else
                        v61 = 1979;
                    v8 = v61;
                    goto LABEL_5;
                }
            }
            goto LABEL_2;
        }
        if (v8 >= 2904)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            j = 1;
            v8 = 2903;
            goto LABEL_5;
        }
        if (v8 >= 2662)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            if (j < rows - 1)
                v46 = 5010;
            else
                v46 = 7707;
            v8 = v46;
            goto LABEL_5;
        }
        if (v8 >= 2529)
        {
            while ((v7 & 1) != 0LL)
                ;
            if (type == 14)
                v21 = 8150;
            else
                v21 = 7656;
            v8 = v21;
            goto LABEL_5;
        }
        if (v8 >= 2429)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                if (cn == 1)
                    v62 = 9101;
                else
                    v62 = 1979;
                v8 = v62;
                goto LABEL_5;
            }
        LABEL_344:
            if (bcf_addr1 != bcf_addr2)
            {
                k = 0;
                v8 = 9321;
                goto LABEL_5;
            }
        LABEL_376:
            if ((v7 & 1) == 0LL)
            {
                if (j < rows - 1)
                    v69 = 1435;
                else
                    v69 = 4266;
                v8 = v69;
                goto LABEL_5;
            }
        LABEL_172:
            while (bcf_addr1 == bcf_addr2)
                ;
            cv::_OutputArray::create((cv::_OutputArray *)_dst, src.rows, src.cols, 6, -1, 0, (cv::_OutputArray::DepthMask)0);
            goto LABEL_174;
        }
        if (v8 >= 2393)
        {
            if ((v7 & 1) == 0LL)
            {
                if (cols == 1)
                    v27 = 1627;
                else
                    v27 = 6435;
                v8 = v27;
                goto LABEL_5;
            }
            goto LABEL_170;
        }
        if (v8 >= 2174)
            goto LABEL_320;
        if (v8 >= 1982)
        {
        LABEL_412:
            while (bcf_addr1 == bcf_addr2)
                ;
            v78 = &dataDst_0[j1];
            *v78 = std::abs(dataSrc_0[j1]);
            v8 = 8804;
            goto LABEL_5;
        }
        if (v8 >= 1980)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            j = j0;
            v8 = 2392;
            goto LABEL_5;
        }
        if (v8 >= 1838)
            goto LABEL_392;
        if (v8 >= 1628)
        {
            if ((v7 & 1) == 0LL)
            {
                dataSrc_0 += 1LL - cols;
                dataDst_0 += 1LL - cols;
                v8 = 9939;
                goto LABEL_5;
            }
        LABEL_383:
            if (bcf_addr1 != bcf_addr2)
            {
                if (k == 1)
                    v71 = 1693;
                else
                    v71 = 9939;
                v8 = v71;
                goto LABEL_5;
            }
        LABEL_276:
            while ((v7 & 1) != 0LL)
                ;
            v45 = &dataDst[(rows - 1) * stepDst];
            *v45 = std::abs(dataSrc[(rows - 1) * stepSrc]);
            v8 = 2945;
            goto LABEL_5;
        }
        if (v8 >= 1436)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                v28 = cv::Mat::isContinuous(&src);
                if (bcf_addr1 != bcf_addr2)
                {
                    if (v28)
                        v29 = 5015;
                    else
                        v29 = 6435;
                    v8 = v29;
                    goto LABEL_5;
                }
            LABEL_392:
                if (bcf_addr1 != bcf_addr2)
                {
                    if (rows--)
                        v73 = 3464;
                    else
                        v73 = 5386;
                    v8 = v73;
                    goto LABEL_5;
                }
            LABEL_104:
                if (bcf_addr1 != bcf_addr2)
                {
                    _c = cv::magSpectrums(cv::_InputArray const &, cv::_OutputArray const &)::_raw_data[_k] ^ 0xCB;
                    if (_c == 61)
                        v11 = 8355;
                    else
                        v11 = 544;
                    v8 = v11;
                    goto LABEL_5;
                }
            }
            goto LABEL_2;
        }
        if (v8 >= 1314)
        {
            if ((v7 & 1) == 0LL)
            {
                v70 = &dataDst_0[j * stepDst_0];
                *v70 = sqrt(
                    dataSrc_0[j * stepSrc_0] * dataSrc_0[j * stepSrc_0] + dataSrc_0[(j + 1) * stepSrc_0] * dataSrc_0[(j + 1) * stepSrc_0]);
                j += 2;
                v8 = 7694;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 1237)
        {
            if ((v7 & 1) == 0LL)
            {
        if ( `anonymous namespace'::g_fft_ctx._proc_stage )
          v9 = 506;
        else
          v9 = 6094;
        v8 = v9;
        goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 1190)
        {
            if ((v7 & 1) == 0LL)
            {
                if (j < j1)
                    v79 = 6642;
                else
                    v79 = 9741;
                v8 = v79;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 1067)
        {
            if ((v7 & 1) == 0LL)
            {
                is_1d = v4;
                if (v4)
                    v31 = 202;
                else
                    v31 = 7779;
                v8 = v31;
                goto LABEL_5;
            }
            goto LABEL_2;
        }
        if (v8 >= 968)
        {
            while ((v7 & 1) != 0LL)
                ;
            ++_k;
            v8 = 7412;
            goto LABEL_5;
        }
        if (v8 >= 574)
        {
            while ((v7 & 1) != 0LL)
                ;
            v53 = std::abs(*dataSrc);
            *dataDst = v53;
            if ((cols & 1) != 0)
                v54 = 1981;
            else
                v54 = 5415;
            v8 = v54;
            goto LABEL_5;
        }
        if (v8 >= 554)
            goto LABEL_134;
        if (v8 >= 545)
        {
            while ((v7 & 1) != 0LL)
                ;
            v57 = sqrt(dataSrc[j] * dataSrc[j] + dataSrc[j + 1] * dataSrc[j + 1]);
            dataDst[j] = v57;
            j += 2;
            v8 = 2392;
            goto LABEL_5;
        }
        if (v8 >= 507)
        {
            while (bcf_addr1 == bcf_addr2)
                ;
            _lut_val = `anonymous namespace'::_spectral_gain_table[_c]; if (_lut_val)
                v12 = 3413;
            else v12 = 70;
            v8 = v12;
            goto LABEL_5;
        }
        if (v8 >= 449)
        {
            if (bcf_addr1 != bcf_addr2)
            {
                cv::_InputArray::getMat(&src, _src, -1);
            LABEL_138:
                if ((v7 & 1) != 0LL)
                    goto LABEL_412;
                v15 = cv::Mat::depth(&src);
                if ((v7 & 1) != 0LL)
                {
                LABEL_316:
                    while ((v7 & 1) != 0LL)
                        ;
                    v55 = &dataDst[j1];
                    *v55 = std::abs(dataSrc[j1]);
                    v8 = 1981;
                    goto LABEL_5;
                }
                depth = v15;
                v16 = cv::Mat::channels(&src);
                if (bcf_addr1 != bcf_addr2)
                {
                    cn = v16;
                    v17 = cv::Mat::type(&src);
                    if (bcf_addr1 != bcf_addr2)
                    {
                        type = v17;
                        rows = src.rows;
                        cols = src.cols;
                        if (v17 == 5)
                            v18 = 8150;
                        else
                            v18 = 3093;
                        v8 = v18;
                        goto LABEL_5;
                    }
                }
                goto LABEL_2;
            }
        LABEL_174:
            if ((v7 & 1) != 0LL)
                goto LABEL_2;
            cv::_InputArray::getMat(&dst, _dst, -1);
            while ((v7 & 1) != 0LL)
                ;
            val = 0.0;
            cv::_InputArray::_InputArray(&v90, &val);
            v24 = bcf_addr1 != bcf_addr2;
            if (!v24)
                goto LABEL_2;
            v25 = (const cv::_InputArray *)cv::noArray((cv *)v24);
            if ((v7 & 1) == 0LL)
            {
                cv::Mat::setTo(&dst, &v90, v25);
                while ((v7 & 1) != 0LL)
                    ;
                cv::_InputArray::~_InputArray(&v90);
                if (rows == 1)
                    v26 = 3958;
                else
                    v26 = 2428;
                v8 = v26;
                goto LABEL_5;
            }
        }
        else
        {
            if (v8 >= 443)
            {
                while (bcf_addr1 == bcf_addr2)
                    ;
                if ((cols & 1) != 0)
                    v40 = 5944;
                else
                    v40 = 8352;
                v8 = v40;
                goto LABEL_5;
            }
            if (v8 >= 343)
            {
                while (bcf_addr1 == bcf_addr2)
                    ;
                v3 = 1;
                v8 = 3247;
                goto LABEL_5;
            }
            if (v8 >= 288)
            {
                if ((v7 & 1) == 0LL)
                {
                    if (cn == 1)
                        v39 = 3172;
                    else
                        v39 = 7990;
                    v8 = v39;
                    goto LABEL_5;
                }
            LABEL_170:
                while ((v7 & 1) != 0LL)
                    ;
                cv::_OutputArray::create((cv::_OutputArray *)_dst, src.rows, src.cols, 5, -1, 0, (cv::_OutputArray::DepthMask)0);
                goto LABEL_174;
            }
            if (v8 >= 203)
            {
                if ((v7 & 1) == 0LL)
                {
                    dataSrc += 1LL - cols;
                    dataDst += 1LL - cols;
                    v8 = 4428;
                    goto LABEL_5;
                }
                goto LABEL_2;
            }
            if (v8 <= 70)
            {
                while (bcf_addr1 == bcf_addr2)
                    ;
                if (_c == 79)
                    v13 = 3413;
                else
                    v13 = 5777;
                v8 = v13;
                goto LABEL_5;
            }
            if ((unsigned int)(v8 - 71) <= 0x83)
            {
                if ((v7 & 1) == 0LL)
                {
                    cols = cols + rows - 1;
                    rows = 1;
                    v8 = 7779;
                    goto LABEL_5;
                }
                goto LABEL_2;
            }
        }
    }
    if (bcf_addr1 == bcf_addr2)
    {
    LABEL_327:
        while ((v7 & 1) != 0LL)
            ;
        dataSrc += stepSrc;
        dataDst += stepDst;
        v8 = 7990;
        goto LABEL_5;
    }
    cv::Mat::~Mat(&dst);
    cv::Mat::~Mat(&src);
}