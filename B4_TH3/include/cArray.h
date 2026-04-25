#ifndef CARRAY_H
#define CARRAY_H


class cArray
{
    private:
        int n;
        int *a;

    public:
        cArray(int size = 0);
        ~cArray();

        void Xuat();
        void Nhap();

        int dem(int x);
        bool tang();
        int lemin();
        bool snt(int x);
        int sntmax();

        void sorttang();
        void sortgiam();
};

#endif // CARRAY_H
