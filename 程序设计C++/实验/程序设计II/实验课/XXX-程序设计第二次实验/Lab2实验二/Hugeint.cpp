// THIS FILE DOWNLOADED FROM THE INTERNET

//这个文件从网上下载

//是基于原代码的修改
//Based on the original code

#include <cctype> // isdigit function prototype
#include "Hugeint.h" // HugeInt class definition
#define digits 30
using namespace std;

// default constructor; conversion constructor that converts
// a long integer into a HugeInt object
HugeInt::HugeInt( long value )
{
   // initialize array to zero
   for ( short &element : integer )
      element = 0;   

   // place digits of argument into array 
   for ( size_t j = digits - 1; value != 0 && j >= 0; --j )
   {
      integer[ j ] = value % 10;
      value /= 10;
   } // end for
} // end HugeInt default/conversion constructor

// conversion constructor that converts a character string 
// representing a large integer into a HugeInt object
HugeInt::HugeInt( const char* number )
{
   // initialize array to zero
   for ( short &element : integer )
      element = 0;   

   int length = 0;
   for (;; length++) {
	   if (*(number + length) == '\0')
		   break;
   }
   // place digits of argument into array
   for (size_t j = digits-length , k = 0; j < digits; ++j, ++k) {
	   if (isdigit(number[k])) { // ensure that character is a digit
		   integer[j] = number[k] - '0';
	   }
   }

} // end HugeInt conversion constructor

// addition operator; HugeInt + HugeInt
HugeInt HugeInt::operator+( const HugeInt &op2 ) const
{
   HugeInt temp; // temporary result
   int carry = 0;

   for ( int i = digits - 1; i >= 0; --i )
   {
      temp.integer[ i ] = integer[ i ] + op2.integer[ i ] + carry;

      // determine whether to carry a 1
      if ( temp.integer[ i ] > 9 )
      {
         temp.integer[ i ] %= 10;  // reduce to 0-9
         carry = 1;
      } // end if
      else // no carry 
         carry = 0;
   } // end for

   return temp; // return copy of temporary object
} // end function operator+

// addition operator; HugeInt + int
HugeInt HugeInt::operator+( int op2 ) const
{ 
   // convert op2 to a HugeInt, then invoke 
   // operator+ for two HugeInt objects
   return *this + HugeInt( op2 ); 
} // end function operator+

// addition operator;
// HugeInt + string that represents large integer value
HugeInt HugeInt::operator+( const char*op2 ) const
{ 
   // convert op2 to a HugeInt, then invoke 
   // operator+ for two HugeInt objects
   return *this + HugeInt( op2 ); 
} // end operator+

// overloaded output operator
ostream& operator<<( ostream &output, const HugeInt &num )
{
   size_t i;

   for ( i = 0; ( i < digits ) && ( 0 == num.integer[ i ] ); ++i )
      ; // skip leading zeros

   if ( i == digits )
      output << 0;
   else
      for ( ; i < digits; ++i )
         output << num.integer[ i ];

   return output;
} // end function operator<<

//equal
bool HugeInt::operator==(const HugeInt &op2) const {
	size_t i;

	for (i = 0; (i < digits); ++i)
	{
		if (integer[i] != op2.integer[i])
			return 0;
	}
	return 1;
}
bool HugeInt::operator!=(const HugeInt &op2) const {
	size_t i;

	for (i = 0; (i < digits); ++i)
	{
		if (integer[i] != op2.integer[i])
			return 1;
	}
	return 0;
}

//less than
bool HugeInt::operator<(const HugeInt &op2) const {
	size_t i;

	for (i = 0; (i < digits); ++i)
	{
		if (integer[i] < op2.integer[i])
			return 1;
		if(integer[i] > op2.integer[i])
			return 0;
	}
	return 0;
}

//less than or equal to 
bool HugeInt::operator<=(const HugeInt &op2) const {
	size_t i;

	for (i = 0; (i < digits); ++i)
	{
		if (integer[i] < op2.integer[i])
			return 1;
		if (integer[i] > op2.integer[i])
			return 0;
	}
	return 1;
}

//bigger than
bool HugeInt::operator>(const HugeInt &op2) const {
	size_t i;

	for (i = 0; (i < digits); ++i)
	{
		if (integer[i] < op2.integer[i])
			return 0;
		if (integer[i] > op2.integer[i])
			return 1;
	}
	return 0;
}

//bigger than or equal to
bool HugeInt::operator>=(const HugeInt &op2) const {
	int i;

	for (i = 0; (i < digits); ++i)
	{
		if (integer[i] < op2.integer[i])
			return 0;
		if (integer[i] > op2.integer[i])
			return 1;
	}
	return 1;
}

//subtraction
HugeInt HugeInt::operator-(const HugeInt &op2) const {
	if (*this < op2) {
		cout << "error!";
		exit;
	}
	int temp=0,br=0;
	HugeInt ret;
	for (int i = digits - 1; i >= 0; i--) {
		temp = this->integer[i] - op2.integer[i]-br;
		if (temp >= 0) {
			ret.integer[i] = temp;
			br = 0;
		}

		else {
			br = 1;
			ret.integer[i] = temp + 10;
		}
	}
	return ret;
}

//Multiplication
HugeInt HugeInt::operator*(const HugeInt &op2) const {
	int temp = 0, ad = 0,move=0;
	//ad==advance  move== j to i movement
	HugeInt ret;
	for (int i = digits - 1; i >= 20; i--) {//DOWN
		for (int j = digits - 1; (j >= 20)&& (i - move ) >= 0; j--,move++) {//UP
			temp = integer[i] * op2.integer[j]+ad;
			//cout << "temp=" << temp << endl;
			if (temp >= 10) {
				ret.integer[i-move] += temp % 10;
			}
			else {
				ret.integer[i-move] += temp;
			}
			//cout << "ret.integer["<<i-move<<"]=" << ret.integer[i - move] << endl;
			ad = temp / 10;
			//cout << "ad=" << ad << endl;
		}
		move = 0;
	}

	//adjust ret to a normal number
	for (int i = digits - 1; i >= 0; i--) {
		if (ret.integer[i] >= 10) {
			ret.integer[i - 1] += ret.integer[i] / 10;
			ret.integer[i] %= 10;
		}
	}
	return ret;
}

//Division
HugeInt HugeInt::operator/(const HugeInt &op2) const {
	HugeInt ret,ret2;

	//ret++
	for (;;) {
		bool check;
		ret2 = ret;
		ret.integer[digits - 1]++;

		//adjust ret to a normal number
		for (int i = digits - 1; i >= 0; i--) {
			if (ret.integer[i] >= 10) {
				ret.integer[i - 1] += ret.integer[i] / 10;
				ret.integer[i] %= 10;
			}
		}

		//check
		if ((ret2*op2 <= *this) && (ret*op2 >= *this)) {
			return ret2;
		}
		//invalid value
		if (ret == HugeInt("999999999999999999999999999999")) {
			cout << "ERROR!";
			exit;
		}
	}
}

//Get Length
int HugeInt::getLength() const {
	int i = 0;
	for (; (i < digits) && (0 == this->integer[i]); ++i)
		;
	return digits - i;
}