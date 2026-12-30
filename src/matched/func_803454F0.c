
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
void func_800AC384(s32);
void func_8031F22C(s32, s32, s32, s32);
void func_80345BC4(s32, s32);
void func_80346088(s32);
void func_80346164(s32);
void func_803463CC(s32, s32);
extern s32 D_8020AAA4;
extern s32 D_8020AAA8;
extern s32 D_8020ACDC;
extern s32 D_8035E12C;
extern s32 D_8035E134;
extern s32 D_8035E764;
s32 func_803454F0(s32 arg0, s32 arg1)
{
  s32 var_v1;
  s32 var_v0;
  switch (arg0)
  {
    case 0:
      if (arg1 & 0xC00)
    {
      func_80346088(arg1);
    }
      if (arg1 & 0x8000)
    {
      func_800AC384(0x1F);
      D_8020AAA4 = 0;
      arg0 += 1;
    }
    else
      if (arg1 & 0x4000)
    {
      func_800AC384(0xC9);
      arg0 = 0xFF;
    }
      break;

    case 1:
      if (arg1 & 0x300)
    {
      func_80345BC4(0, arg1);
    }
      if (arg1 & 0x8000)
    {
      switch (D_8020ACDC)
      {
        case 0:

        case 1:

        case 2:
          func_800AC384(0x1F);
          D_8020AAA4 = 0x80;
          D_8020AAA8 = 0;
          if (D_8035E12C == 8)
        {
          D_8035E12C = D_8035E764;
        }
          func_8031F22C(1, D_8035E134, 1, 0x11);
          arg0 += 1;
          break;

        case 3:
          if (D_8035E12C != 8)
        {
          func_800AC384(0x1F);
          D_8020AAA4 = 0x80;
          D_8020AAA8 = 0;
          func_8031F22C(1, D_8035E134, 1, 0x11);
          arg0 += 1;
        }
        else
        {
          func_800AC384(0xC9);
        }
          break;

        case 4:
          switch (D_8035E12C)
        {
          case 0:

          case 1:

          case 5:

          case 7:

          case 9:

          case 10:
            func_800AC384(0x1F);
            D_8020AAA4 = 0x80;
            D_8020AAA8 = 0;
            func_8031F22C(1, D_8035E134, 1, 0x11);
            arg0 += 1;
            break;

          case 2:

          case 3:

          case 4:

          case 6:

          case 8:
            func_800AC384(0xC9);
            break;

        }

          break;

        case 5:

        case 6:

        case 7:

        case 12:
          func_800AC384(0x1F);
          D_8020AAA4 = 0x80;
          D_8020AAA8 = 0x80;
          if (D_8035E12C == 8)
        {
          D_8035E12C = D_8035E764;
        }
          arg0 = 0x80;
          break;

        case 8:

        case 9:
          if (D_8035E12C != 9)
        {
          func_800AC384(0x1F);
          D_8020AAA4 = 0x80;
          D_8020AAA8 = 0x80;
          if (D_8035E12C == 8)
          {
            D_8035E12C = D_8035E764;
          }
          arg0 = 0x80;
        }
        else
        {
          func_800AC384(0xC9);
        }
          break;

        case 10:
          func_800AC384(0x1F);
          D_8020AAA4 = 0x80;
          D_8020AAA8 = 0x80;
          if (D_8035E12C == 8)
        {
          D_8035E12C = D_8035E764;
        }
          arg0 = 0x80;
          break;

        case 11:
          if (D_8035E12C == 8)
        {
          D_8035E12C = D_8035E764;
        }
          if (D_8035E12C != 1)
        {
          func_800AC384(0x1F);
          D_8020AAA4 = 0x80;
          D_8020AAA8 = 0x80;
          arg0 = 0x80;
        }
        else
        {
          func_800AC384(0xC9);
        }
          break;

      }

    }
      if (arg1 & 0x4000)
    {
      func_800AC384(0xC9);
      arg0 -= 1;
    }
    else
    {
      func_80346164(0);
    }
      break;

    case 2:
      if (arg1 & 0x300)
    {
      func_80345BC4(1, arg1);
    }
      if (arg1 & 0x8000)
    {
      var_v1 = 0;
      switch (D_8020ACDC)
      {
        case 3:
          if (D_8035E134 != 8)
        {
          switch (D_8035E12C)
          {
            case 0:
              if (D_8035E134 != 7)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 1:
              if (D_8035E134 != 4)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 2:
              if (D_8035E134 != 6)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 3:
              if (D_8035E134 != 6)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 4:
              if (D_8035E134 != 7)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 5:
              if (D_8035E134 != 2)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 6:
              if (D_8035E134 != 4)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 7:
              if (D_8035E134 != 3)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 9:
              if (D_8035E134 != 1)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 10:
              if (D_8035E134 != 3)
            {
              var_v1 = 1;
              break;
            }
              break;

            default:
              if (D_8035E134 == 8)
            {
              var_v1 = 1;
              break;
            }
              break;

          }

        }
        else
        {
          var_v1 = 1;
        }
          break;

        case 4:
          if (D_8035E134 != 8)
        {
          switch (D_8035E12C)
          {
            case 0:
              if (D_8035E134 != 6)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 1:
              if (D_8035E134 != 3)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 5:
              if (D_8035E134 != 5)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 7:
              if (D_8035E134 != 2)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 9:
              if (D_8035E134 != 9)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 10:
              if (D_8035E134 != 0)
            {
              var_v1 = 1;
              break;
            }
              break;

            default:
              if (D_8035E134 == 8)
            {
              var_v1 = 1;
              break;
            }
              break;

          }

        }
        else
        {
          var_v1 = 1;
        }
          break;

      }

      if (var_v1 == 0)
      {
        func_800AC384(0x1F);
        if (D_8035E134 == 8)
        {
          D_8035E134 = D_8035E764;
        }
        D_8020AAA8 = 0x80;
        arg0 = 0x80;
      }
      else
      {
        func_800AC384(0xC9);
      }
    }
    else
      if (arg1 & 0x4000)
    {
      func_800AC384(0xC9);
      D_8020AAA4 = 0;
      D_8020AAA8 = 0x80;
      func_8031F22C(1, D_8035E134, 1, 0xC0);
      func_803463CC(1, D_8035E134);
      func_803463CC(0, D_8035E12C);
      arg0 -= 1;
    }
    else
    {
      func_80346164(1);
    }
      break;

  }

  return arg0;
}
