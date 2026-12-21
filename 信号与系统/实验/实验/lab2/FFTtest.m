function FFTtest()
    % FFTtest.m，这是主程序入口
    while true
        clc;
        disp('----XXX：信号与系统实验2-----');
        disp('请选择一个模式以分析信号x(n)=sin(2πfnT)[u(n)-u(n-N)]的FFT')
        disp('1. 预设参数');
        disp('2. 输入参数');
        disp('3. 退出');
        choice = input('请选择模式(1-3): ');
        
        if choice == 3
            break;
        end
        
        switch choice
            case 1
                preset();
            case 2
                custom();
            otherwise
                disp('输入无效，请重新选择');
        end
        input('按回车键继续...');
    end
end

function preset()
    %预设参数
    disp('下面将分析预设参数下信号x(n)=sin(2πfnT)[u(n)-u(n-N)]的FFT')
    disp('请选择f、N、T的值');
    disp('1. f=50Hz, N=32, T=0.005s');
    disp('2. f=50Hz, N=64, T=0.005s');
    disp('3. f=100Hz, N=32, T=0.0025s');
    disp('4. f=1000Hz, N=32, T=0.0012s');
    disp('5. 情况4补零到64点');
    choice = input('请输入：');

    switch choice
        case 1
            f = 50;
            N = 32; T = 0.005;
            zero_pad = 0;
        case 2
            f = 50; N = 64; T = 0.005;
            zero_pad = 0;
        case 3
            f = 100; N = 32; T = 0.0025;
            zero_pad = 0;
        case 4
            f = 1000; N = 32; T = 0.0012;
            zero_pad = 0;
        case 5
            f = 1000; N = 32; T = 0.0012;
            zero_pad = 32;
        otherwise
            disp('输入无效');
            return;
    end
    
    getFFT(f, N, T, zero_pad);
end

function custom()
    %自定义参数（输入参数）
    disp('下面将分析自定义参数下的信号x(n)=sin(2πfnT)[u(n)-u(n-N)]的FFT')
    f = input('请输入信号频率(Hz)：');
    N = input('请输入采样点数(2的幂)：');
    T = input('请输入采样间隔(s)： ');
    zero_num = input('是否补零？(0为否，1为是)：');
    if zero_num==1
        zero_num=input('请输入补零个数：');
    else 
        zero_num=0;
    end
    
    getFFT(f, N, T, zero_num);
end

function getFFT(f, N, T, zero_pad)
    % 生成并分析信号
    n = 0:N-1;
    x = sin(2*pi*f*n*T);
    
    % 补零处理
    if zero_pad > 0
        x = [x, zeros(1, zero_pad)];
        N_ = N + zero_pad;
    else
        N_ = N;
    end
    
    % 计算FFT
    X = myFFT(x);
    
    % 计算幅度谱并归一化
    X_ = abs(X)/N;
    
    % 计算k轴 (0到N_-1)
    k = 0:N_-1;

    % 绘制频谱图
    figure;
    stem(k, X_, 'filled');
    xlabel('k');
    ylabel('归一化幅度');
    title1 = sprintf('FFT结果 (f=%.1fHz, N=%d, T=%.4fs', f, N, T);
    if zero_pad > 0
        title1 = [title1, sprintf(', 补零到%d点', N_)];
    end
    title([title1, ')']);
    grid on;

    % 显示myFFT结果
    disp('myFFT结果：');
    disp(X);

    Xm = fft(x);% 自带的fft
    disp('matlab自带fft结果：')
    disp(Xm)
end