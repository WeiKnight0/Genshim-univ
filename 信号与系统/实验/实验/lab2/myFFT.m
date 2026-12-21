function X = myFFT(x)
    L = length(x);
    if (bitand(L, L-1) ~= 0)
        error('输入长度必须是2的整数幂');
    end

    if L==2
        X=zeros(2,1);
        X(1)=x(1)+x(2);
        X(2)=x(1)-x(2);
        return
    end
    
    %抽取奇偶序列
    x1 = x(2:2:end);
    x2 = x(1:2:end); 

	%计算X1和X2
    X1 = myFFT(x1);
    X2 = myFFT(x2);

    X = zeros(1, L);%生成全0序列
    for k = 1:L/2
        W = exp(-1j*2*pi*(k-1)/L);%计算W
        X(k)=X2(k) + W * X1(k);%前一半
        X(k + L/2)=X2(k)-W * X1(k);%后一半
    end
end