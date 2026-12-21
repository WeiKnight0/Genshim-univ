A=[0,1,0;1,1,1;0,1,0];
B=TwoD_conv(A);
disp(B)

function B=TwoD_conv(A)
    [rowA,colA]=size(A);

    B=zeros(2*rowA-1,2*colA-1);
    
    for m=1:2*rowA-1
        for n=1:2*colA-1
            for i=1:rowA
                for j=1:colA
                    r=m-i+1;
                    c=n-j+1;
                    if r>=1&&r<=rowA&&c>=1&&c<=colA
                        B(m,n)=B(m,n)+A(i,j)*A(r,c);
                    end
                end
            end
        end
    end
end
