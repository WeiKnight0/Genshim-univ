//XXX
//#include<iostream>
//using std::cout;
//
//bool CountCharacters(const char* str,int* storage) {
//	const int length = std::strlen(str);
//	for (int i = 0; i < length; i++) {
//		if (str[i] >= 0 && str[i] <= 127) {
//			storage[str[i]]++;
//			continue;
//		}
//		throw "Out Of Range!";
//	}
//}
//
//int main() {
//	int storage[128] = {0};
//	const char str[11] = "abc32^&22!";
//	CountCharacters(str, storage);
//	for (size_t i = 0; i < 128; i++) {
//		if (storage[i]) {
//			cout << "Character " << (char)i << " 's count: " << storage[i] << std::endl;
//		}
//	}
//}