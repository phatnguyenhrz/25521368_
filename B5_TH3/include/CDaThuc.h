#ifndef CDATHUC_H
#define CDATHUC_H


class CDaThuc
{
    private:
        int n;
        float *a;
    public:
        CDaThuc(int bac = 0);
        ~CDaThuc();
        void Nhap();
        void Xuat();
        float Tinh(float x);
        CDaThuc Cong(const CDaThuc &b);
        CDaThuc Tru(const CDaThuc &b);
};

#endif // CDATHUC_H
