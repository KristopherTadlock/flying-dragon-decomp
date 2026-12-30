#include "common.h"










void gamePlaySound_func_803454F0(s32);
void func_8031F22C_func_803454F0(s32, s32, s32, s32);
void func_80345BC4_func_803454F0(s32, s32);
void func_80346088_func_803454F0(s32);
void func_80346164_func_803454F0(s32);
void func_803463CC_func_803454F0(s32, s32);
extern s32 D_8020AAA4_func_803454F0;
extern s32 D_8020AAA8_func_803454F0;
extern s32 D_8020ACDC_func_803454F0;
extern s32 D_8035E12C_func_803454F0;
extern s32 D_8035E134_func_803454F0;
extern s32 D_8035E764_func_803454F0;
s32 func_803454F0(s32 arg0, s32 arg1)
{
  s32 var_v1;
  s32 var_v0;
  switch (arg0)
  {
    case 0:
      if (arg1 & 0xC00)
    {
      func_80346088_func_803454F0(arg1);
    }
      if (arg1 & 0x8000)
    {
      gamePlaySound_func_803454F0(0x1F);
      D_8020AAA4_func_803454F0 = 0;
      arg0 += 1;
    }
    else
      if (arg1 & 0x4000)
    {
      gamePlaySound_func_803454F0(0xC9);
      arg0 = 0xFF;
    }
      break;

    case 1:
      if (arg1 & 0x300)
    {
      func_80345BC4_func_803454F0(0, arg1);
    }
      if (arg1 & 0x8000)
    {
      switch (D_8020ACDC_func_803454F0)
      {
        case 0:

        case 1:

        case 2:
          gamePlaySound_func_803454F0(0x1F);
          D_8020AAA4_func_803454F0 = 0x80;
          D_8020AAA8_func_803454F0 = 0;
          if (D_8035E12C_func_803454F0 == 8)
        {
          D_8035E12C_func_803454F0 = D_8035E764_func_803454F0;
        }
          func_8031F22C_func_803454F0(1, D_8035E134_func_803454F0, 1, 0x11);
          arg0 += 1;
          break;

        case 3:
          if (D_8035E12C_func_803454F0 != 8)
        {
          gamePlaySound_func_803454F0(0x1F);
          D_8020AAA4_func_803454F0 = 0x80;
          D_8020AAA8_func_803454F0 = 0;
          func_8031F22C_func_803454F0(1, D_8035E134_func_803454F0, 1, 0x11);
          arg0 += 1;
        }
        else
        {
          gamePlaySound_func_803454F0(0xC9);
        }
          break;

        case 4:
          switch (D_8035E12C_func_803454F0)
        {
          case 0:

          case 1:

          case 5:

          case 7:

          case 9:

          case 10:
            gamePlaySound_func_803454F0(0x1F);
            D_8020AAA4_func_803454F0 = 0x80;
            D_8020AAA8_func_803454F0 = 0;
            func_8031F22C_func_803454F0(1, D_8035E134_func_803454F0, 1, 0x11);
            arg0 += 1;
            break;

          case 2:

          case 3:

          case 4:

          case 6:

          case 8:
            gamePlaySound_func_803454F0(0xC9);
            break;

        }

          break;

        case 5:

        case 6:

        case 7:

        case 12:
          gamePlaySound_func_803454F0(0x1F);
          D_8020AAA4_func_803454F0 = 0x80;
          D_8020AAA8_func_803454F0 = 0x80;
          if (D_8035E12C_func_803454F0 == 8)
        {
          D_8035E12C_func_803454F0 = D_8035E764_func_803454F0;
        }
          arg0 = 0x80;
          break;

        case 8:

        case 9:
          if (D_8035E12C_func_803454F0 != 9)
        {
          gamePlaySound_func_803454F0(0x1F);
          D_8020AAA4_func_803454F0 = 0x80;
          D_8020AAA8_func_803454F0 = 0x80;
          if (D_8035E12C_func_803454F0 == 8)
          {
            D_8035E12C_func_803454F0 = D_8035E764_func_803454F0;
          }
          arg0 = 0x80;
        }
        else
        {
          gamePlaySound_func_803454F0(0xC9);
        }
          break;

        case 10:
          gamePlaySound_func_803454F0(0x1F);
          D_8020AAA4_func_803454F0 = 0x80;
          D_8020AAA8_func_803454F0 = 0x80;
          if (D_8035E12C_func_803454F0 == 8)
        {
          D_8035E12C_func_803454F0 = D_8035E764_func_803454F0;
        }
          arg0 = 0x80;
          break;

        case 11:
          if (D_8035E12C_func_803454F0 == 8)
        {
          D_8035E12C_func_803454F0 = D_8035E764_func_803454F0;
        }
          if (D_8035E12C_func_803454F0 != 1)
        {
          gamePlaySound_func_803454F0(0x1F);
          D_8020AAA4_func_803454F0 = 0x80;
          D_8020AAA8_func_803454F0 = 0x80;
          arg0 = 0x80;
        }
        else
        {
          gamePlaySound_func_803454F0(0xC9);
        }
          break;

      }

    }
      if (arg1 & 0x4000)
    {
      gamePlaySound_func_803454F0(0xC9);
      arg0 -= 1;
    }
    else
    {
      func_80346164_func_803454F0(0);
    }
      break;

    case 2:
      if (arg1 & 0x300)
    {
      func_80345BC4_func_803454F0(1, arg1);
    }
      if (arg1 & 0x8000)
    {
      var_v1 = 0;
      switch (D_8020ACDC_func_803454F0)
      {
        case 3:
          if (D_8035E134_func_803454F0 != 8)
        {
          switch (D_8035E12C_func_803454F0)
          {
            case 0:
              if (D_8035E134_func_803454F0 != 7)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 1:
              if (D_8035E134_func_803454F0 != 4)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 2:
              if (D_8035E134_func_803454F0 != 6)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 3:
              if (D_8035E134_func_803454F0 != 6)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 4:
              if (D_8035E134_func_803454F0 != 7)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 5:
              if (D_8035E134_func_803454F0 != 2)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 6:
              if (D_8035E134_func_803454F0 != 4)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 7:
              if (D_8035E134_func_803454F0 != 3)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 9:
              if (D_8035E134_func_803454F0 != 1)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 10:
              if (D_8035E134_func_803454F0 != 3)
            {
              var_v1 = 1;
              break;
            }
              break;

            default:
              if (D_8035E134_func_803454F0 == 8)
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
          if (D_8035E134_func_803454F0 != 8)
        {
          switch (D_8035E12C_func_803454F0)
          {
            case 0:
              if (D_8035E134_func_803454F0 != 6)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 1:
              if (D_8035E134_func_803454F0 != 3)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 5:
              if (D_8035E134_func_803454F0 != 5)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 7:
              if (D_8035E134_func_803454F0 != 2)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 9:
              if (D_8035E134_func_803454F0 != 9)
            {
              var_v1 = 1;
              break;
            }
              break;

            case 10:
              if (D_8035E134_func_803454F0 != 0)
            {
              var_v1 = 1;
              break;
            }
              break;

            default:
              if (D_8035E134_func_803454F0 == 8)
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
        gamePlaySound_func_803454F0(0x1F);
        if (D_8035E134_func_803454F0 == 8)
        {
          D_8035E134_func_803454F0 = D_8035E764_func_803454F0;
        }
        D_8020AAA8_func_803454F0 = 0x80;
        arg0 = 0x80;
      }
      else
      {
        gamePlaySound_func_803454F0(0xC9);
      }
    }
    else
      if (arg1 & 0x4000)
    {
      gamePlaySound_func_803454F0(0xC9);
      D_8020AAA4_func_803454F0 = 0;
      D_8020AAA8_func_803454F0 = 0x80;
      func_8031F22C_func_803454F0(1, D_8035E134_func_803454F0, 1, 0xC0);
      func_803463CC_func_803454F0(1, D_8035E134_func_803454F0);
      func_803463CC_func_803454F0(0, D_8035E12C_func_803454F0);
      arg0 -= 1;
    }
    else
    {
      func_80346164_func_803454F0(1);
    }
      break;

  }

  return arg0;
}
