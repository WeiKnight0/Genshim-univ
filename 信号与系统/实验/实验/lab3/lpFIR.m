%% 低通滤波器
function h_lp = lpFIR()
    f_s = 44100;
    % 滤波器指标参数
    fp = 1000;
    fs = 1200;
    Ap = 1;
    As = 100;

    % 转换为firpmord需要的线性值
    rip = [10^(Ap/20)-1, 10^(-As/20)];
    
    % 自动计算最小阶数
    [N, fo, mo, w] = firpmord([fp, fs], [1 0], rip, f_s);
    N = N + 2;
    
    % 设计滤波器
    h_lp = firpm(N, fo, mo, w);
end
