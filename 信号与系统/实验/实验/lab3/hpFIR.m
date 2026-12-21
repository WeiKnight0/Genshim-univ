%% 高通滤波器设计
function h_hp = hpFIR()
    f_s = 44100;
    % 滤波器指标参数
    fs = 4800;
    fp = 5000;
    As = 100;
    Ap = 1;         
    
    % 估算所需阶数
    dev_s = 10^(-As/20);
    dev_p = (10^(Ap/20) - 1) / (10^(Ap/20) + 1);
    delta_f = (fp - fs) / fs;
    delta = min(dev_s, dev_p);
    % Bellanger公式
    n = ceil(( -10*log10(delta^2) - 15 ) / ( 14.6 * delta_f ) + 1);

    f = [0 fs fp f_s/2] / (f_s/2);
    a = [0 0 1 1];

    w = [1e4 1];

    h_hp = firpm(n, f, a, w);
end
