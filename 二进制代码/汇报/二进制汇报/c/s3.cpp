void __cdecl cv::divSpectrums(cv::InputArray _srcA, cv::InputArray _srcB, cv::OutputArray _dst, int flags, bool conjB)
{
  char v5; // w20
  int v6; // w22
  int v7; // w23
  int v8; // w21
  bool v9; // w24
  int v10; // w25
  _BOOL4 v11; // w28
  int v12; // w19
  int v13; // w0
  int v14; // w0
  int v15; // w0
  int v16; // w0
  int v17; // w0
  int v18; // w0
  int v19; // w2
  int v20; // w2
  int v21; // w2
  int v22; // w0
  int v23; // w0
  int v24; // w0
  int v25; // w0
  int v26; // w0
  int v27; // w0
  int v28; // w0
  int v29; // w0
  int v30; // w0
  int v31; // w0
  int v32; // w0
  int v33; // w0
  _BOOL4 isContinuous; // w26
  int v35; // w0
  _BOOL4 v36; // w27
  int v37; // w0
  int v38; // w0
  int v39; // w0
  int v40; // w0
  int v41; // w0
  int v42; // w0
  int v43; // w0
  float *v44; // x2
  float *v45; // x1
  float *v46; // x2
  size_t v47; // x1
  int v48; // w0
  int v49; // w0
  int v50; // w0
  int v51; // w0
  int v52; // w0
  int v53; // w0
  int v54; // w0
  int v55; // w0
  float v56; // s0
  float v57; // s0
  int v58; // w0
  float v59; // s0
  float v60; // s0
  int v61; // w0
  int v63; // w0
  int v64; // w0
  int v65; // w0
  int v66; // w0
  int v67; // w0
  int v68; // w0
  float v69; // s0
  float v70; // s0
  int v71; // w0
  float v72; // s0
  float v73; // s0
  double *v74; // x2
  double *v75; // x1
  size_t v76; // x2
  size_t v77; // x1
  int v78; // w0
  int v79; // w0
  int v80; // w0
  int v81; // w0
  int v82; // w0
  int v83; // w0
  int v84; // w0
  int v85; // w0
  int v86; // w0
  int v87; // w0
  int v89; // w0
  int v90; // w0
  int v91; // w0
  int v92; // w0
  int v93; // w0
  int v94; // w0
  int v95; // w0
  int v96; // [xsp+6Ch] [xbp-394h]
  size_t v97; // [xsp+70h] [xbp-390h]
  size_t v98; // [xsp+78h] [xbp-388h]
  double *v99; // [xsp+80h] [xbp-380h]
  size_t v100; // [xsp+88h] [xbp-378h]
  char flagsa; // [xsp+94h] [xbp-36Ch]
  cv::Mat dst; // [xsp+B0h] [xbp-350h] BYREF
  cv::Mat srcB; // [xsp+110h] [xbp-2F0h] BYREF
  cv::Mat srcA; // [xsp+170h] [xbp-290h] BYREF
  std::vector<unsigned char>::value_type __x; // [xsp+1D7h] [xbp-229h] BYREF
  cv::Size_<int> a; // [xsp+1D8h] [xbp-228h] BYREF
  cv::Size_<int> b; // [xsp+1E0h] [xbp-220h] BYREF
  char v112[32]; // [xsp+1E8h] [xbp-218h] BYREF
  char v113[8]; // [xsp+208h] [xbp-1F8h] BYREF
  char v114[32]; // [xsp+210h] [xbp-1F0h] BYREF
  char v115[8]; // [xsp+230h] [xbp-1D0h] BYREF
  char v116[32]; // [xsp+238h] [xbp-1C8h] BYREF
  char v117[8]; // [xsp+258h] [xbp-1A8h] BYREF
  char v118[32]; // [xsp+260h] [xbp-1A0h] BYREF
  char v119[8]; // [xsp+280h] [xbp-180h] BYREF
  double im; // [xsp+288h] [xbp-178h]
  double re; // [xsp+290h] [xbp-170h]
  double denom; // [xsp+298h] [xbp-168h]
  double im_0; // [xsp+2A0h] [xbp-160h]
  double re_0; // [xsp+2A8h] [xbp-158h]
  double denom_0; // [xsp+2B0h] [xbp-150h]
  double im_1; // [xsp+2B8h] [xbp-148h]
  double re_1; // [xsp+2C0h] [xbp-140h]
  double denom_1; // [xsp+2C8h] [xbp-138h]
  double im_2; // [xsp+2D0h] [xbp-130h]
  double re_2; // [xsp+2D8h] [xbp-128h]
  double denom_2; // [xsp+2E0h] [xbp-120h]
  double im_6; // [xsp+2E8h] [xbp-118h]
  double re_6; // [xsp+2F0h] [xbp-110h]
  double denom_6; // [xsp+2F8h] [xbp-108h]
  double im_3; // [xsp+300h] [xbp-100h]
  double re_3; // [xsp+308h] [xbp-F8h]
  double denom_3; // [xsp+310h] [xbp-F0h]
  double im_4; // [xsp+318h] [xbp-E8h]
  double re_4; // [xsp+320h] [xbp-E0h]
  double denom_4; // [xsp+328h] [xbp-D8h]
  double im_5; // [xsp+330h] [xbp-D0h]
  double re_5; // [xsp+338h] [xbp-C8h]
  double denom_5; // [xsp+340h] [xbp-C0h]
  size_t stepC_0; // [xsp+348h] [xbp-B8h]
  size_t stepB_0; // [xsp+350h] [xbp-B0h]
  size_t stepA_0; // [xsp+358h] [xbp-A8h]
  double eps_0; // [xsp+360h] [xbp-A0h]
  double *dataC_0; // [xsp+368h] [xbp-98h]
  const double *dataB_0; // [xsp+370h] [xbp-90h]
  const double *dataA_0; // [xsp+378h] [xbp-88h]
  size_t stepC; // [xsp+380h] [xbp-80h]
  size_t stepB; // [xsp+388h] [xbp-78h]
  size_t stepA; // [xsp+390h] [xbp-70h]
  float eps; // [xsp+39Ch] [xbp-64h]
  float *dataC; // [xsp+3A0h] [xbp-60h]
  const float *dataB; // [xsp+3A8h] [xbp-58h]
  const float *dataA; // [xsp+3B0h] [xbp-50h]
  int j1; // [xsp+3BCh] [xbp-44h]
  int j0; // [xsp+3C0h] [xbp-40h]
  int ncols; // [xsp+3C4h] [xbp-3Ch]
  bool is_1d; // [xsp+3CBh] [xbp-35h]
  int k; // [xsp+3CCh] [xbp-34h]
  int j; // [xsp+3D0h] [xbp-30h]
  int cols; // [xsp+3D4h] [xbp-2Ch]
  int rows; // [xsp+3D8h] [xbp-28h]
  int type; // [xsp+3DCh] [xbp-24h]
  int cn; // [xsp+3E0h] [xbp-20h]
  int depth; // [xsp+3E4h] [xbp-1Ch]
  int _lut_val; // [xsp+3E8h] [xbp-18h]
  unsigned __int8 _c; // [xsp+3EFh] [xbp-11h]
  size_t _k; // [xsp+3F0h] [xbp-10h]
  int _bits; // [xsp+3F8h] [xbp-8h]
  int _val; // [xsp+3FCh] [xbp-4h]

  flagsa = flags;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  do
LABEL_2:
    bcf_init_mem();
  while ( bcf_addr1 == bcf_addr2 );
  v12 = 4890;
  while ( 1 )
  {
    if ( v12 >= 9925 )
    {
      if ( bcf_addr1 != bcf_addr2 )
      {
        ++k;
        v12 = 7148;
        goto LABEL_4;
      }
LABEL_516:
      if ( bcf_addr1 == bcf_addr2 )
      {
LABEL_356:
        while ( (v5 & 1) != 0LL )
          ;
        dataC[(rows - 1) * stepC] = dataA[(rows - 1) * stepA] / (float)(dataB[(rows - 1) * stepB] + eps);
        v12 = 6662;
        goto LABEL_4;
      }
      dataA_0 += 1LL - cols;
      dataB_0 += 1LL - cols;
      dataC_0 += 1LL - cols;
      v12 = 4516;
      goto LABEL_4;
    }
    if ( v12 >= 9670 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      v7 = 1;
      v12 = 2901;
      goto LABEL_4;
    }
    if ( v12 >= 9644 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( type == 14 )
        v28 = 59;
      else
        v28 = 1003;
      v12 = v28;
      goto LABEL_4;
    }
    if ( v12 >= 9636 )
    {
LABEL_486:
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      dataC_0[(rows - 1) * stepC_0] = dataA_0[(rows - 1) * stepA_0] / (dataB_0[(rows - 1) * stepB_0] + eps_0);
      v12 = 9239;
      goto LABEL_4;
    }
    if ( v12 >= 9631 )
      goto LABEL_381;
    if ( v12 >= 9620 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      v9 = 1;
      v12 = 3196;
      goto LABEL_4;
    }
    if ( v12 >= 9267 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( cn == 1 )
        v91 = 2556;
      else
        v91 = 5647;
      v12 = v91;
      goto LABEL_4;
    }
    if ( v12 >= 9247 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      if ( cn == 1 )
        v79 = 1809;
      else
        v79 = 4587;
      v12 = v79;
      goto LABEL_4;
    }
    if ( v12 >= 9240 )
      break;
    if ( v12 >= 9204 )
      goto LABEL_488;
    if ( v12 >= 9180 )
    {
      if ( (v5 & 1) == 0LL )
      {
        if ( (cols & 1) != 0 )
          v80 = 9924;
        else
          v80 = 3634;
        v12 = v80;
        goto LABEL_4;
      }
LABEL_417:
      if ( (v5 & 1) == 0LL )
      {
        j = j0;
        v12 = 7443;
        goto LABEL_4;
      }
LABEL_317:
      if ( (v5 & 1) == 0LL )
      {
        stepB = v97 >> 2;
        v98 = cv::MatStep::operator unsigned long(&dst.step);
        if ( (v5 & 1) != 0LL )
          goto LABEL_2;
        stepC = v98 >> 2;
        if ( !is_1d )
          v48 = 2112;
        else
          v48 = 2697;
        v12 = v48;
        goto LABEL_4;
      }
LABEL_154:
      while ( bcf_addr1 == bcf_addr2 )
        ;
      __x = _val >> _bits;
      std::vector<unsigned char>::push_back(&`anonymous namespace'::g_fft_ctx._internal_accumulators, &__x);
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      _bits -= 8;
      v12 = 4192;
      goto LABEL_4;
    }
    if ( v12 >= 9157 )
      goto LABEL_417;
    if ( v12 >= 8889 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      v6 = 2;
      v12 = 8504;
      goto LABEL_4;
    }
    if ( v12 >= 8846 )
      goto LABEL_437;
    if ( v12 >= 8505 )
    {
      if ( (v5 & 1) == 0LL )
      {
        denom_3 = eps_0
                + dataB_0[j * stepB_0] * dataB_0[j * stepB_0]
                + dataB_0[(j + 1) * stepB_0] * dataB_0[(j + 1) * stepB_0];
        re_3 = dataA_0[j * stepA_0] * dataB_0[j * stepB_0] + dataA_0[(j + 1) * stepA_0] * dataB_0[(j + 1) * stepB_0];
        im_3 = dataA_0[(j + 1) * stepA_0] * dataB_0[j * stepB_0] - dataA_0[j * stepA_0] * dataB_0[(j + 1) * stepB_0];
        dataC_0[j * stepC_0] = re_3 / denom_3;
        dataC_0[(j + 1) * stepC_0] = im_3 / denom_3;
        j += 2;
        v12 = 82;
        goto LABEL_4;
      }
LABEL_563:
      if ( bcf_addr1 == bcf_addr2 )
      {
LABEL_323:
        while ( bcf_addr1 == bcf_addr2 )
          ;
        if ( cn == 1 )
          v49 = 6407;
        else
          v49 = 2697;
        v12 = v49;
        goto LABEL_4;
      }
      denom_6 = eps_0 + dataB_0[j] * dataB_0[j] + dataB_0[j + 1] * dataB_0[j + 1];
      re_6 = dataA_0[j] * dataB_0[j] - dataA_0[j + 1] * dataB_0[j + 1];
      im_6 = dataA_0[j + 1] * dataB_0[j] + dataA_0[j] * dataB_0[j + 1];
      dataC_0[j] = re_6 / denom_6;
      dataC_0[j + 1] = im_6 / denom_6;
      j += 2;
      v12 = 2469;
      goto LABEL_4;
    }
    if ( v12 >= 8469 )
    {
      if ( (v5 & 1) == 0LL )
      {
        if ( v6 > k )
          v51 = 1018;
        else
          v51 = 2697;
        v12 = v51;
        goto LABEL_4;
      }
      goto LABEL_170;
    }
    if ( v12 >= 8352 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( rows == 1 )
        v32 = 9630;
      else
        v32 = 1589;
      v12 = v32;
      goto LABEL_4;
    }
    if ( v12 >= 8143 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      denom_5 = eps_0 + dataB_0[j] * dataB_0[j] + dataB_0[j + 1] * dataB_0[j + 1];
      re_5 = dataA_0[j] * dataB_0[j] + dataA_0[j + 1] * dataB_0[j + 1];
      im_5 = dataA_0[j + 1] * dataB_0[j] - dataA_0[j] * dataB_0[j + 1];
      dataC_0[j] = re_5 / denom_5;
      dataC_0[j + 1] = im_5 / denom_5;
      j += 2;
      v12 = 1693;
      goto LABEL_4;
    }
    if ( v12 >= 8070 )
    {
      if ( (v5 & 1) == 0LL )
      {
        _lut_val = `anonymous namespace'::_spectral_gain_table[_c];
        if ( _lut_val )
          v16 = 6692;
        else
          v16 = 4801;
        v12 = v16;
        goto LABEL_4;
      }
LABEL_309:
      while ( (v5 & 1) != 0LL )
        ;
      v44 = cv::Mat::ptr<float>(&srcA, 0);
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      dataA = v44;
      v45 = cv::Mat::ptr<float>(&srcB, 0);
      while ( (v5 & 1) != 0LL )
        ;
      dataB = v45;
      v46 = cv::Mat::ptr<float>(&dst, 0);
      while ( bcf_addr1 == bcf_addr2 )
        ;
      dataC = v46;
      eps = 0.00000011921;
      v47 = cv::MatStep::operator unsigned long(&srcA.step);
      if ( (v5 & 1) != 0LL )
        goto LABEL_486;
      stepA = v47 >> 2;
      v97 = cv::MatStep::operator unsigned long(&srcB.step);
      goto LABEL_317;
    }
    if ( v12 >= 7637 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      std::allocator<char>::allocator(v113);
      std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
        v112,
        "type == srcB.type() && srcA.size() == srcB.size()",
        v113);
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      cv::error(4294967081LL, v112, "divSpectrums", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 259LL);
LABEL_196:
      if ( bcf_addr1 != bcf_addr2 )
      {
        if ( type == 5 )
          v25 = 59;
        else
          v25 = 7177;
        v12 = v25;
      }
      goto LABEL_4;
    }
    if ( v12 >= 7521 )
    {
LABEL_525:
      while ( (v5 & 1) != 0LL )
        ;
      if ( is_1d )
        v90 = 9372;
      else
        v90 = 5647;
      v12 = v90;
      goto LABEL_4;
    }
    if ( v12 >= 7444 )
    {
      if ( (v5 & 1) == 0LL )
      {
        isContinuous = cv::Mat::isContinuous(&srcA);
        while ( (v5 & 1) != 0LL )
          ;
        if ( isContinuous )
          v35 = 2824;
        else
          v35 = 3501;
        v12 = v35;
        goto LABEL_4;
      }
      goto LABEL_288;
    }
    if ( v12 == 7443 )
      goto LABEL_419;
    if ( v12 >= 7258 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      v8 = 0;
      v12 = 2714;
      goto LABEL_4;
    }
    if ( v12 >= 7178 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( is_1d )
        v64 = 4501;
      else
        v64 = 4247;
      v12 = v64;
      goto LABEL_4;
    }
    if ( v12 >= 7149 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      if ( type == 13 )
        v26 = 59;
      else
        v26 = 1493;
      v12 = v26;
      goto LABEL_4;
    }
    if ( v12 >= 7135 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      if ( (cols & 1) != 0 )
        v50 = 3807;
      else
        v50 = 9156;
      v12 = v50;
      goto LABEL_4;
    }
    if ( v12 >= 7080 )
    {
LABEL_374:
      while ( (v5 & 1) != 0LL )
        ;
      if ( j < rows - 1 )
        v58 = 4591;
      else
        v58 = 9635;
      v12 = v58;
      goto LABEL_4;
    }
    if ( v12 >= 7049 )
      goto LABEL_231;
    if ( v12 >= 6663 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      _val = _lut_val + (_val << 6);
      _bits += 6;
      if ( _bits < 0 )
        v18 = 4192;
      else
        v18 = 3384;
      v12 = v18;
      goto LABEL_4;
    }
    if ( v12 >= 6427 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( !conjB )
        v54 = 6131;
      else
        v54 = 1678;
      v12 = v54;
      goto LABEL_4;
    }
    if ( v12 >= 6408 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( k == 1 )
        v82 = 1842;
      else
        v82 = 2797;
      v12 = v82;
      goto LABEL_4;
    }
    if ( v12 >= 6378 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      k = 0;
      v12 = 7148;
      goto LABEL_4;
    }
    if ( v12 >= 6329 )
      goto LABEL_196;
    if ( v12 >= 6257 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_525;
      denom_2 = (float)((float)((float)(dataB[j] * dataB[j]) + (float)(dataB[j + 1] * dataB[j + 1])) + eps);
      re_2 = (float)((float)(dataA[j] * dataB[j]) - (float)(dataA[j + 1] * dataB[j + 1]));
      im_2 = (float)((float)(dataA[j + 1] * dataB[j]) + (float)(dataA[j] * dataB[j + 1]));
      v72 = re_2 / denom_2;
      dataC[j] = v72;
      v73 = im_2 / denom_2;
      dataC[j + 1] = v73;
      j += 2;
      v12 = 4553;
      goto LABEL_4;
    }
    if ( v12 >= 6132 )
      goto LABEL_288;
    if ( v12 >= 6112 )
      goto LABEL_363;
    if ( v12 >= 6062 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      dataA += cols - 1;
      dataB += cols - 1;
      dataC += cols - 1;
      v12 = 2725;
      goto LABEL_4;
    }
    if ( v12 >= 6008 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      v10 = 0;
      v12 = 1620;
      goto LABEL_4;
    }
    if ( v12 >= 5810 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      _c = cv::divSpectrums(cv::_InputArray const&,cv::_InputArray const&,cv::_OutputArray const&,int,bool)::_raw_data[_k] ^ 0x8D;
      if ( _c == 61 )
        v15 = 2286;
      else
        v15 = 8142;
      v12 = v15;
      goto LABEL_4;
    }
    if ( v12 >= 5693 )
      goto LABEL_563;
    if ( v12 >= 5672 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      if ( cn == 1 )
        v42 = 1593;
      else
        v42 = 6061;
      v12 = v42;
      goto LABEL_4;
    }
    if ( v12 >= 5648 )
    {
      if ( bcf_addr1 == bcf_addr2 )
      {
LABEL_488:
        while ( bcf_addr1 == bcf_addr2 )
          ;
        if ( !conjB )
          v84 = 2168;
        else
          v84 = 3175;
        v12 = v84;
        goto LABEL_4;
      }
      denom_1 = (float)((float)((float)(dataB[j] * dataB[j]) + (float)(dataB[j + 1] * dataB[j + 1])) + eps);
      re_1 = (float)((float)(dataA[j] * dataB[j]) + (float)(dataA[j + 1] * dataB[j + 1]));
      im_1 = (float)((float)(dataA[j + 1] * dataB[j]) - (float)(dataA[j] * dataB[j + 1]));
      v69 = re_1 / denom_1;
      dataC[j] = v69;
      v70 = im_1 / denom_1;
      dataC[j + 1] = v70;
      j += 2;
      v12 = 7443;
      goto LABEL_4;
    }
    if ( v12 >= 5551 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( !conjB )
        v93 = 1648;
      else
        v93 = 1475;
      v12 = v93;
      goto LABEL_4;
    }
    if ( v12 >= 4891 )
      goto LABEL_309;
    if ( v12 >= 4802 )
      goto LABEL_118;
    if ( v12 >= 4701 )
    {
      if ( bcf_addr1 != bcf_addr2 )
      {
        if ( _c == 79 )
          v17 = 6692;
        else
          v17 = 776;
        v12 = v17;
        goto LABEL_4;
      }
LABEL_437:
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      v74 = cv::Mat::ptr<double>(&srcA, 0);
      while ( bcf_addr1 == bcf_addr2 )
        ;
      dataA_0 = v74;
      v99 = cv::Mat::ptr<double>(&srcB, 0);
      goto LABEL_441;
    }
    if ( v12 >= 4687 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      if ( (flagsa & 4) != 0 )
        v40 = 1545;
      else
        v40 = 6256;
      v12 = v40;
      goto LABEL_4;
    }
    if ( v12 >= 4673 )
      goto LABEL_504;
    if ( v12 >= 4592 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_170;
      dataA += stepA;
      dataB += stepB;
      dataC += stepC;
      v12 = 2697;
      goto LABEL_4;
    }
    if ( v12 >= 4588 )
    {
      if ( bcf_addr1 != bcf_addr2 )
      {
        denom_0 = dataB[j * stepB] * dataB[j * stepB] + dataB[(j + 1) * stepB] * dataB[(j + 1) * stepB] + eps;
        re_0 = dataA[j * stepA] * dataB[j * stepB] - dataA[(j + 1) * stepA] * dataB[(j + 1) * stepB];
        im_0 = dataA[(j + 1) * stepA] * dataB[j * stepB] + dataA[j * stepA] * dataB[(j + 1) * stepB];
        v59 = re_0 / denom_0;
        dataC[j * stepC] = v59;
        v60 = im_0 / denom_0;
        dataC[(j + 1) * stepC] = v60;
        j += 2;
        v12 = 7134;
        goto LABEL_4;
      }
LABEL_300:
      if ( (v5 & 1) != 0LL )
        goto LABEL_556;
      v10 = 1;
      v12 = 1620;
      goto LABEL_4;
    }
    if ( v12 >= 4554 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( rows-- )
        v89 = 7636;
      else
        v89 = 9246;
      v12 = v89;
      goto LABEL_4;
    }
    if ( v12 >= 4517 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      if ( j < j1 )
        v71 = 6328;
      else
        v71 = 4672;
      v12 = v71;
      goto LABEL_4;
    }
    if ( v12 >= 4502 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      ++k;
      v12 = 9203;
      goto LABEL_4;
    }
    if ( v12 >= 4390 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( cn == 1 )
        v65 = 2110;
      else
        v65 = 4247;
      v12 = v65;
      goto LABEL_4;
    }
    if ( v12 >= 4248 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( k == 1 )
        v87 = 3260;
      else
        v87 = 4516;
      v12 = v87;
      goto LABEL_4;
    }
    if ( v12 >= 4193 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( !conjB )
        v67 = 9179;
      else
        v67 = 527;
      v12 = v67;
      goto LABEL_4;
    }
    if ( v12 >= 4068 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_525;
      ++_k;
      v12 = 493;
      goto LABEL_4;
    }
    if ( v12 >= 3808 )
    {
      if ( bcf_addr1 == bcf_addr2 )
      {
LABEL_206:
        while ( (v5 & 1) != 0LL )
          ;
        if ( type == 6 )
          v27 = 59;
        else
          v27 = 9669;
        v12 = v27;
        goto LABEL_4;
      }
      dataC[j1] = dataA[j1] / (float)(dataB[j1] + eps);
      v12 = 4247;
      goto LABEL_4;
    }
    if ( v12 >= 3696 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      v6 = 1;
      v12 = 8504;
      goto LABEL_4;
    }
    if ( v12 >= 3635 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      v11 = cv::Mat::isContinuous(&dst);
LABEL_269:
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( v11 )
        v38 = 9630;
      else
        v38 = 3501;
      v12 = v38;
      goto LABEL_4;
    }
    if ( v12 >= 3502 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      v7 = 2;
      v12 = 2901;
      goto LABEL_4;
    }
    if ( v12 >= 3431 )
      goto LABEL_276;
    if ( v12 >= 3385 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      std::allocator<char>::allocator(v119);
      std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
        v118,
        "dst.data != srcB.data",
        v119);
      if ( bcf_addr1 == bcf_addr2 )
      {
LABEL_118:
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        if ( `anonymous namespace'::g_fft_ctx._proc_stage == 1 )
          v13 = 224;
        else
          v13 = 1599;
        v12 = v13;
        goto LABEL_4;
      }
      cv::error(4294967081LL, v118, "divSpectrums", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 266LL);
LABEL_239:
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      if ( (flagsa & 4) != 0 )
        v31 = 9630;
      else
        v31 = 8468;
      v12 = v31;
      goto LABEL_4;
    }
    if ( v12 >= 3261 )
      goto LABEL_154;
    if ( v12 >= 3197 )
      goto LABEL_516;
    if ( v12 >= 3176 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      is_1d = v9;
      if ( v9 )
        v39 = 4700;
      else
        v39 = 1545;
      v12 = v39;
      goto LABEL_4;
    }
    if ( v12 >= 3097 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_558;
      j = 1;
      v12 = 4686;
      goto LABEL_4;
    }
    if ( v12 >= 2902 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      denom_4 = eps_0
              + dataB_0[j * stepB_0] * dataB_0[j * stepB_0]
              + dataB_0[(j + 1) * stepB_0] * dataB_0[(j + 1) * stepB_0];
      re_4 = dataA_0[j * stepA_0] * dataB_0[j * stepB_0] - dataA_0[(j + 1) * stepA_0] * dataB_0[(j + 1) * stepB_0];
      im_4 = dataA_0[(j + 1) * stepA_0] * dataB_0[j * stepB_0] + dataA_0[j * stepA_0] * dataB_0[(j + 1) * stepB_0];
      dataC_0[j * stepC_0] = re_4 / denom_4;
      dataC_0[(j + 1) * stepC_0] = im_4 / denom_4;
      j += 2;
      v12 = 4686;
      goto LABEL_4;
    }
    if ( v12 >= 2825 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      if ( v7 > k )
        v81 = 6426;
      else
        v81 = 4587;
      v12 = v81;
      goto LABEL_4;
    }
    if ( v12 >= 2798 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      v36 = cv::Mat::isContinuous(&srcB);
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      if ( v36 )
        v37 = 3695;
      else
        v37 = 3501;
      v12 = v37;
      goto LABEL_4;
    }
    if ( v12 >= 2726 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      *dataC_0 = *dataA_0 / (*dataB_0 + eps_0);
      if ( (rows & 1) != 0 )
        v83 = 9239;
      else
        v83 = 9643;
      v12 = v83;
      goto LABEL_4;
    }
    if ( v12 >= 2715 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      *dataC = *dataA / (float)(*dataB + eps);
      if ( (rows & 1) != 0 )
        v53 = 6662;
      else
        v53 = 403;
      v12 = v53;
      goto LABEL_4;
    }
    if ( v12 >= 2698 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      if ( v8 )
        v24 = 6377;
      else
        v24 = 7863;
      v12 = v24;
      goto LABEL_4;
    }
    if ( v12 >= 2679 )
    {
      if ( bcf_addr1 == bcf_addr2 )
      {
LABEL_276:
        while ( (v5 & 1) != 0LL )
          ;
        v9 = 0;
        v12 = 3196;
        goto LABEL_4;
      }
      if ( rows-- )
        v63 = 7257;
      else
        v63 = 9246;
      v12 = v63;
      goto LABEL_4;
    }
    if ( v12 >= 2557 )
    {
      if ( bcf_addr1 != bcf_addr2 )
      {
        denom = dataB[j * stepB] * dataB[j * stepB] + dataB[(j + 1) * stepB] * dataB[(j + 1) * stepB] + eps;
        re = dataA[j * stepA] * dataB[j * stepB] + dataA[(j + 1) * stepA] * dataB[(j + 1) * stepB];
        im = dataA[(j + 1) * stepA] * dataB[j * stepB] - dataA[j * stepA] * dataB[(j + 1) * stepB];
        v56 = re / denom;
        dataC[j * stepC] = v56;
        v57 = im / denom;
        dataC[(j + 1) * stepC] = v57;
        j += 2;
        v12 = 355;
        goto LABEL_4;
      }
LABEL_386:
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      dataA += 1LL - cols;
      dataB += 1LL - cols;
      dataC += 1LL - cols;
      v12 = 9959;
      goto LABEL_4;
    }
    if ( v12 >= 2470 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      *dataC_0 = *dataA_0 / (*dataB_0 + eps_0);
      if ( (cols & 1) != 0 )
        v92 = 5647;
      else
        v92 = 1767;
      v12 = v92;
      goto LABEL_4;
    }
    if ( v12 >= 2437 )
    {
LABEL_558:
      while ( (v5 & 1) != 0LL )
        ;
      if ( j < j1 )
        v95 = 5809;
      else
        v95 = 2063;
      v12 = v95;
      goto LABEL_4;
    }
    if ( v12 >= 2287 )
      goto LABEL_239;
    if ( v12 >= 2169 )
    {
      if ( (v5 & 1) == 0LL )
      {
        v12 = 2078;
        goto LABEL_4;
      }
LABEL_175:
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      a = cv::MatSize::operator()(&srcA.size);
      while ( bcf_addr1 == bcf_addr2 )
        ;
      b = cv::MatSize::operator()(&srcB.size);
      while ( bcf_addr1 == bcf_addr2 )
        ;
      if ( cv::operator==<int>(&a, &b) )
        v23 = 847;
      else
        v23 = 7442;
      v12 = v23;
      goto LABEL_4;
    }
    if ( v12 >= 2113 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      j = 1;
      v12 = 82;
      goto LABEL_4;
    }
    if ( v12 >= 2111 )
      goto LABEL_323;
    if ( v12 >= 2079 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      *dataC = *dataA / (float)(*dataB + eps);
      if ( (cols & 1) != 0 )
        v66 = 4247;
      else
        v66 = 4043;
      v12 = v66;
      goto LABEL_4;
    }
    if ( v12 >= 2064 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      `anonymous namespace'::g_fft_ctx._proc_stage = 2;
      v12 = 1599;
      goto LABEL_4;
    }
    if ( v12 >= 1843 )
    {
      if ( (v5 & 1) != 0LL )
      {
LABEL_504:
        while ( (v5 & 1) != 0LL )
          ;
        if ( j < rows - 1 )
          v86 = 3096;
        else
          v86 = 4269;
        v12 = v86;
        goto LABEL_4;
      }
      dataA_0 += stepA_0;
      dataB_0 += stepB_0;
      dataC_0 += stepC_0;
      v12 = 4587;
      goto LABEL_4;
    }
    if ( v12 >= 1810 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      dataA_0 += cols - 1;
      dataB_0 += cols - 1;
      dataC_0 += cols - 1;
      v12 = 2797;
      goto LABEL_4;
    }
    if ( v12 >= 1768 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      k = 0;
      v12 = 9203;
      goto LABEL_4;
    }
    if ( v12 >= 1694 )
    {
      while ( (v5 & 1) != 0LL )
        ;
      dataC_0[j1] = dataA_0[j1] / (dataB_0[j1] + eps_0);
      v12 = 5647;
      goto LABEL_4;
    }
    if ( v12 >= 1679 )
    {
      if ( bcf_addr1 != bcf_addr2 )
      {
        if ( j < j1 )
          v94 = 8351;
        else
          v94 = 2063;
        v12 = v94;
        goto LABEL_4;
      }
LABEL_288:
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      cols = cols + rows - 1;
      rows = 1;
      v12 = 1545;
      goto LABEL_4;
    }
    if ( v12 >= 1649 )
    {
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      j = 1;
      v12 = 7134;
      goto LABEL_4;
    }
    if ( v12 >= 1621 )
      goto LABEL_547;
    if ( v12 >= 1600 )
      goto LABEL_304;
    if ( v12 >= 1597 )
    {
      while ( bcf_addr1 == bcf_addr2 )
        ;
      cv::_InputArray::getMat(&srcA, _srcA, -1);
      if ( bcf_addr1 != bcf_addr2 )
      {
        cv::_InputArray::getMat(&srcB, _srcB, -1);
        do
        {
LABEL_164:
          while ( (v5 & 1) != 0LL )
            ;
          v19 = cv::Mat::depth(&srcA);
          while ( bcf_addr1 == bcf_addr2 )
            ;
          depth = v19;
          v20 = cv::Mat::channels(&srcA);
        }
        while ( bcf_addr1 == bcf_addr2 );
        cn = v20;
        v21 = cv::Mat::type(&srcA);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        type = v21;
        rows = srcA.rows;
        cols = srcA.cols;
        v96 = cv::Mat::type(&srcB);
LABEL_170:
        while ( (v5 & 1) != 0LL )
          ;
        if ( type == v96 )
          v22 = 1122;
        else
          v22 = 7442;
        v12 = v22;
        goto LABEL_4;
      }
LABEL_547:
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
      j = j0;
      v12 = 1693;
      goto LABEL_4;
    }
    if ( v12 >= 1590 )
      goto LABEL_300;
    if ( v12 >= 1546 )
    {
      if ( (v5 & 1) != 0LL )
        goto LABEL_2;
      if ( cols == 1 )
        v33 = 7520;
      else
        v33 = 3501;
      v12 = v33;
      goto LABEL_4;
    }
    if ( v12 >= 1494 )
    {
      if ( bcf_addr1 != bcf_addr2 )
      {
        ncols = cols * cn;
        j0 = cn == 1;
        if ( (cols & 1) != 0 )
          v41 = 6061;
        else
          v41 = 5692;
        v12 = v41;
        goto LABEL_4;
      }
LABEL_381:
      if ( bcf_addr1 != bcf_addr2 )
      {
        if ( k == 1 )
          v61 = 391;
        else
          v61 = 9959;
        v12 = v61;
        goto LABEL_4;
      }
LABEL_441:
      if ( (v5 & 1) == 0LL )
      {
        dataB_0 = v99;
        v75 = cv::Mat::ptr<double>(&dst, 0);
        while ( (v5 & 1) != 0LL )
          ;
        dataC_0 = v75;
        eps_0 = 2.22044605e-16;
        v76 = cv::MatStep::operator unsigned long(&srcA.step);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        stepA_0 = v76 >> 3;
        v77 = cv::MatStep::operator unsigned long(&srcB.step);
        while ( (v5 & 1) != 0LL )
          ;
        stepB_0 = v77 >> 3;
        v100 = cv::MatStep::operator unsigned long(&dst.step);
        while ( (v5 & 1) != 0LL )
          ;
        stepC_0 = v100 >> 3;
        if ( !is_1d )
          v78 = 9266;
        else
          v78 = 4587;
        v12 = v78;
        goto LABEL_4;
      }
LABEL_495:
      if ( (v5 & 1) != 0LL )
        goto LABEL_374;
      if ( j < rows - 1 )
        v85 = 8845;
      else
        v85 = 4269;
      v12 = v85;
LABEL_4:
      if ( bcf_addr1 == bcf_addr2 )
        goto LABEL_2;
    }
    else
    {
      if ( v12 >= 1476 )
        goto LABEL_206;
      if ( v12 >= 1123 )
      {
LABEL_556:
        while ( (v5 & 1) != 0LL )
          ;
        j = j0;
        v12 = 2469;
        goto LABEL_4;
      }
      if ( v12 >= 1019 )
        goto LABEL_175;
      if ( v12 >= 1004 )
      {
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        if ( k == 1 )
          v52 = 6111;
        else
          v52 = 2725;
        v12 = v52;
        goto LABEL_4;
      }
      if ( v12 >= 848 )
      {
        if ( (v5 & 1) != 0LL )
          goto LABEL_2;
        std::allocator<char>::allocator(v115);
        std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
          v114,
          "type == CV_32FC1 || type == CV_32FC2 || type == CV_64FC1 || type == CV_64FC2",
          v115);
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_164;
        cv::error(4294967081LL, v114, "divSpectrums", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 260LL);
LABEL_219:
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        cv::_OutputArray::create(
          (cv::_OutputArray *)_dst,
          srcA.rows,
          srcA.cols,
          type,
          -1,
          0,
          (cv::_OutputArray::DepthMask)0);
        while ( (v5 & 1) != 0LL )
          ;
        cv::_InputArray::getMat(&dst, _dst, -1);
        if ( (v5 & 1) != 0LL )
          goto LABEL_2;
        if ( dst.data == srcA.data )
          v29 = 664;
        else
          v29 = 7079;
        v12 = v29;
        goto LABEL_4;
      }
      if ( v12 >= 777 )
      {
        if ( (v5 & 1) != 0LL )
        {
LABEL_419:
          while ( (v5 & 1) != 0LL )
            ;
          if ( j < j1 )
            v68 = 5671;
          else
            v68 = 4672;
          v12 = v68;
          goto LABEL_4;
        }
        v8 = 1;
        v12 = 2714;
        goto LABEL_4;
      }
      if ( v12 >= 665 )
      {
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        v12 = 4192;
        goto LABEL_4;
      }
      if ( v12 >= 529 )
      {
        if ( bcf_addr1 == bcf_addr2 )
          goto LABEL_2;
        std::allocator<char>::allocator(v117);
        std::__cxx11::basic_string<char,std::char_traits<char>,std::allocator<char>>::basic_string(
          v116,
          "dst.data != srcA.data",
          v117);
        while ( bcf_addr1 == bcf_addr2 )
          ;
        cv::error(4294967081LL, v116, "divSpectrums", "/home/course_target/modules/imgproc/src/phasecorr.cpp", 265LL);
LABEL_231:
        if ( (v5 & 1) != 0LL )
          goto LABEL_2;
        if ( dst.data == srcB.data )
          v30 = 3430;
        else
          v30 = 2323;
        v12 = v30;
        goto LABEL_4;
      }
      if ( v12 >= 494 )
      {
        if ( bcf_addr1 == bcf_addr2 )
        {
LABEL_304:
          while ( bcf_addr1 == bcf_addr2 )
            ;
          j1 = ncols - v10;
          if ( depth == 5 )
            v43 = 4956;
          else
            v43 = 8888;
          v12 = v43;
          goto LABEL_4;
        }
        j = j0;
        v12 = 4553;
        goto LABEL_4;
      }
      if ( v12 >= 404 )
      {
        if ( (v5 & 1) == 0LL )
        {
          if ( _k <= 0x1B )
            v14 = 6007;
          else
            v14 = 2078;
          v12 = v14;
          goto LABEL_4;
        }
LABEL_363:
        if ( (v5 & 1) != 0LL )
          goto LABEL_269;
        j = 1;
        v12 = 355;
        goto LABEL_4;
      }
      if ( v12 >= 392 )
        goto LABEL_356;
      if ( v12 >= 356 )
        goto LABEL_386;
      if ( v12 >= 225 )
      {
        while ( (v5 & 1) != 0LL )
          ;
        if ( j < rows - 1 )
          v55 = 2678;
        else
          v55 = 9635;
        v12 = v55;
        goto LABEL_4;
      }
      if ( v12 >= 83 )
      {
        v5 = bcf_opaque * (bcf_opaque + 1);
        if ( (v5 & 1) != 0LL )
          goto LABEL_2;
        _val = 0;
        _bits = -8;
        _k = 0LL;
        v12 = 493;
        goto LABEL_4;
      }
      if ( v12 <= 59 )
        goto LABEL_219;
      if ( (unsigned int)(v12 - 60) <= 0x16 )
        goto LABEL_495;
    }
  }
  while ( bcf_addr1 == bcf_addr2 )
    ;
  cv::Mat::~Mat(&dst);
  cv::Mat::~Mat(&srcB);
  cv::Mat::~Mat(&srcA);
}