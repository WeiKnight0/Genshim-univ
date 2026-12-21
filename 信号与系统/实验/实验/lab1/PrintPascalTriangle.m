function PrintPascalTriangle()%打印杨辉三角，n为杨辉三角的行数
    
    n=input("Please enter a integer for Pascal Triangle\n");

    if (~isnumeric(n))||(n~=round(n))||(n<0)
        disp('Input Error!!\n');
        return
    end
    A = zeros(n,n);
    A(1,1)=1;
    for i=2:n
        A(i,1)=1;
        A(i,i)=1;
        for j=2:i-1
            A(i,j)=A(i-1,j-1)+A(i-1,j);
        end
    end

    for i=1:n
        for j = 1:i
            fprintf('%d ', A(i, j));
        end
        fprintf('\n');
    end
end