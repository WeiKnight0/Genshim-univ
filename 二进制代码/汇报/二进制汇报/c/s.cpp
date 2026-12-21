// local variable allocation has failed, the output may be wrong!
cv::Point2d __cdecl cv::phaseCorrelate(
        cv::InputArray _src1,
        cv::InputArray _src2,
        cv::InputArray _window,
        double *response)
{
  double x; // x24
  double y; // x25
  int v6; // w22
  char v7; // w20
  int v8; // w19
  int v9; // w28
  int v10; // w0
  int v11; // w0
  int v12; // w0
  int v13; // w0
  int v14; // w0
  int v15; // w4
  char v16; // w23
  int v17; // w0
  int v18; // w0
  int v19; // w0
  int v20; // w4
  int OptimalDFTSize; // w2
  int v22; // w0
  int v23; // w0
  unsigned int v24; // w21
  long double v25; // q0
  long double v26; // q1
  long double v27; // q2
  long double v28; // q3
  unsigned int v29; // w19
  unsigned int v30; // w21
  long double v31; // q0
  long double v32; // q1
  long double v33; // q2
  long double v34; // q3
  char v35; // w26
  int v36; // w0
  long double v37; // q0
  long double v38; // q1
  long double v39; // q2
  long double v40; // q3
  char v41; // w27
  int v42; // w0
  int v43; // w4
  int v44; // w4
  bool v45; // w5
  _BOOL8 v46; // x0
  __int64 v47; // x2
  int v48; // w0
  int v49; // w0
  int v50; // w0
  int v51; // w0
  int v52; // w0
  int v53; // w0
  int v54; // w0
  int v55; // w0
  int v56; // w0
  cv::Point_<double> v57; // kr00_16
  double v58; // d0
  double v59; // d1
  int v60; // [xsp+6Ch] [xbp-8D4h]
  unsigned int v61; // [xsp+70h] [xbp-8D0h]
  unsigned int v62; // [xsp+74h] [xbp-8CCh]
  unsigned int v63; // [xsp+78h] [xbp-8C8h]
  int v64; // [xsp+7Ch] [xbp-8C4h]
  int v65; // [xsp+80h] [xbp-8C0h]
  int v66; // [xsp+84h] [xbp-8BCh]
  int v67; // [xsp+88h] [xbp-8B8h]
  int v68; // [xsp+8Ch] [xbp-8B4h]
  std::vector<unsigned char>::iterator __for_end; // [xsp+B8h] [xbp-888h] BYREF
  std::vector<unsigned char>::iterator __for_begin; // [xsp+C0h] [xbp-880h] BYREF
  cv::Point2d center; // [xsp+C8h] [xbp-878h] BYREF
  cv::Point2d t; // [xsp+D8h] [xbp-868h] BYREF
  cv::Point peakLoc; // [xsp+E8h] [xbp-858h] BYREF
  cv::Mat C; // [xsp+F0h] [xbp-850h] BYREF
  cv::Mat Pm; // [xsp+150h] [xbp-7F0h] BYREF
  cv::Mat P; // [xsp+1B0h] [xbp-790h] BYREF
  cv::Mat FFT2; // [xsp+210h] [xbp-730h] BYREF
  cv::Mat FFT1; // [xsp+270h] [xbp-6D0h] BYREF
  cv::Mat paddedWin; // [xsp+2D0h] [xbp-670h] BYREF
  cv::Mat padded2; // [xsp+330h] [xbp-610h] BYREF
  cv::Mat padded1; // [xsp+390h] [xbp-5B0h] BYREF
  cv::Mat window; // [xsp+3F0h] [xbp-550h] BYREF
  cv::Mat src2; // [xsp+450h] [xbp-4F0h] BYREF
  cv::Mat src1; // [xsp+4B0h] [xbp-490h] BYREF
  cv::utils::trace::details::Region __region_fn; // [xsp+510h] [xbp-430h] BYREF
  char v90[32]; // [xsp+520h] [xbp-420h] BYREF
  char v91[8]; // [xsp+540h] [xbp-400h] BYREF
  char v92[32]; // [xsp+548h] [xbp-3F8h] BYREF
  char v93[8]; // [xsp+568h] [xbp-3D8h] BYREF
  char v94[32]; // [xsp+570h] [xbp-3D0h] BYREF
  char v95[8]; // [xsp+590h] [xbp-3B0h] BYREF
  char v96[32]; // [xsp+598h] [xbp-3A8h] BYREF
  char v97[8]; // [xsp+5B8h] [xbp-388h] BYREF
  char v98[32]; // [xsp+5C0h] [xbp-380h] BYREF
  char v99[8]; // [xsp+5E0h] [xbp-360h] BYREF
  cv::_InputArray v100; // [xsp+5E8h] [xbp-358h] BYREF
  cv::_OutputArray v101; // [xsp+600h] [xbp-340h] BYREF
  char v102[32]; // [xsp+618h] [xbp-328h] BYREF
  cv::_InputArray v103; // [xsp+638h] [xbp-308h] BYREF
  cv::_OutputArray v104; // [xsp+650h] [xbp-2F0h] BYREF
  char v105[32]; // [xsp+668h] [xbp-2D8h] BYREF
  cv::_InputArray v106; // [xsp+688h] [xbp-2B8h] BYREF
  cv::_OutputArray v107; // [xsp+6A0h] [xbp-2A0h] BYREF
  char v108[32]; // [xsp+6B8h] [xbp-288h] BYREF
  cv::_InputArray v109; // [xsp+6D8h] [xbp-268h] BYREF
  cv::_InputArray v110; // [xsp+6F0h] [xbp-250h] BYREF
  cv::_OutputArray v111; // [xsp+708h] [xbp-238h] BYREF
  cv::_InputArray v112; // [xsp+720h] [xbp-220h] BYREF
  cv::_InputArray v113; // [xsp+738h] [xbp-208h] BYREF
  cv::_OutputArray v114; // [xsp+750h] [xbp-1F0h] BYREF
  cv::_InputArray v115; // [xsp+768h] [xbp-1D8h] BYREF
  cv::_OutputArray v116; // [xsp+780h] [xbp-1C0h] BYREF
  cv::_InputArray v117; // [xsp+798h] [xbp-1A8h] BYREF
  cv::_OutputArray v118; // [xsp+7B0h] [xbp-190h] BYREF
  cv::_InputArray v119; // [xsp+7C8h] [xbp-178h] BYREF
  cv::_InputArray v120; // [xsp+7E0h] [xbp-160h] BYREF
  cv::_OutputArray v121; // [xsp+7F8h] [xbp-148h] BYREF
  cv::_InputArray _src; // [xsp+810h] [xbp-130h] BYREF
  cv::_OutputArray _dst; // [xsp+828h] [xbp-118h] BYREF
  cv::_InputArray _srcA; // [xsp+840h] [xbp-100h] BYREF
  cv::_InputArray _srcB; // [xsp+858h] [xbp-E8h] BYREF
  cv::_OutputArray v126; // [xsp+870h] [xbp-D0h] BYREF
  cv::_InputArray v127; // [xsp+888h] [xbp-B8h] BYREF
  cv::_OutputArray v128; // [xsp+8A0h] [xbp-A0h] BYREF
  cv::_InputOutputArray _out; // [xsp+8B8h] [xbp-88h] BYREF
  cv::_InputArray v130; // [xsp+8D0h] [xbp-70h] BYREF
  cv::_InputArray v131; // [xsp+8E8h] [xbp-58h] BYREF
  cv::Size_<int> weightBoxSize; // [xsp+900h] [xbp-40h] BYREF
  std::vector<unsigned char>::value_type __x; // [xsp+90Fh] [xbp-31h] BYREF
  std::vector<unsigned char> *__for_range; // [xsp+910h] [xbp-30h]
  unsigned __int8 c; // [xsp+91Fh] [xbp-21h]
  int _lut_val; // [xsp+920h] [xbp-20h]
  unsigned __int8 _c; // [xsp+927h] [xbp-19h]
  size_t _k; // [xsp+928h] [xbp-18h]
  int _bits; // [xsp+930h] [xbp-10h]
  int _val; // [xsp+934h] [xbp-Ch]
  int N; // [xsp+938h] [xbp-8h]
  int M; // [xsp+93Ch] [xbp-4h]
  cv::Point v143; // 0:x1.8
  cv::Size v144; // 0:x2.8
  cv::Point2d result; // 0:d0.8,8:d1.8

  v6 = 0;
  do
  {
    do
    {
LABEL_2:
      bcf_init_mem();
      v7 = bcf_opaque * (bcf_opaque + 1);
    }
    while ( (v7 & 1) != 0LL );
    v8 = 1501;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( v8 >= 9771 )
        {
          while ( bcf_addr1 == bcf_addr2 )
            ;
          _c = cv::phaseCorrelate(cv::_InputArray const&,cv::_InputArray const&,cv::_InputArray const&,double *)::_raw_data[_k] ^ 0x2C;
          if ( _c == 61 )
            v51 = 3037;
          else
            v51 = 8983;
          v8 = v51;
          goto LABEL_4;
        }
        if ( v8 >= 9758 )
        {
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          std::allocator<char>::allocator(v97);
          std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
            v96,
            "src1.type() == window.type()",
            v97);
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          cv::error(4294967081LL, v96, "phaseCorrelate", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 615LL);
LABEL_122:
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          if ( (unsigned __int8)cv::MatSize::operator==(&src1.size, &window.size) )
            v19 = 4699;
          else
            v19 = 4365;
          v8 = v19;
          goto LABEL_4;
        }
        if ( v8 >= 9458 )
        {
          while ( (v7 & 1) != 0LL )
            ;
          cv::Mat::~Mat(&C);
          cv::Mat::~Mat(&Pm);
          cv::Mat::~Mat(&P);
          cv::Mat::~Mat(&FFT2);
          cv::Mat::~Mat(&FFT1);
          cv::Mat::~Mat(&paddedWin);
          cv::Mat::~Mat(&padded2);
          cv::Mat::~Mat(&padded1);
          cv::Mat::~Mat(&window);
          cv::Mat::~Mat(&src2);
          cv::Mat::~Mat(&src1);
          cv::utils::trace::details::Region::~Region(&__region_fn);
          v8 = 8470;
          goto LABEL_4;
        }
        if ( v8 >= 9142 )
        {
          if ( bcf_addr1 != bcf_addr2 )
          {
            cv::Point_<double>::Point_(&center, (double)padded1.cols / 2.0, (double)padded1.rows / 2.0);
            if ( `anonymous namespace'::g_fft_ctx._proc_stage == 2 )
              v49 = 1671;
            else
              v49 = 7443;
            v8 = v49;
            goto LABEL_4;
          }
          goto LABEL_165;
        }
        if ( v8 < 8984 )
          break;
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
        cv::_InputArray::_InputArray(&v100, &src1);
        while ( (v7 & 1) != 0LL )
          ;
        cv::_OutputArray::_OutputArray(&v101, &padded1);
        while ( (v7 & 1) != 0LL )
          ;
        v24 = M - src1.rows;
        v61 = N - src1.cols;
        *(cv::Scalar_<double> *)&v25 = cv::Scalar_<double>::all(0.0);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_169;
        cv::copyMakeBorder(&v100, &v101, 0LL, v24, 0LL, v61, 0LL, v102, v25, v26, v27, v28);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        cv::_OutputArray::~_OutputArray(&v101);
        cv::_InputArray::~_InputArray(&v100);
        cv::_InputArray::_InputArray(&v103, &src2);
        while ( (v7 & 1) != 0LL )
          ;
        cv::_OutputArray::_OutputArray(&v104, &padded2);
        if ( bcf_addr1 != bcf_addr2 )
        {
          v29 = M - src2.rows;
          v30 = N - src2.cols;
          *(cv::Scalar_<double> *)&v31 = cv::Scalar_<double>::all(0.0);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          cv::copyMakeBorder(&v103, &v104, 0LL, v29, 0LL, v30, 0LL, v105, v31, v32, v33, v34);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_2;
          cv::_OutputArray::~_OutputArray(&v104);
          cv::_InputArray::~_InputArray(&v103);
          v35 = cv::Mat::empty(&window);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_2;
          if ( v35 != 1 )
            v36 = 5218;
          else
            v36 = 1046;
          v8 = v36;
          goto LABEL_4;
        }
LABEL_173:
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_95;
        cv::Mat::operator=(&padded1, &src1);
        while ( (v7 & 1) != 0LL )
          ;
        cv::Mat::operator=(&padded2, &src2);
        if ( bcf_addr1 != bcf_addr2 )
        {
          cv::Mat::operator=(&paddedWin, &window);
          goto LABEL_178;
        }
LABEL_4:
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
      }
      if ( v8 >= 8471 )
      {
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
        _lut_val = `anonymous namespace'::_spectral_gain_table[_c];
        if ( _lut_val )
          v52 = 4475;
        else
          v52 = 541;
        v8 = v52;
        goto LABEL_4;
      }
      if ( v8 >= 8357 )
        break;
      if ( v8 >= 8204 )
        goto LABEL_178;
      if ( v8 >= 8186 )
      {
        while ( bcf_addr1 == bcf_addr2 )
          ;
        if ( N == src1.cols )
          v23 = 815;
        else
          v23 = 9071;
        v8 = v23;
        goto LABEL_4;
      }
      if ( v8 >= 8055 )
        goto LABEL_283;
      if ( v8 >= 7855 )
        goto LABEL_122;
      if ( v8 >= 7790 )
      {
        if ( (v7 & 1) == 0LL )
        {
          v6 = 1;
          v8 = 1922;
          goto LABEL_4;
        }
        goto LABEL_53;
      }
      if ( v8 >= 7608 )
      {
        while ( bcf_addr1 == bcf_addr2 )
          ;
        std::allocator<char>::allocator(v95);
        std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
          v94,
          "src1.size == src2.size",
          v95);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_207;
        cv::error(4294967081LL, v94, "phaseCorrelate", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 611LL);
LABEL_103:
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        v16 = cv::Mat::empty(&window);
        while ( bcf_addr1 == bcf_addr2 )
          ;
        if ( v16 != 1 )
          v17 = 1597;
        else
          v17 = 4699;
        v8 = v17;
        goto LABEL_4;
      }
      if ( v8 >= 7444 )
      {
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        v6 = 0;
        v8 = 1922;
        goto LABEL_4;
      }
      if ( v8 >= 7302 )
      {
        while ( bcf_addr1 == bcf_addr2 )
          ;
        if ( `anonymous namespace'::g_fft_ctx._proc_stage == 3 )
          v55 = 5385;
        else
          v55 = 5931;
        v8 = v55;
        goto LABEL_4;
      }
      if ( v8 >= 7084 )
      {
LABEL_248:
        while ( bcf_addr1 == bcf_addr2 )
          ;
        if ( _k <= 0x1B )
          v50 = 9898;
        else
          v50 = 8072;
        v8 = v50;
        goto LABEL_4;
      }
      if ( v8 >= 6589 )
      {
        while ( (v7 & 1) != 0LL )
          ;
        ++_k;
        v8 = 7220;
        goto LABEL_4;
      }
      if ( v8 >= 5671 )
      {
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        v57 = cv::operator-<double>(&center, &t);
        y = v57.y;
        x = v57.x;
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        v8 = 9757;
        goto LABEL_4;
      }
      if ( v8 >= 5219 )
      {
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        __for_range = (std::vector<unsigned char> *)&`anonymous namespace'::g_fft_ctx;
        __for_begin._M_current = std::vector<unsigned char>::begin(&`anonymous namespace'::g_fft_ctx._internal_accumulators)._M_current;
        __for_end._M_current = std::vector<unsigned char>::end(__for_range)._M_current;
        v8 = 115;
        goto LABEL_4;
      }
      if ( v8 >= 5011 )
        goto LABEL_162;
      if ( v8 >= 4734 )
        goto LABEL_103;
      if ( v8 >= 4700 )
        goto LABEL_95;
      if ( v8 >= 4476 )
        goto LABEL_130;
      if ( v8 >= 4382 )
      {
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
        _val = _lut_val + (_val << 6);
        _bits += 6;
        if ( _bits < 0 )
          v54 = 6975;
        else
          v54 = 2098;
        v8 = v54;
        goto LABEL_4;
      }
      if ( v8 >= 4366 )
        goto LABEL_239;
      if ( v8 >= 3781 )
      {
        if ( (v7 & 1) == 0LL )
        {
          std::allocator<char>::allocator(v99);
          std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
            v98,
            "src1.size == window.size",
            v99);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_202;
          cv::error(4294967081LL, v98, "phaseCorrelate", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 616LL);
LABEL_130:
          if ( bcf_addr1 != bcf_addr2 )
          {
            OptimalDFTSize = cv::getOptimalDFTSize((cv *)(unsigned int)src1.rows, bcf_addr1);
            while ( bcf_addr1 == bcf_addr2 )
              ;
            M = OptimalDFTSize;
            v68 = cv::getOptimalDFTSize((cv *)(unsigned int)src1.cols, bcf_addr1);
            while ( (v7 & 1) != 0LL )
              ;
            N = v68;
            cv::Mat::Mat(&padded1);
            cv::Mat::Mat(&padded2);
            cv::Mat::Mat(&paddedWin);
            if ( M == src1.rows )
              v22 = 8203;
            else
              v22 = 9071;
            v8 = v22;
            goto LABEL_4;
          }
LABEL_283:
          if ( (v7 & 1) == 0LL )
          {
            `anonymous namespace'::g_fft_ctx._proc_stage = 3;
            v8 = 7443;
            goto LABEL_4;
          }
LABEL_265:
          if ( (v7 & 1) == 0LL )
          {
            if ( _c == 79 )
              v53 = 4475;
            else
              v53 = 3298;
            v8 = v53;
            goto LABEL_4;
          }
LABEL_110:
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          v60 = cv::Mat::type(&src1);
          while ( (v7 & 1) != 0LL )
            ;
          v67 = cv::Mat::type(&window);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          if ( v60 == v67 )
            v18 = 8054;
          else
            v18 = 9770;
          v8 = v18;
          goto LABEL_4;
        }
        while ( 1 )
        {
          if ( (v7 & 1) != 0LL )
            goto LABEL_169;
          cv::_InputOutputArray::~_InputOutputArray(&_out);
          cv::Point_<int>::Point_(&peakLoc);
          cv::_InputArray::_InputArray(&v130, &C);
          v46 = bcf_addr1 != bcf_addr2;
          if ( v46 )
            break;
LABEL_212:
          if ( bcf_addr1 == bcf_addr2 )
          {
LABEL_162:
            while ( bcf_addr1 == bcf_addr2 )
              ;
            cv::_InputArray::_InputArray(&v106, &window);
            if ( bcf_addr1 == bcf_addr2 )
              goto LABEL_2;
            cv::_OutputArray::_OutputArray(&v107, &paddedWin);
LABEL_165:
            if ( (v7 & 1) != 0LL )
              goto LABEL_2;
            v62 = M - window.rows;
            v63 = N - window.cols;
            *(cv::Scalar_<double> *)&v37 = cv::Scalar_<double>::all(0.0);
LABEL_167:
            while ( bcf_addr1 == bcf_addr2 )
              ;
            cv::copyMakeBorder(&v106, &v107, 0LL, v62, 0LL, v63, 0LL, v108, v37, v38, v39, v40);
LABEL_169:
            while ( (v7 & 1) != 0LL )
              ;
            cv::_OutputArray::~_OutputArray(&v107);
            cv::_InputArray::~_InputArray(&v106);
            v8 = 1046;
            goto LABEL_4;
          }
          cv::mulSpectrums((cv *)&v119, &v120, &v121, 0LL, 1, v45);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          cv::_OutputArray::~_OutputArray(&v121);
          cv::_InputArray::~_InputArray(&v120);
          cv::_InputArray::~_InputArray(&v119);
          cv::_InputArray::_InputArray(&_src, &P);
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          cv::_OutputArray::_OutputArray(&_dst, &Pm);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          cv::magSpectrums(&_src, &_dst);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_58;
          cv::_OutputArray::~_OutputArray(&_dst);
          cv::_InputArray::~_InputArray(&_src);
          cv::_InputArray::_InputArray(&_srcA, &P);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_171;
          cv::_InputArray::_InputArray(&_srcB, &Pm);
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          cv::_OutputArray::_OutputArray(&v126, &C);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_2;
          cv::divSpectrums(&_srcA, &_srcB, &v126, 0, 0);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_167;
          cv::_OutputArray::~_OutputArray(&v126);
          cv::_InputArray::~_InputArray(&_srcB);
          cv::_InputArray::~_InputArray(&_srcA);
          cv::_InputArray::_InputArray(&v127, &C);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_279;
          cv::_OutputArray::_OutputArray(&v128, &C);
LABEL_225:
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_2;
          cv::idft((cv *)&v127, &v128, 0LL, 0, v43);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_248;
          cv::_OutputArray::~_OutputArray(&v128);
          cv::_InputArray::~_InputArray(&v127);
          cv::_InputOutputArray::_InputOutputArray(&_out, &C);
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          cv::fftShift(&_out);
        }
        v47 = cv::noArray((cv *)v46);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_165;
        cv::minMaxLoc(&v130, 0LL, 0LL, 0LL, &peakLoc, v47);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        cv::_InputArray::~_InputArray(&v130);
        cv::Point_<double>::Point_(&t);
        cv::_InputArray::_InputArray(&v131, &C);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_192;
        cv::Size_<int>::Size_(&weightBoxSize, 5, 5);
        v144 = weightBoxSize;
        v143 = peakLoc;
        t = cv::weightedCentroid(&v131, v143, v144, response);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        cv::_InputArray::~_InputArray(&v131);
        if ( response )
          v48 = 4381;
        else
          v48 = 9457;
        v8 = v48;
        goto LABEL_4;
      }
      if ( v8 >= 3699 )
      {
        if ( bcf_addr1 != bcf_addr2 )
        {
          c = *__gnu_cxx::__normal_iterator<unsigned char *,std::vector<unsigned char>>::operator*(&__for_begin);
          std::operator<<<std::char_traits<char>>(&std::cout, c);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          __gnu_cxx::__normal_iterator<unsigned char *,std::vector<unsigned char>>::operator++(&__for_begin);
          v8 = 115;
          goto LABEL_4;
        }
LABEL_178:
        if ( (v7 & 1) == 0LL )
        {
          cv::Mat::Mat(&FFT1);
          cv::Mat::Mat(&FFT2);
          cv::Mat::Mat(&P);
          cv::Mat::Mat(&Pm);
          cv::Mat::Mat(&C);
          v41 = cv::Mat::empty(&paddedWin);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          if ( v41 != 1 )
            v42 = 3428;
          else
            v42 = 3698;
          v8 = v42;
          goto LABEL_4;
        }
LABEL_239:
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
        *response = *response / (double)(M * N);
        v8 = 9457;
        goto LABEL_4;
      }
      if ( v8 >= 3652 )
      {
        if ( bcf_addr1 != bcf_addr2 )
        {
          cv::_InputArray::_InputArray(&v115, &padded1);
          goto LABEL_200;
        }
        goto LABEL_196;
      }
      if ( v8 >= 3459 )
      {
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        std::allocator<char>::allocator(v91);
        std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
          v90,
          "src1.type() == src2.type()",
          v91);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        cv::error(4294967081LL, v90, "phaseCorrelate", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 609LL);
        goto LABEL_70;
      }
      if ( v8 >= 3299 )
      {
        while ( (v7 & 1) != 0LL )
          ;
        cv::_InputArray::_InputArray(&v109, &paddedWin);
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
        cv::_InputArray::_InputArray(&v110, &padded1);
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
        cv::_OutputArray::_OutputArray(&v111, &padded1);
        if ( (v7 & 1) != 0LL )
          goto LABEL_225;
        cv::multiply((cv *)&v109, &v110, &v111, (const cv::_OutputArray *)0xFFFFFFFFLL, 1.0, v43);
LABEL_190:
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        cv::_OutputArray::~_OutputArray(&v111);
        cv::_InputArray::~_InputArray(&v110);
        cv::_InputArray::~_InputArray(&v109);
        cv::_InputArray::_InputArray(&v112, &paddedWin);
LABEL_192:
        while ( bcf_addr1 == bcf_addr2 )
          ;
        cv::_InputArray::_InputArray(&v113, &padded2);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        cv::_OutputArray::_OutputArray(&v114, &padded2);
        if ( (v7 & 1) != 0LL )
          goto LABEL_2;
        cv::multiply((cv *)&v112, &v113, &v114, (const cv::_OutputArray *)0xFFFFFFFFLL, 1.0, v44);
LABEL_196:
        while ( bcf_addr1 == bcf_addr2 )
          ;
        cv::_OutputArray::~_OutputArray(&v114);
        cv::_InputArray::~_InputArray(&v113);
        cv::_InputArray::~_InputArray(&v112);
        v8 = 3698;
        goto LABEL_4;
      }
      if ( v8 >= 3038 )
      {
        if ( bcf_addr1 == bcf_addr2 )
        {
          do
          {
LABEL_200:
            if ( bcf_addr1 == bcf_addr2 )
              goto LABEL_2;
            cv::_OutputArray::_OutputArray(&v116, &FFT1);
LABEL_202:
            while ( bcf_addr1 == bcf_addr2 )
              ;
            cv::dft((cv *)&v115, &v116, (const cv::_OutputArray *)(unsigned int)&DEG_TO_RADS.pProgramSource, 0, v20);
          }
          while ( bcf_addr1 == bcf_addr2 );
          cv::_OutputArray::~_OutputArray(&v116);
          cv::_InputArray::~_InputArray(&v115);
          cv::_InputArray::_InputArray(&v117, &padded2);
LABEL_205:
          while ( bcf_addr1 == bcf_addr2 )
            ;
          cv::_OutputArray::_OutputArray(&v118, &FFT2);
LABEL_207:
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_2;
          cv::dft((cv *)&v117, &v118, (const cv::_OutputArray *)(unsigned int)&DEG_TO_RADS.pProgramSource, 0, v15);
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          cv::_OutputArray::~_OutputArray(&v118);
          cv::_InputArray::~_InputArray(&v117);
          cv::_InputArray::_InputArray(&v119, &FFT1);
          if ( bcf_addr1 != bcf_addr2 )
          {
            cv::_InputArray::_InputArray(&v120, &FFT2);
            if ( (v7 & 1) == 0LL )
            {
              cv::_OutputArray::_OutputArray(&v121, &P);
              goto LABEL_212;
            }
            goto LABEL_2;
          }
          goto LABEL_190;
        }
        v8 = 6975;
        goto LABEL_4;
      }
      if ( v8 >= 3027 )
      {
        if ( bcf_addr1 != bcf_addr2 )
        {
          v8 = 8072;
          goto LABEL_4;
        }
      }
      else if ( v8 >= 2942 )
      {
LABEL_70:
        if ( bcf_addr1 != bcf_addr2 )
        {
          v65 = cv::Mat::type(&src1);
          if ( (v7 & 1) == 0LL )
          {
            if ( v65 == 5 )
              v11 = 7854;
            else
              v11 = 1631;
            v8 = v11;
            goto LABEL_4;
          }
          goto LABEL_169;
        }
      }
      else
      {
        if ( v8 >= 2546 )
        {
          while ( bcf_addr1 == bcf_addr2 )
            ;
          std::allocator<char>::allocator(v93);
          std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
            v92,
            "src1.type() == CV_32FC1 || src1.type() == CV_64FC1",
            v93);
          while ( (v7 & 1) != 0LL )
            ;
          cv::error(4294967081LL, v92, "phaseCorrelate", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 610LL);
LABEL_95:
          while ( (v7 & 1) != 0LL )
            ;
          if ( (unsigned __int8)cv::MatSize::operator==(&src1.size, &src2.size) )
            v14 = 5010;
          else
            v14 = 7789;
          v8 = v14;
          goto LABEL_4;
        }
        if ( v8 >= 1947 )
        {
          while ( bcf_addr1 == bcf_addr2 )
            ;
          __x = _val >> _bits;
          std::vector<unsigned char>::push_back(&`anonymous namespace'::g_fft_ctx._internal_accumulators, &__x);
LABEL_279:
          while ( bcf_addr1 == bcf_addr2 )
            ;
          _bits -= 8;
          v8 = 6975;
          goto LABEL_4;
        }
        if ( v8 >= 1672 )
        {
          while ( bcf_addr1 == bcf_addr2 )
            ;
          if ( v6 )
            v13 = 4733;
          else
            v13 = 2941;
          v8 = v13;
          goto LABEL_4;
        }
        if ( v8 >= 1632 )
        {
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          _val = 0;
          _bits = -8;
          _k = 0LL;
          v8 = 7220;
          goto LABEL_4;
        }
        if ( v8 >= 1598 )
        {
          while ( (v7 & 1) != 0LL )
            ;
          v66 = cv::Mat::type(&src1);
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_2;
          if ( v66 == 6 )
            v12 = 7854;
          else
            v12 = 7604;
          v8 = v12;
          goto LABEL_4;
        }
        if ( v8 >= 1502 )
          goto LABEL_110;
        if ( v8 >= 1352 )
        {
          while ( (v7 & 1) != 0LL )
            ;
          cv::utils::trace::details::Region::Region(
            &__region_fn,
            &cv::phaseCorrelate(cv::_InputArray const&,cv::_InputArray const&,cv::_InputArray const&,double *)::__cv_trace_location_fn603);
LABEL_53:
          while ( (v7 & 1) != 0LL )
            ;
          cv::_InputArray::getMat(&src1, _src1, -1);
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          cv::_InputArray::getMat(&src2, _src2, -1);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          cv::_InputArray::getMat(&window, _window, -1);
LABEL_58:
          if ( (v7 & 1) != 0LL )
            goto LABEL_2;
          v9 = cv::Mat::type(&src1);
          while ( (v7 & 1) != 0LL )
            ;
          v64 = cv::Mat::type(&src2);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          if ( v9 == v64 )
            v10 = 3026;
          else
            v10 = 3651;
          v8 = v10;
          goto LABEL_4;
        }
        if ( v8 >= 1047 )
        {
          while ( (v7 & 1) != 0LL )
            ;
          std::ostream::operator<<(&std::cout, &std::endl<char,std::char_traits<char>>);
          while ( (v7 & 1) != 0LL )
            ;
          `anonymous namespace'::g_fft_ctx._proc_stage = 4;
          v8 = 5931;
          goto LABEL_4;
        }
        if ( v8 >= 816 )
        {
LABEL_171:
          while ( (v7 & 1) != 0LL )
            ;
          v8 = 8232;
          goto LABEL_4;
        }
        if ( v8 >= 542 )
          goto LABEL_173;
        if ( v8 <= 115 )
        {
          if ( bcf_addr1 == bcf_addr2 )
            goto LABEL_205;
          if ( __gnu_cxx::operator!=<unsigned char *,std::vector<unsigned char>>(&__for_begin, &__for_end) )
            v56 = 3780;
          else
            v56 = 1150;
          v8 = v56;
          goto LABEL_4;
        }
        if ( (unsigned int)(v8 - 116) <= 0x1A9 )
          goto LABEL_265;
      }
    }
  }
  while ( (v7 & 1) != 0LL );
  v58 = x;
  v59 = y;
  result.y = v59;
  result.x = v58;
  return result;
}