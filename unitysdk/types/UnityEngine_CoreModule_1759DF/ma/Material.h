#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bl/BlendState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/de/DepthState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ob/Object.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ra/RasterState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sh/ShaderKeyword.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StencilState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define UNITYENGINE_MATERIAL_CTOR_OFFSET UNITYSDK_OFFSET(0x2159F500)
#define UNITYENGINE_MATERIAL_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x2159F510)
#define UNITYENGINE_MATERIAL_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x2159F350)
#define UNITYENGINE_MATERIAL_CREATE_OFFSET UNITYSDK_OFFSET(0x2159F320)
#define UNITYENGINE_MATERIAL_SETSHADERPASSENABLEDIMPL0_OFFSET UNITYSDK_OFFSET(0x2159F360)
#define UNITYENGINE_MATERIAL_SETSHADERPASSENABLEDIMPL1_OFFSET UNITYSDK_OFFSET(0x2159F370)
#define UNITYENGINE_MATERIAL_SETSHADERPASSENABLED_OFFSET UNITYSDK_OFFSET(0x2159F380)
#define UNITYENGINE_MATERIAL_SETSHADERALLPASSENABLED_OFFSET UNITYSDK_OFFSET(0x2159F3B0)
#define UNITYENGINE_MATERIAL_GETSHADERPASSENABLEDIMPL0_OFFSET UNITYSDK_OFFSET(0x2159F3C0)
#define UNITYENGINE_MATERIAL_GETSHADERPASSENABLEDIMPL1_OFFSET UNITYSDK_OFFSET(0x2159F3D0)
#define UNITYENGINE_MATERIAL_GETSHADERPASSENABLED_OFFSET UNITYSDK_OFFSET(0x2159F3E0)
#define UNITYENGINE_MATERIAL_TRYUSEORIGINMAT_OFFSET UNITYSDK_OFFSET(0x2159F410)
#define UNITYENGINE_MATERIAL_SETFLOATNOTDIRY_OFFSET UNITYSDK_OFFSET(0x2159F420)
#define UNITYENGINE_MATERIAL_HASDEFAULTTEXPROP_OFFSET UNITYSDK_OFFSET(0x2159F430)
#define UNITYENGINE_MATERIAL_HASDEFAULTFLOATPROP_OFFSET UNITYSDK_OFFSET(0x2159F440)
#define UNITYENGINE_MATERIAL_HASDEFAULTVECTORPROP_OFFSET UNITYSDK_OFFSET(0x2159F450)
#define UNITYENGINE_MATERIAL_FORCEBUILDSHADERKEYWORDSET_OFFSET UNITYSDK_OFFSET(0x2159F460)
#define UNITYENGINE_MATERIAL_SETGROUPCBINDEX_OFFSET UNITYSDK_OFFSET(0x2159F470)
#define UNITYENGINE_MATERIAL_GETGROUPCBINDEX_OFFSET UNITYSDK_OFFSET(0x2159F480)
#define UNITYENGINE_MATERIAL_SETGROUPCBTYPENAMES_OFFSET UNITYSDK_OFFSET(0x2159F490)
#define UNITYENGINE_MATERIAL_ALLOCGROUPCBCOUNT_OFFSET UNITYSDK_OFFSET(0x2159F4A0)
#define UNITYENGINE_MATERIAL_RELEASEGROUPCB_OFFSET UNITYSDK_OFFSET(0x2159F4B0)
#define UNITYENGINE_MATERIAL_UPDATEGROUPCBDATA_OFFSET UNITYSDK_OFFSET(0x2159F4C0)
#define UNITYENGINE_MATERIAL_CREATEWITHSHADER_OFFSET UNITYSDK_OFFSET(0x2159F4D0)
#define UNITYENGINE_MATERIAL_CREATEWITHMATERIAL_OFFSET UNITYSDK_OFFSET(0x2159F4E0)
#define UNITYENGINE_MATERIAL_CREATEWITHSTRING_OFFSET UNITYSDK_OFFSET(0x2159F4F0)
#define UNITYENGINE_MATERIAL_GETDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x2159F520)
#define UNITYENGINE_MATERIAL_GETDEFAULTPARTICLEMATERIAL_OFFSET UNITYSDK_OFFSET(0x2159F530)
#define UNITYENGINE_MATERIAL_GETDEFAULTLINEMATERIAL_OFFSET UNITYSDK_OFFSET(0x2159F540)
#define UNITYENGINE_MATERIAL_GET_SHADER_OFFSET UNITYSDK_OFFSET(0x2159F550)
#define UNITYENGINE_MATERIAL_SET_SHADER_OFFSET UNITYSDK_OFFSET(0x2159F560)
#define UNITYENGINE_MATERIAL_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x2159F570)
#define UNITYENGINE_MATERIAL_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x2159F660)
#define UNITYENGINE_MATERIAL_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x2159F730)
#define UNITYENGINE_MATERIAL_SET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x2159F7B0)
#define UNITYENGINE_MATERIAL_GET_MAINTEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0x2159F840)
#define UNITYENGINE_MATERIAL_SET_MAINTEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0x2159F910)
#define UNITYENGINE_MATERIAL_GET_MAINTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x2159F9C0)
#define UNITYENGINE_MATERIAL_SET_MAINTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x2159FA90)
#define UNITYENGINE_MATERIAL_GETFIRSTPROPERTYNAMEIDBYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x2159F5D0)
#define UNITYENGINE_MATERIAL_HASPROPERTY_OFFSET UNITYSDK_OFFSET(0x2159FB40)
#define UNITYENGINE_MATERIAL_HASPROPERTY_OFFSET_2 UNITYSDK_OFFSET(0x2159FB50)
#define UNITYENGINE_MATERIAL_GET_RENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x2159FB80)
#define UNITYENGINE_MATERIAL_SET_RENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x2159FB90)
#define UNITYENGINE_MATERIAL_GET_RAWRENDERQUEUE_OFFSET UNITYSDK_OFFSET(0x2159FBA0)
#define UNITYENGINE_MATERIAL_ENABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x2159FBB0)
#define UNITYENGINE_MATERIAL_DISABLEKEYWORD_OFFSET UNITYSDK_OFFSET(0x2159FBC0)
#define UNITYENGINE_MATERIAL_ISKEYWORDENABLED_OFFSET UNITYSDK_OFFSET(0x2159FBD0)
#define UNITYENGINE_MATERIAL_ENABLEKEYWORDBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x2159FBE0)
#define UNITYENGINE_MATERIAL_DISABLEKEYWORDBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x2159FC10)
#define UNITYENGINE_MATERIAL_ISKEYWORDENABLEDBYKEYWORD_OFFSET UNITYSDK_OFFSET(0x2159FC40)
#define UNITYENGINE_MATERIAL_ENABLEKEYWORD_OFFSET_2 UNITYSDK_OFFSET(0x2159FC70)
#define UNITYENGINE_MATERIAL_DISABLEKEYWORD_OFFSET_2 UNITYSDK_OFFSET(0x2159FC90)
#define UNITYENGINE_MATERIAL_ISKEYWORDENABLED_OFFSET_2 UNITYSDK_OFFSET(0x2159FCB0)
#define UNITYENGINE_MATERIAL_GET_GLOBALILLUMINATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x2159FCD0)
#define UNITYENGINE_MATERIAL_SET_GLOBALILLUMINATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x2159FCE0)
#define UNITYENGINE_MATERIAL_GET_DOUBLESIDEDGI_OFFSET UNITYSDK_OFFSET(0x2159FCF0)
#define UNITYENGINE_MATERIAL_SET_DOUBLESIDEDGI_OFFSET UNITYSDK_OFFSET(0x2159FD00)
#define UNITYENGINE_MATERIAL_GET_ENABLEINSTANCING_OFFSET UNITYSDK_OFFSET(0x215997C0)
#define UNITYENGINE_MATERIAL_SET_ENABLEINSTANCING_OFFSET UNITYSDK_OFFSET(0x2159FD10)
#define UNITYENGINE_MATERIAL_GET_PASSCOUNT_OFFSET UNITYSDK_OFFSET(0x2159FD20)
#define UNITYENGINE_MATERIAL_SETSHADERPASSENABLED_OFFSET_2 UNITYSDK_OFFSET(0x2159FD30)
#define UNITYENGINE_MATERIAL_GETSHADERPASSENABLED_OFFSET_2 UNITYSDK_OFFSET(0x2159FD40)
#define UNITYENGINE_MATERIAL_GETPASSNAME_OFFSET UNITYSDK_OFFSET(0x2159FD50)
#define UNITYENGINE_MATERIAL_FINDPASS_OFFSET UNITYSDK_OFFSET(0x2159FD60)
#define UNITYENGINE_MATERIAL_SETOVERRIDETAG_OFFSET UNITYSDK_OFFSET(0x2159FD70)
#define UNITYENGINE_MATERIAL_GETTAGIMPL_OFFSET UNITYSDK_OFFSET(0x2159FD80)
#define UNITYENGINE_MATERIAL_GETTAG_OFFSET UNITYSDK_OFFSET(0x2159FD90)
#define UNITYENGINE_MATERIAL_GETTAG_OFFSET_2 UNITYSDK_OFFSET(0x2159FDA0)
#define UNITYENGINE_MATERIAL_LERP_OFFSET UNITYSDK_OFFSET(0x2159FDC0)
#define UNITYENGINE_MATERIAL_SETPASS_OFFSET UNITYSDK_OFFSET(0x2159FDD0)
#define UNITYENGINE_MATERIAL_COPYPROPERTIESFROMMATERIAL_OFFSET UNITYSDK_OFFSET(0x2159FDE0)
#define UNITYENGINE_MATERIAL_ADDPROPERTIESFROMMATERIAL_OFFSET UNITYSDK_OFFSET(0x2159FDF0)
#define UNITYENGINE_MATERIAL_GETSHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x2159FE00)
#define UNITYENGINE_MATERIAL_SETSHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x2159FE10)
#define UNITYENGINE_MATERIAL_GET_SHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x2159FE20)
#define UNITYENGINE_MATERIAL_SET_SHADERKEYWORDS_OFFSET UNITYSDK_OFFSET(0x2159FE30)
#define UNITYENGINE_MATERIAL_COMPUTECRC_OFFSET UNITYSDK_OFFSET(0x2159FE40)
#define UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMES_OFFSET UNITYSDK_OFFSET(0x2159FE50)
#define UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDS_OFFSET UNITYSDK_OFFSET(0x2159FE60)
#define UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMESINTERNAL_OFFSET UNITYSDK_OFFSET(0x2159FE70)
#define UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDSINTERNAL_OFFSET UNITYSDK_OFFSET(0x2159FE80)
#define UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMES_OFFSET_2 UNITYSDK_OFFSET(0x2159FE90)
#define UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDS_OFFSET_2 UNITYSDK_OFFSET(0x2159FEA0)
#define UNITYENGINE_MATERIAL_SETFLOATIMPL_OFFSET UNITYSDK_OFFSET(0x2159FEB0)
#define UNITYENGINE_MATERIAL_SETCOLORIMPL_OFFSET UNITYSDK_OFFSET(0x2159FEC0)
#define UNITYENGINE_MATERIAL_SETMATRIXIMPL_OFFSET UNITYSDK_OFFSET(0x2159FEE0)
#define UNITYENGINE_MATERIAL_SETTEXTUREIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF00)
#define UNITYENGINE_MATERIAL_SETRENDERTEXTUREIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF10)
#define UNITYENGINE_MATERIAL_SETBUFFERIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF20)
#define UNITYENGINE_MATERIAL_SETBUFFERBYIDIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF30)
#define UNITYENGINE_MATERIAL_SETCONSTANTBUFFERIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF40)
#define UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF50)
#define UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF60)
#define UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF70)
#define UNITYENGINE_MATERIAL_GETFLOATIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF80)
#define UNITYENGINE_MATERIAL_GETCOLORIMPL_OFFSET UNITYSDK_OFFSET(0x2159FF90)
#define UNITYENGINE_MATERIAL_GETMATRIXIMPL_OFFSET UNITYSDK_OFFSET(0x2159FFE0)
#define UNITYENGINE_MATERIAL_GETTEXTUREIMPL_OFFSET UNITYSDK_OFFSET(0x215A0050)
#define UNITYENGINE_MATERIAL_SETFLOATARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0060)
#define UNITYENGINE_MATERIAL_SETVECTORARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0070)
#define UNITYENGINE_MATERIAL_SETCOLORARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0080)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0090)
#define UNITYENGINE_MATERIAL_GETFLOATARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A00A0)
#define UNITYENGINE_MATERIAL_GETVECTORARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A00B0)
#define UNITYENGINE_MATERIAL_GETCOLORARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A00C0)
#define UNITYENGINE_MATERIAL_GETMATRIXARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A00D0)
#define UNITYENGINE_MATERIAL_GETFLOATARRAYCOUNTIMPL_OFFSET UNITYSDK_OFFSET(0x215A00E0)
#define UNITYENGINE_MATERIAL_GETVECTORARRAYCOUNTIMPL_OFFSET UNITYSDK_OFFSET(0x215A00F0)
#define UNITYENGINE_MATERIAL_GETCOLORARRAYCOUNTIMPL_OFFSET UNITYSDK_OFFSET(0x215A0100)
#define UNITYENGINE_MATERIAL_GETMATRIXARRAYCOUNTIMPL_OFFSET UNITYSDK_OFFSET(0x215A0110)
#define UNITYENGINE_MATERIAL_EXTRACTFLOATARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0120)
#define UNITYENGINE_MATERIAL_EXTRACTVECTORARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0130)
#define UNITYENGINE_MATERIAL_EXTRACTCOLORARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0140)
#define UNITYENGINE_MATERIAL_EXTRACTMATRIXARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x215A0150)
#define UNITYENGINE_MATERIAL_GETTEXTURESCALEANDOFFSETIMPL_OFFSET UNITYSDK_OFFSET(0x215A0160)
#define UNITYENGINE_MATERIAL_SETTEXTUREOFFSETIMPL_OFFSET UNITYSDK_OFFSET(0x215A01B0)
#define UNITYENGINE_MATERIAL_SETTEXTURESCALEIMPL_OFFSET UNITYSDK_OFFSET(0x215A01E0)
#define UNITYENGINE_MATERIAL_GETDEPTHSTATE_OFFSET UNITYSDK_OFFSET(0x215A0210)
#define UNITYENGINE_MATERIAL_GETRASTERSTATE_OFFSET UNITYSDK_OFFSET(0x215A0240)
#define UNITYENGINE_MATERIAL_GETSTENCILSTATE_OFFSET UNITYSDK_OFFSET(0x215A0290)
#define UNITYENGINE_MATERIAL_GETBLENDSTATE_OFFSET UNITYSDK_OFFSET(0x215A02F0)
#define UNITYENGINE_MATERIAL_CONTAINSPIXELDISCARDINSTRUCTION_OFFSET UNITYSDK_OFFSET(0x215A0370)
#define UNITYENGINE_MATERIAL_REQUIRESCOMPUTEBUFFER_OFFSET UNITYSDK_OFFSET(0x215A0380)
#define UNITYENGINE_MATERIAL_SETUSECONSERVATIVERASTERIZATION_OFFSET UNITYSDK_OFFSET(0x215A0390)
#define UNITYENGINE_MATERIAL_GETEMPTYDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x215A03A0)
#define UNITYENGINE_MATERIAL_RESOLVEEMPTYDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x215A03B0)
#define UNITYENGINE_MATERIAL_UNINITEMPTYDEFAULTMATERIAL_OFFSET UNITYSDK_OFFSET(0x215A03C0)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x215A03D0)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A0480)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x215A04A0)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A0550)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET UNITYSDK_OFFSET(0x215A0570)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A0620)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET UNITYSDK_OFFSET(0x215A0640)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A0730)
#define UNITYENGINE_MATERIAL_EXTRACTFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x215A0750)
#define UNITYENGINE_MATERIAL_EXTRACTVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x215A0870)
#define UNITYENGINE_MATERIAL_EXTRACTCOLORARRAY_OFFSET UNITYSDK_OFFSET(0x215A0990)
#define UNITYENGINE_MATERIAL_EXTRACTMATRIXARRAY_OFFSET UNITYSDK_OFFSET(0x215A0AB0)
#define UNITYENGINE_MATERIAL_SETFLOAT_OFFSET UNITYSDK_OFFSET(0x215A0BD0)
#define UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x215A0C10)
#define UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_3 UNITYSDK_OFFSET(0x215A0C20)
#define UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_4 UNITYSDK_OFFSET(0x215A0C60)
#define UNITYENGINE_MATERIAL_SETINT_OFFSET UNITYSDK_OFFSET(0x215A0C70)
#define UNITYENGINE_MATERIAL_SETINT_OFFSET_2 UNITYSDK_OFFSET(0x215A0CB0)
#define UNITYENGINE_MATERIAL_SETINT_OFFSET_3 UNITYSDK_OFFSET(0x215A0CD0)
#define UNITYENGINE_MATERIAL_SETINT_OFFSET_4 UNITYSDK_OFFSET(0x215A0D10)
#define UNITYENGINE_MATERIAL_SETCOLOR_OFFSET UNITYSDK_OFFSET(0x2159F6F0)
#define UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x2159F6C0)
#define UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_3 UNITYSDK_OFFSET(0x215A0D20)
#define UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_4 UNITYSDK_OFFSET(0x215A0D60)
#define UNITYENGINE_MATERIAL_SETVECTOR_OFFSET UNITYSDK_OFFSET(0x215A0D80)
#define UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_2 UNITYSDK_OFFSET(0x215A0DC0)
#define UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_3 UNITYSDK_OFFSET(0x215A0DF0)
#define UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_4 UNITYSDK_OFFSET(0x215A0E30)
#define UNITYENGINE_MATERIAL_SETMATRIX_OFFSET UNITYSDK_OFFSET(0x215A0E50)
#define UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_2 UNITYSDK_OFFSET(0x215A0EB0)
#define UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_3 UNITYSDK_OFFSET(0x215A0EF0)
#define UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_4 UNITYSDK_OFFSET(0x215A0F50)
#define UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET UNITYSDK_OFFSET(0x2159F810)
#define UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x2159F800)
#define UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_3 UNITYSDK_OFFSET(0x215A0F90)
#define UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_4 UNITYSDK_OFFSET(0x215A0FD0)
#define UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_5 UNITYSDK_OFFSET(0x215A0FE0)
#define UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_6 UNITYSDK_OFFSET(0x215A1020)
#define UNITYENGINE_MATERIAL_SETBUFFER_OFFSET UNITYSDK_OFFSET(0x215A1030)
#define UNITYENGINE_MATERIAL_SETBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x215A1060)
#define UNITYENGINE_MATERIAL_SETBUFFERBYID_OFFSET UNITYSDK_OFFSET(0x215A1070)
#define UNITYENGINE_MATERIAL_SETBUFFERBYID_OFFSET_2 UNITYSDK_OFFSET(0x215A10A0)
#define UNITYENGINE_MATERIAL_SETCONSTANTBUFFER_OFFSET UNITYSDK_OFFSET(0x215A10B0)
#define UNITYENGINE_MATERIAL_SETCONSTANTBUFFER_OFFSET_2 UNITYSDK_OFFSET(0x215A10F0)
#define UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAY_OFFSET UNITYSDK_OFFSET(0x215A1100)
#define UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A1130)
#define UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAY_OFFSET UNITYSDK_OFFSET(0x215A1140)
#define UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A1170)
#define UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAY_OFFSET UNITYSDK_OFFSET(0x215A1180)
#define UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A11B0)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A11C0)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A1240)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_5 UNITYSDK_OFFSET(0x215A12C0)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_6 UNITYSDK_OFFSET(0x215A1350)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_7 UNITYSDK_OFFSET(0x215A13D0)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_8 UNITYSDK_OFFSET(0x215A1410)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_9 UNITYSDK_OFFSET(0x215A1440)
#define UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_10 UNITYSDK_OFFSET(0x215A1490)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A14C0)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A1540)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_5 UNITYSDK_OFFSET(0x215A15C0)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_6 UNITYSDK_OFFSET(0x215A1650)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_7 UNITYSDK_OFFSET(0x215A16D0)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_8 UNITYSDK_OFFSET(0x215A1710)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_9 UNITYSDK_OFFSET(0x215A1740)
#define UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_10 UNITYSDK_OFFSET(0x215A1790)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A17C0)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A1840)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_5 UNITYSDK_OFFSET(0x215A18C0)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_6 UNITYSDK_OFFSET(0x215A1950)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_7 UNITYSDK_OFFSET(0x215A19D0)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_8 UNITYSDK_OFFSET(0x215A1A10)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_9 UNITYSDK_OFFSET(0x215A1A40)
#define UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_10 UNITYSDK_OFFSET(0x215A1A90)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A1AC0)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A1B40)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_5 UNITYSDK_OFFSET(0x215A1BC0)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_6 UNITYSDK_OFFSET(0x215A1C50)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_7 UNITYSDK_OFFSET(0x215A1CD0)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_8 UNITYSDK_OFFSET(0x215A1D10)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_9 UNITYSDK_OFFSET(0x215A1D40)
#define UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_10 UNITYSDK_OFFSET(0x215A1D90)
#define UNITYENGINE_MATERIAL_GETFLOAT_OFFSET UNITYSDK_OFFSET(0x215A1DC0)
#define UNITYENGINE_MATERIAL_GETFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x215A1DF0)
#define UNITYENGINE_MATERIAL_GETINT_OFFSET UNITYSDK_OFFSET(0x215A1E00)
#define UNITYENGINE_MATERIAL_GETINT_OFFSET_2 UNITYSDK_OFFSET(0x215A1E30)
#define UNITYENGINE_MATERIAL_GETCOLOR_OFFSET UNITYSDK_OFFSET(0x2159F620)
#define UNITYENGINE_MATERIAL_GETCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x2159F5E0)
#define UNITYENGINE_MATERIAL_GETVECTOR_OFFSET UNITYSDK_OFFSET(0x215A1E50)
#define UNITYENGINE_MATERIAL_GETVECTOR_OFFSET_2 UNITYSDK_OFFSET(0x215A1E90)
#define UNITYENGINE_MATERIAL_GETMATRIX_OFFSET UNITYSDK_OFFSET(0x215A1ED0)
#define UNITYENGINE_MATERIAL_GETMATRIX_OFFSET_2 UNITYSDK_OFFSET(0x215A1F40)
#define UNITYENGINE_MATERIAL_GETTEXTURE_OFFSET UNITYSDK_OFFSET(0x2159F780)
#define UNITYENGINE_MATERIAL_GETTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x2159F770)
#define UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET UNITYSDK_OFFSET(0x215A1FA0)
#define UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A1FF0)
#define UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET UNITYSDK_OFFSET(0x215A2030)
#define UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A2080)
#define UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET UNITYSDK_OFFSET(0x215A20C0)
#define UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A2110)
#define UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET UNITYSDK_OFFSET(0x215A2150)
#define UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_2 UNITYSDK_OFFSET(0x215A21A0)
#define UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A21E0)
#define UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A2210)
#define UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A2220)
#define UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A2250)
#define UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A2260)
#define UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A2290)
#define UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_3 UNITYSDK_OFFSET(0x215A22A0)
#define UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_4 UNITYSDK_OFFSET(0x215A22D0)
#define UNITYENGINE_MATERIAL_SETTEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0x2159F980)
#define UNITYENGINE_MATERIAL_SETTEXTUREOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x2159F960)
#define UNITYENGINE_MATERIAL_SETTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x2159FB00)
#define UNITYENGINE_MATERIAL_SETTEXTURESCALE_OFFSET_2 UNITYSDK_OFFSET(0x2159FAE0)
#define UNITYENGINE_MATERIAL_GETTEXTUREOFFSET_OFFSET UNITYSDK_OFFSET(0x2159F8D0)
#define UNITYENGINE_MATERIAL_GETTEXTUREOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x2159F8A0)
#define UNITYENGINE_MATERIAL_GETTEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x2159FA50)
#define UNITYENGINE_MATERIAL_GETTEXTURESCALE_OFFSET_2 UNITYSDK_OFFSET(0x2159FA20)
#define UNITYENGINE_MATERIAL_CLEARUNUSEDPROPERTIES_OFFSET UNITYSDK_OFFSET(0x215A22E0)
#define UNITYENGINE_MATERIAL_ENABLEKEYWORDBYKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159FC00)
#define UNITYENGINE_MATERIAL_DISABLEKEYWORDBYKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159FC30)
#define UNITYENGINE_MATERIAL_ISKEYWORDENABLEDBYKEYWORD_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159FC60)
#define UNITYENGINE_MATERIAL_SETCOLORIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159FED0)
#define UNITYENGINE_MATERIAL_SETMATRIXIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159FEF0)
#define UNITYENGINE_MATERIAL_GETCOLORIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x2159FFD0)
#define UNITYENGINE_MATERIAL_GETMATRIXIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A0040)
#define UNITYENGINE_MATERIAL_GETTEXTURESCALEANDOFFSETIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A01A0)
#define UNITYENGINE_MATERIAL_SETTEXTUREOFFSETIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A01D0)
#define UNITYENGINE_MATERIAL_SETTEXTURESCALEIMPL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A0200)
#define UNITYENGINE_MATERIAL_GETDEPTHSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A0230)
#define UNITYENGINE_MATERIAL_GETRASTERSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A0280)
#define UNITYENGINE_MATERIAL_GETSTENCILSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A02E0)
#define UNITYENGINE_MATERIAL_GETBLENDSTATE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215A0360)

namespace UnityEngine {
namespace offsets {
struct Material_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4140u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2159F500u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x2159F510u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x2159F350u;
    static constexpr ::std::uintptr_t kRva_Create = 0x2159F320u;
    static constexpr ::std::uintptr_t kRva_SetShaderPassEnabledImpl0 = 0x2159F360u;
    static constexpr ::std::uintptr_t kRva_SetShaderPassEnabledImpl1 = 0x2159F370u;
    static constexpr ::std::uintptr_t kRva_SetShaderPassEnabled = 0x2159F380u;
    static constexpr ::std::uintptr_t kRva_SetShaderAllPassEnabled = 0x2159F3B0u;
    static constexpr ::std::uintptr_t kRva_GetShaderPassEnabledImpl0 = 0x2159F3C0u;
    static constexpr ::std::uintptr_t kRva_GetShaderPassEnabledImpl1 = 0x2159F3D0u;
    static constexpr ::std::uintptr_t kRva_GetShaderPassEnabled = 0x2159F3E0u;
    static constexpr ::std::uintptr_t kRva_TryUseOriginMat = 0x2159F410u;
    static constexpr ::std::uintptr_t kRva_SetFloatNotDiry = 0x2159F420u;
    static constexpr ::std::uintptr_t kRva_HasDefaultTexProp = 0x2159F430u;
    static constexpr ::std::uintptr_t kRva_HasDefaultFloatProp = 0x2159F440u;
    static constexpr ::std::uintptr_t kRva_HasDefaultVectorProp = 0x2159F450u;
    static constexpr ::std::uintptr_t kRva_ForceBuildShaderKeywordSet = 0x2159F460u;
    static constexpr ::std::uintptr_t kRva_SetGroupCBIndex = 0x2159F470u;
    static constexpr ::std::uintptr_t kRva_GetGroupCBIndex = 0x2159F480u;
    static constexpr ::std::uintptr_t kRva_SetGroupCBTypeNames = 0x2159F490u;
    static constexpr ::std::uintptr_t kRva_AllocGroupCBCount = 0x2159F4A0u;
    static constexpr ::std::uintptr_t kRva_ReleaseGroupCB = 0x2159F4B0u;
    static constexpr ::std::uintptr_t kRva_UpdateGroupCBData = 0x2159F4C0u;
    static constexpr ::std::uintptr_t kRva_CreateWithShader = 0x2159F4D0u;
    static constexpr ::std::uintptr_t kRva_CreateWithMaterial = 0x2159F4E0u;
    static constexpr ::std::uintptr_t kRva_CreateWithString = 0x2159F4F0u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMaterial = 0x2159F520u;
    static constexpr ::std::uintptr_t kRva_GetDefaultParticleMaterial = 0x2159F530u;
    static constexpr ::std::uintptr_t kRva_GetDefaultLineMaterial = 0x2159F540u;
    static constexpr ::std::uintptr_t kRva_get_shader = 0x2159F550u;
    static constexpr ::std::uintptr_t kRva_set_shader = 0x2159F560u;
    static constexpr ::std::uintptr_t kRva_get_color = 0x2159F570u;
    static constexpr ::std::uintptr_t kRva_set_color = 0x2159F660u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x2159F730u;
    static constexpr ::std::uintptr_t kRva_set_mainTexture = 0x2159F7B0u;
    static constexpr ::std::uintptr_t kRva_get_mainTextureOffset = 0x2159F840u;
    static constexpr ::std::uintptr_t kRva_set_mainTextureOffset = 0x2159F910u;
    static constexpr ::std::uintptr_t kRva_get_mainTextureScale = 0x2159F9C0u;
    static constexpr ::std::uintptr_t kRva_set_mainTextureScale = 0x2159FA90u;
    static constexpr ::std::uintptr_t kRva_GetFirstPropertyNameIdByAttribute = 0x2159F5D0u;
    static constexpr ::std::uintptr_t kRva_HasProperty = 0x2159FB40u;
    static constexpr ::std::uintptr_t kRva_HasProperty_2 = 0x2159FB50u;
    static constexpr ::std::uintptr_t kRva_get_renderQueue = 0x2159FB80u;
    static constexpr ::std::uintptr_t kRva_set_renderQueue = 0x2159FB90u;
    static constexpr ::std::uintptr_t kRva_get_rawRenderQueue = 0x2159FBA0u;
    static constexpr ::std::uintptr_t kRva_EnableKeyword = 0x2159FBB0u;
    static constexpr ::std::uintptr_t kRva_DisableKeyword = 0x2159FBC0u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabled = 0x2159FBD0u;
    static constexpr ::std::uintptr_t kRva_EnableKeywordByKeyword = 0x2159FBE0u;
    static constexpr ::std::uintptr_t kRva_DisableKeywordByKeyword = 0x2159FC10u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabledByKeyword = 0x2159FC40u;
    static constexpr ::std::uintptr_t kRva_EnableKeyword_2 = 0x2159FC70u;
    static constexpr ::std::uintptr_t kRva_DisableKeyword_2 = 0x2159FC90u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabled_2 = 0x2159FCB0u;
    static constexpr ::std::uintptr_t kRva_get_globalIlluminationFlags = 0x2159FCD0u;
    static constexpr ::std::uintptr_t kRva_set_globalIlluminationFlags = 0x2159FCE0u;
    static constexpr ::std::uintptr_t kRva_get_doubleSidedGI = 0x2159FCF0u;
    static constexpr ::std::uintptr_t kRva_set_doubleSidedGI = 0x2159FD00u;
    static constexpr ::std::uintptr_t kRva_get_enableInstancing = 0x215997C0u;
    static constexpr ::std::uintptr_t kRva_set_enableInstancing = 0x2159FD10u;
    static constexpr ::std::uintptr_t kRva_get_passCount = 0x2159FD20u;
    static constexpr ::std::uintptr_t kRva_SetShaderPassEnabled_2 = 0x2159FD30u;
    static constexpr ::std::uintptr_t kRva_GetShaderPassEnabled_2 = 0x2159FD40u;
    static constexpr ::std::uintptr_t kRva_GetPassName = 0x2159FD50u;
    static constexpr ::std::uintptr_t kRva_FindPass = 0x2159FD60u;
    static constexpr ::std::uintptr_t kRva_SetOverrideTag = 0x2159FD70u;
    static constexpr ::std::uintptr_t kRva_GetTagImpl = 0x2159FD80u;
    static constexpr ::std::uintptr_t kRva_GetTag = 0x2159FD90u;
    static constexpr ::std::uintptr_t kRva_GetTag_2 = 0x2159FDA0u;
    static constexpr ::std::uintptr_t kRva_Lerp = 0x2159FDC0u;
    static constexpr ::std::uintptr_t kRva_SetPass = 0x2159FDD0u;
    static constexpr ::std::uintptr_t kRva_CopyPropertiesFromMaterial = 0x2159FDE0u;
    static constexpr ::std::uintptr_t kRva_AddPropertiesFromMaterial = 0x2159FDF0u;
    static constexpr ::std::uintptr_t kRva_GetShaderKeywords = 0x2159FE00u;
    static constexpr ::std::uintptr_t kRva_SetShaderKeywords = 0x2159FE10u;
    static constexpr ::std::uintptr_t kRva_get_shaderKeywords = 0x2159FE20u;
    static constexpr ::std::uintptr_t kRva_set_shaderKeywords = 0x2159FE30u;
    static constexpr ::std::uintptr_t kRva_ComputeCRC = 0x2159FE40u;
    static constexpr ::std::uintptr_t kRva_GetTexturePropertyNames = 0x2159FE50u;
    static constexpr ::std::uintptr_t kRva_GetTexturePropertyNameIDs = 0x2159FE60u;
    static constexpr ::std::uintptr_t kRva_GetTexturePropertyNamesInternal = 0x2159FE70u;
    static constexpr ::std::uintptr_t kRva_GetTexturePropertyNameIDsInternal = 0x2159FE80u;
    static constexpr ::std::uintptr_t kRva_GetTexturePropertyNames_2 = 0x2159FE90u;
    static constexpr ::std::uintptr_t kRva_GetTexturePropertyNameIDs_2 = 0x2159FEA0u;
    static constexpr ::std::uintptr_t kRva_SetFloatImpl = 0x2159FEB0u;
    static constexpr ::std::uintptr_t kRva_SetColorImpl = 0x2159FEC0u;
    static constexpr ::std::uintptr_t kRva_SetMatrixImpl = 0x2159FEE0u;
    static constexpr ::std::uintptr_t kRva_SetTextureImpl = 0x2159FF00u;
    static constexpr ::std::uintptr_t kRva_SetRenderTextureImpl = 0x2159FF10u;
    static constexpr ::std::uintptr_t kRva_SetBufferImpl = 0x2159FF20u;
    static constexpr ::std::uintptr_t kRva_SetBufferByIDImpl = 0x2159FF30u;
    static constexpr ::std::uintptr_t kRva_SetConstantBufferImpl = 0x2159FF40u;
    static constexpr ::std::uintptr_t kRva_SetBindlessTextureArrayImpl = 0x2159FF50u;
    static constexpr ::std::uintptr_t kRva_SetConstantBufferArrayImpl = 0x2159FF60u;
    static constexpr ::std::uintptr_t kRva_SetComputeBufferArrayImpl = 0x2159FF70u;
    static constexpr ::std::uintptr_t kRva_GetFloatImpl = 0x2159FF80u;
    static constexpr ::std::uintptr_t kRva_GetColorImpl = 0x2159FF90u;
    static constexpr ::std::uintptr_t kRva_GetMatrixImpl = 0x2159FFE0u;
    static constexpr ::std::uintptr_t kRva_GetTextureImpl = 0x215A0050u;
    static constexpr ::std::uintptr_t kRva_SetFloatArrayImpl = 0x215A0060u;
    static constexpr ::std::uintptr_t kRva_SetVectorArrayImpl = 0x215A0070u;
    static constexpr ::std::uintptr_t kRva_SetColorArrayImpl = 0x215A0080u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArrayImpl = 0x215A0090u;
    static constexpr ::std::uintptr_t kRva_GetFloatArrayImpl = 0x215A00A0u;
    static constexpr ::std::uintptr_t kRva_GetVectorArrayImpl = 0x215A00B0u;
    static constexpr ::std::uintptr_t kRva_GetColorArrayImpl = 0x215A00C0u;
    static constexpr ::std::uintptr_t kRva_GetMatrixArrayImpl = 0x215A00D0u;
    static constexpr ::std::uintptr_t kRva_GetFloatArrayCountImpl = 0x215A00E0u;
    static constexpr ::std::uintptr_t kRva_GetVectorArrayCountImpl = 0x215A00F0u;
    static constexpr ::std::uintptr_t kRva_GetColorArrayCountImpl = 0x215A0100u;
    static constexpr ::std::uintptr_t kRva_GetMatrixArrayCountImpl = 0x215A0110u;
    static constexpr ::std::uintptr_t kRva_ExtractFloatArrayImpl = 0x215A0120u;
    static constexpr ::std::uintptr_t kRva_ExtractVectorArrayImpl = 0x215A0130u;
    static constexpr ::std::uintptr_t kRva_ExtractColorArrayImpl = 0x215A0140u;
    static constexpr ::std::uintptr_t kRva_ExtractMatrixArrayImpl = 0x215A0150u;
    static constexpr ::std::uintptr_t kRva_GetTextureScaleAndOffsetImpl = 0x215A0160u;
    static constexpr ::std::uintptr_t kRva_SetTextureOffsetImpl = 0x215A01B0u;
    static constexpr ::std::uintptr_t kRva_SetTextureScaleImpl = 0x215A01E0u;
    static constexpr ::std::uintptr_t kRva_GetDepthState = 0x215A0210u;
    static constexpr ::std::uintptr_t kRva_GetRasterState = 0x215A0240u;
    static constexpr ::std::uintptr_t kRva_GetStencilState = 0x215A0290u;
    static constexpr ::std::uintptr_t kRva_GetBlendState = 0x215A02F0u;
    static constexpr ::std::uintptr_t kRva_ContainsPixelDiscardInstruction = 0x215A0370u;
    static constexpr ::std::uintptr_t kRva_RequiresComputeBuffer = 0x215A0380u;
    static constexpr ::std::uintptr_t kRva_SetUseConservativeRasterization = 0x215A0390u;
    static constexpr ::std::uintptr_t kRva_GetEmptyDefaultMaterial = 0x215A03A0u;
    static constexpr ::std::uintptr_t kRva_ResolveEmptyDefaultMaterial = 0x215A03B0u;
    static constexpr ::std::uintptr_t kRva_UninitEmptyDefaultMaterial = 0x215A03C0u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray = 0x215A03D0u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_2 = 0x215A0480u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray = 0x215A04A0u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_2 = 0x215A0550u;
    static constexpr ::std::uintptr_t kRva_SetColorArray = 0x215A0570u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_2 = 0x215A0620u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray = 0x215A0640u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_2 = 0x215A0730u;
    static constexpr ::std::uintptr_t kRva_ExtractFloatArray = 0x215A0750u;
    static constexpr ::std::uintptr_t kRva_ExtractVectorArray = 0x215A0870u;
    static constexpr ::std::uintptr_t kRva_ExtractColorArray = 0x215A0990u;
    static constexpr ::std::uintptr_t kRva_ExtractMatrixArray = 0x215A0AB0u;
    static constexpr ::std::uintptr_t kRva_SetFloat = 0x215A0BD0u;
    static constexpr ::std::uintptr_t kRva_SetFloat_2 = 0x215A0C10u;
    static constexpr ::std::uintptr_t kRva_SetFloat_3 = 0x215A0C20u;
    static constexpr ::std::uintptr_t kRva_SetFloat_4 = 0x215A0C60u;
    static constexpr ::std::uintptr_t kRva_SetInt = 0x215A0C70u;
    static constexpr ::std::uintptr_t kRva_SetInt_2 = 0x215A0CB0u;
    static constexpr ::std::uintptr_t kRva_SetInt_3 = 0x215A0CD0u;
    static constexpr ::std::uintptr_t kRva_SetInt_4 = 0x215A0D10u;
    static constexpr ::std::uintptr_t kRva_SetColor = 0x2159F6F0u;
    static constexpr ::std::uintptr_t kRva_SetColor_2 = 0x2159F6C0u;
    static constexpr ::std::uintptr_t kRva_SetColor_3 = 0x215A0D20u;
    static constexpr ::std::uintptr_t kRva_SetColor_4 = 0x215A0D60u;
    static constexpr ::std::uintptr_t kRva_SetVector = 0x215A0D80u;
    static constexpr ::std::uintptr_t kRva_SetVector_2 = 0x215A0DC0u;
    static constexpr ::std::uintptr_t kRva_SetVector_3 = 0x215A0DF0u;
    static constexpr ::std::uintptr_t kRva_SetVector_4 = 0x215A0E30u;
    static constexpr ::std::uintptr_t kRva_SetMatrix = 0x215A0E50u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_2 = 0x215A0EB0u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_3 = 0x215A0EF0u;
    static constexpr ::std::uintptr_t kRva_SetMatrix_4 = 0x215A0F50u;
    static constexpr ::std::uintptr_t kRva_SetTexture = 0x2159F810u;
    static constexpr ::std::uintptr_t kRva_SetTexture_2 = 0x2159F800u;
    static constexpr ::std::uintptr_t kRva_SetTexture_3 = 0x215A0F90u;
    static constexpr ::std::uintptr_t kRva_SetTexture_4 = 0x215A0FD0u;
    static constexpr ::std::uintptr_t kRva_SetTexture_5 = 0x215A0FE0u;
    static constexpr ::std::uintptr_t kRva_SetTexture_6 = 0x215A1020u;
    static constexpr ::std::uintptr_t kRva_SetBuffer = 0x215A1030u;
    static constexpr ::std::uintptr_t kRva_SetBuffer_2 = 0x215A1060u;
    static constexpr ::std::uintptr_t kRva_SetBufferByID = 0x215A1070u;
    static constexpr ::std::uintptr_t kRva_SetBufferByID_2 = 0x215A10A0u;
    static constexpr ::std::uintptr_t kRva_SetConstantBuffer = 0x215A10B0u;
    static constexpr ::std::uintptr_t kRva_SetConstantBuffer_2 = 0x215A10F0u;
    static constexpr ::std::uintptr_t kRva_SetBindlessTextureArray = 0x215A1100u;
    static constexpr ::std::uintptr_t kRva_SetBindlessTextureArray_2 = 0x215A1130u;
    static constexpr ::std::uintptr_t kRva_SetConstantBufferArray = 0x215A1140u;
    static constexpr ::std::uintptr_t kRva_SetConstantBufferArray_2 = 0x215A1170u;
    static constexpr ::std::uintptr_t kRva_SetComputeBufferArray = 0x215A1180u;
    static constexpr ::std::uintptr_t kRva_SetComputeBufferArray_2 = 0x215A11B0u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_3 = 0x215A11C0u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_4 = 0x215A1240u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_5 = 0x215A12C0u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_6 = 0x215A1350u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_7 = 0x215A13D0u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_8 = 0x215A1410u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_9 = 0x215A1440u;
    static constexpr ::std::uintptr_t kRva_SetFloatArray_10 = 0x215A1490u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_3 = 0x215A14C0u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_4 = 0x215A1540u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_5 = 0x215A15C0u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_6 = 0x215A1650u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_7 = 0x215A16D0u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_8 = 0x215A1710u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_9 = 0x215A1740u;
    static constexpr ::std::uintptr_t kRva_SetColorArray_10 = 0x215A1790u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_3 = 0x215A17C0u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_4 = 0x215A1840u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_5 = 0x215A18C0u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_6 = 0x215A1950u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_7 = 0x215A19D0u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_8 = 0x215A1A10u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_9 = 0x215A1A40u;
    static constexpr ::std::uintptr_t kRva_SetVectorArray_10 = 0x215A1A90u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_3 = 0x215A1AC0u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_4 = 0x215A1B40u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_5 = 0x215A1BC0u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_6 = 0x215A1C50u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_7 = 0x215A1CD0u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_8 = 0x215A1D10u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_9 = 0x215A1D40u;
    static constexpr ::std::uintptr_t kRva_SetMatrixArray_10 = 0x215A1D90u;
    static constexpr ::std::uintptr_t kRva_GetFloat = 0x215A1DC0u;
    static constexpr ::std::uintptr_t kRva_GetFloat_2 = 0x215A1DF0u;
    static constexpr ::std::uintptr_t kRva_GetInt = 0x215A1E00u;
    static constexpr ::std::uintptr_t kRva_GetInt_2 = 0x215A1E30u;
    static constexpr ::std::uintptr_t kRva_GetColor = 0x2159F620u;
    static constexpr ::std::uintptr_t kRva_GetColor_2 = 0x2159F5E0u;
    static constexpr ::std::uintptr_t kRva_GetVector = 0x215A1E50u;
    static constexpr ::std::uintptr_t kRva_GetVector_2 = 0x215A1E90u;
    static constexpr ::std::uintptr_t kRva_GetMatrix = 0x215A1ED0u;
    static constexpr ::std::uintptr_t kRva_GetMatrix_2 = 0x215A1F40u;
    static constexpr ::std::uintptr_t kRva_GetTexture = 0x2159F780u;
    static constexpr ::std::uintptr_t kRva_GetTexture_2 = 0x2159F770u;
    static constexpr ::std::uintptr_t kRva_GetFloatArray = 0x215A1FA0u;
    static constexpr ::std::uintptr_t kRva_GetFloatArray_2 = 0x215A1FF0u;
    static constexpr ::std::uintptr_t kRva_GetColorArray = 0x215A2030u;
    static constexpr ::std::uintptr_t kRva_GetColorArray_2 = 0x215A2080u;
    static constexpr ::std::uintptr_t kRva_GetVectorArray = 0x215A20C0u;
    static constexpr ::std::uintptr_t kRva_GetVectorArray_2 = 0x215A2110u;
    static constexpr ::std::uintptr_t kRva_GetMatrixArray = 0x215A2150u;
    static constexpr ::std::uintptr_t kRva_GetMatrixArray_2 = 0x215A21A0u;
    static constexpr ::std::uintptr_t kRva_GetFloatArray_3 = 0x215A21E0u;
    static constexpr ::std::uintptr_t kRva_GetFloatArray_4 = 0x215A2210u;
    static constexpr ::std::uintptr_t kRva_GetColorArray_3 = 0x215A2220u;
    static constexpr ::std::uintptr_t kRva_GetColorArray_4 = 0x215A2250u;
    static constexpr ::std::uintptr_t kRva_GetVectorArray_3 = 0x215A2260u;
    static constexpr ::std::uintptr_t kRva_GetVectorArray_4 = 0x215A2290u;
    static constexpr ::std::uintptr_t kRva_GetMatrixArray_3 = 0x215A22A0u;
    static constexpr ::std::uintptr_t kRva_GetMatrixArray_4 = 0x215A22D0u;
    static constexpr ::std::uintptr_t kRva_SetTextureOffset = 0x2159F980u;
    static constexpr ::std::uintptr_t kRva_SetTextureOffset_2 = 0x2159F960u;
    static constexpr ::std::uintptr_t kRva_SetTextureScale = 0x2159FB00u;
    static constexpr ::std::uintptr_t kRva_SetTextureScale_2 = 0x2159FAE0u;
    static constexpr ::std::uintptr_t kRva_GetTextureOffset = 0x2159F8D0u;
    static constexpr ::std::uintptr_t kRva_GetTextureOffset_2 = 0x2159F8A0u;
    static constexpr ::std::uintptr_t kRva_GetTextureScale = 0x2159FA50u;
    static constexpr ::std::uintptr_t kRva_GetTextureScale_2 = 0x2159FA20u;
    static constexpr ::std::uintptr_t kRva_ClearUnusedProperties = 0x215A22E0u;
    static constexpr ::std::uintptr_t kRva_EnableKeywordByKeyword_Injected = 0x2159FC00u;
    static constexpr ::std::uintptr_t kRva_DisableKeywordByKeyword_Injected = 0x2159FC30u;
    static constexpr ::std::uintptr_t kRva_IsKeywordEnabledByKeyword_Injected = 0x2159FC60u;
    static constexpr ::std::uintptr_t kRva_SetColorImpl_Injected = 0x2159FED0u;
    static constexpr ::std::uintptr_t kRva_SetMatrixImpl_Injected = 0x2159FEF0u;
    static constexpr ::std::uintptr_t kRva_GetColorImpl_Injected = 0x2159FFD0u;
    static constexpr ::std::uintptr_t kRva_GetMatrixImpl_Injected = 0x215A0040u;
    static constexpr ::std::uintptr_t kRva_GetTextureScaleAndOffsetImpl_Injected = 0x215A01A0u;
    static constexpr ::std::uintptr_t kRva_SetTextureOffsetImpl_Injected = 0x215A01D0u;
    static constexpr ::std::uintptr_t kRva_SetTextureScaleImpl_Injected = 0x215A0200u;
    static constexpr ::std::uintptr_t kRva_GetDepthState_Injected = 0x215A0230u;
    static constexpr ::std::uintptr_t kRva_GetRasterState_Injected = 0x215A0280u;
    static constexpr ::std::uintptr_t kRva_GetStencilState_Injected = 0x215A02E0u;
    static constexpr ::std::uintptr_t kRva_GetBlendState_Injected = 0x215A0360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Material_TypeDefinitionIndex = 4140u;
#pragma pack(push, 1)
class Material : public ::UnityEngine::Object {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2159F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Shader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x2159F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x2159F350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::UnityEngine::Material* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x2159F320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::UnityEngine::Material* Create(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetShaderPassEnabledImpl0 = ::System::Int32 (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShaderPassEnabledImpl0 { static constexpr ::std::uintptr_t rva = 0x2159F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderPassEnabledImpl0"; using Fn = Fn_SetShaderPassEnabledImpl0; };
    static ::System::Int32 SetShaderPassEnabledImpl0(::UnityEngine::Material* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETSHADERPASSENABLEDIMPL0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETSHADERPASSENABLEDIMPL0_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetShaderPassEnabledImpl1 = ::System::Void (*)(::UnityEngine::Material*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShaderPassEnabledImpl1 { static constexpr ::std::uintptr_t rva = 0x2159F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderPassEnabledImpl1"; using Fn = Fn_SetShaderPassEnabledImpl1; };
    static ::System::Void SetShaderPassEnabledImpl1(::UnityEngine::Material* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETSHADERPASSENABLEDIMPL1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETSHADERPASSENABLEDIMPL1_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetShaderPassEnabled = ::System::Void (*)(void*, ::UnityEngine::PassTagID*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShaderPassEnabled { static constexpr ::std::uintptr_t rva = 0x2159F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderPassEnabled"; using Fn = Fn_SetShaderPassEnabled; };
    ::System::Void SetShaderPassEnabled(::UnityEngine::PassTagID* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETSHADERPASSENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::PassTagID*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETSHADERPASSENABLED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetShaderAllPassEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShaderAllPassEnabled { static constexpr ::std::uintptr_t rva = 0x2159F3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderAllPassEnabled"; using Fn = Fn_SetShaderAllPassEnabled; };
    ::System::Void SetShaderAllPassEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETSHADERALLPASSENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETSHADERALLPASSENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShaderPassEnabledImpl0 = ::System::Boolean (*)(::UnityEngine::Material*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetShaderPassEnabledImpl0 { static constexpr ::std::uintptr_t rva = 0x2159F3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPassEnabledImpl0"; using Fn = Fn_GetShaderPassEnabledImpl0; };
    static ::System::Boolean GetShaderPassEnabledImpl0(::UnityEngine::Material* a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETSHADERPASSENABLEDIMPL0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETSHADERPASSENABLEDIMPL0_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetShaderPassEnabledImpl1 = ::System::Boolean (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetShaderPassEnabledImpl1 { static constexpr ::std::uintptr_t rva = 0x2159F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPassEnabledImpl1"; using Fn = Fn_GetShaderPassEnabledImpl1; };
    static ::System::Boolean GetShaderPassEnabledImpl1(::UnityEngine::Material* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETSHADERPASSENABLEDIMPL1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETSHADERPASSENABLEDIMPL1_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetShaderPassEnabled = ::System::Boolean (*)(void*, ::UnityEngine::PassTagID*, const ::MethodInfo*);
    struct Hook_GetShaderPassEnabled { static constexpr ::std::uintptr_t rva = 0x2159F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPassEnabled"; using Fn = Fn_GetShaderPassEnabled; };
    ::System::Boolean GetShaderPassEnabled(::UnityEngine::PassTagID* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETSHADERPASSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::PassTagID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETSHADERPASSENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryUseOriginMat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryUseOriginMat { static constexpr ::std::uintptr_t rva = 0x2159F410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryUseOriginMat"; using Fn = Fn_TryUseOriginMat; };
    ::System::Void TryUseOriginMat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_TRYUSEORIGINMAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_TRYUSEORIGINMAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloatNotDiry = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloatNotDiry { static constexpr ::std::uintptr_t rva = 0x2159F420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatNotDiry"; using Fn = Fn_SetFloatNotDiry; };
    ::System::Void SetFloatNotDiry(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATNOTDIRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATNOTDIRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasDefaultTexProp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasDefaultTexProp { static constexpr ::std::uintptr_t rva = 0x2159F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDefaultTexProp"; using Fn = Fn_HasDefaultTexProp; };
    ::System::Boolean HasDefaultTexProp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_HASDEFAULTTEXPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_HASDEFAULTTEXPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasDefaultFloatProp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasDefaultFloatProp { static constexpr ::std::uintptr_t rva = 0x2159F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDefaultFloatProp"; using Fn = Fn_HasDefaultFloatProp; };
    ::System::Boolean HasDefaultFloatProp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_HASDEFAULTFLOATPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_HASDEFAULTFLOATPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasDefaultVectorProp = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasDefaultVectorProp { static constexpr ::std::uintptr_t rva = 0x2159F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasDefaultVectorProp"; using Fn = Fn_HasDefaultVectorProp; };
    ::System::Boolean HasDefaultVectorProp(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_HASDEFAULTVECTORPROP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_HASDEFAULTVECTORPROP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ForceBuildShaderKeywordSet = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ForceBuildShaderKeywordSet { static constexpr ::std::uintptr_t rva = 0x2159F460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceBuildShaderKeywordSet"; using Fn = Fn_ForceBuildShaderKeywordSet; };
    ::System::Void ForceBuildShaderKeywordSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_FORCEBUILDSHADERKEYWORDSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_FORCEBUILDSHADERKEYWORDSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGroupCBIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetGroupCBIndex { static constexpr ::std::uintptr_t rva = 0x2159F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupCBIndex"; using Fn = Fn_SetGroupCBIndex; };
    ::System::Void SetGroupCBIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETGROUPCBINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETGROUPCBINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGroupCBIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetGroupCBIndex { static constexpr ::std::uintptr_t rva = 0x2159F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupCBIndex"; using Fn = Fn_GetGroupCBIndex; };
    ::System::UInt32 GetGroupCBIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETGROUPCBINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETGROUPCBINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetGroupCBTypeNames = ::System::Void (*)(::System::Int32, ::Il2CppArray<::UnityEngine::ShaderGroupAlloc>*, const ::MethodInfo*);
    struct Hook_SetGroupCBTypeNames { static constexpr ::std::uintptr_t rva = 0x2159F490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetGroupCBTypeNames"; using Fn = Fn_SetGroupCBTypeNames; };
    static ::System::Void SetGroupCBTypeNames(::System::Int32 a1, ::Il2CppArray<::UnityEngine::ShaderGroupAlloc>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETGROUPCBTYPENAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::Il2CppArray<::UnityEngine::ShaderGroupAlloc>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETGROUPCBTYPENAMES_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AllocGroupCBCount = ::System::Void (*)(::System::Int32, ::UnityEngine::ShaderGroupAlloc*, const ::MethodInfo*);
    struct Hook_AllocGroupCBCount { static constexpr ::std::uintptr_t rva = 0x2159F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllocGroupCBCount"; using Fn = Fn_AllocGroupCBCount; };
    static ::System::Void AllocGroupCBCount(::System::Int32 a1, ::UnityEngine::ShaderGroupAlloc* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ALLOCGROUPCBCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::UnityEngine::ShaderGroupAlloc*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ALLOCGROUPCBCOUNT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ReleaseGroupCB = ::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReleaseGroupCB { static constexpr ::std::uintptr_t rva = 0x2159F4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseGroupCB"; using Fn = Fn_ReleaseGroupCB; };
    static ::System::Void ReleaseGroupCB(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_RELEASEGROUPCB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_RELEASEGROUPCB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateGroupCBData = ::System::Void (*)(::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateGroupCBData { static constexpr ::std::uintptr_t rva = 0x2159F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGroupCBData"; using Fn = Fn_UpdateGroupCBData; };
    static ::System::Void UpdateGroupCBData(::System::Int32 a1, ::System::Int32 a2, ::System::IntPtr a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_UPDATEGROUPCBDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::Int32, ::System::IntPtr, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_UPDATEGROUPCBDATA_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateWithShader = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook_CreateWithShader { static constexpr ::std::uintptr_t rva = 0x2159F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithShader"; using Fn = Fn_CreateWithShader; };
    static ::System::Void CreateWithShader(::UnityEngine::Material* a1, ::UnityEngine::Shader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CREATEWITHSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CREATEWITHSHADER_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateWithMaterial = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateWithMaterial { static constexpr ::std::uintptr_t rva = 0x2159F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithMaterial"; using Fn = Fn_CreateWithMaterial; };
    static ::System::Void CreateWithMaterial(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CREATEWITHMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CREATEWITHMATERIAL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateWithString = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateWithString { static constexpr ::std::uintptr_t rva = 0x2159F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithString"; using Fn = Fn_CreateWithString; };
    static ::System::Void CreateWithString(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CREATEWITHSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CREATEWITHSTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDefaultMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x2159F520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMaterial"; using Fn = Fn_GetDefaultMaterial; };
    static ::UnityEngine::Material* GetDefaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETDEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETDEFAULTMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultParticleMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultParticleMaterial { static constexpr ::std::uintptr_t rva = 0x2159F530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultParticleMaterial"; using Fn = Fn_GetDefaultParticleMaterial; };
    static ::UnityEngine::Material* GetDefaultParticleMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETDEFAULTPARTICLEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETDEFAULTPARTICLEMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetDefaultLineMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetDefaultLineMaterial { static constexpr ::std::uintptr_t rva = 0x2159F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultLineMaterial"; using Fn = Fn_GetDefaultLineMaterial; };
    static ::UnityEngine::Material* GetDefaultLineMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETDEFAULTLINEMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETDEFAULTLINEMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_shader = ::UnityEngine::Shader* (*)(void*, const ::MethodInfo*);
    struct Hook_get_shader { static constexpr ::std::uintptr_t rva = 0x2159F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shader"; using Fn = Fn_get_shader; };
    ::UnityEngine::Shader* get_shader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_SHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_SHADER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shader = ::System::Void (*)(void*, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook_set_shader { static constexpr ::std::uintptr_t rva = 0x2159F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shader"; using Fn = Fn_set_shader; };
    ::System::Void set_shader(::UnityEngine::Shader* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_SHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_SHADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x2159F570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x2159F660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x2159F730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mainTexture = ::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_set_mainTexture { static constexpr ::std::uintptr_t rva = 0x2159F7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mainTexture"; using Fn = Fn_set_mainTexture; };
    ::System::Void set_mainTexture(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_MAINTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_MAINTEXTURE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mainTextureOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTextureOffset { static constexpr ::std::uintptr_t rva = 0x2159F840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mainTextureOffset"; using Fn = Fn_get_mainTextureOffset; };
    ::UnityEngine::Vector2 get_mainTextureOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_MAINTEXTUREOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_MAINTEXTUREOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mainTextureOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_mainTextureOffset { static constexpr ::std::uintptr_t rva = 0x2159F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mainTextureOffset"; using Fn = Fn_set_mainTextureOffset; };
    ::System::Void set_mainTextureOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_MAINTEXTUREOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_MAINTEXTUREOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mainTextureScale = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTextureScale { static constexpr ::std::uintptr_t rva = 0x2159F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mainTextureScale"; using Fn = Fn_get_mainTextureScale; };
    ::UnityEngine::Vector2 get_mainTextureScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_MAINTEXTURESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_MAINTEXTURESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mainTextureScale = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_mainTextureScale { static constexpr ::std::uintptr_t rva = 0x2159FA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mainTextureScale"; using Fn = Fn_set_mainTextureScale; };
    ::System::Void set_mainTextureScale(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_MAINTEXTURESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_MAINTEXTURESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstPropertyNameIdByAttribute = ::System::Int32 (*)(void*, ::UnityEngine::Rendering::ShaderPropertyFlags, const ::MethodInfo*);
    struct Hook_GetFirstPropertyNameIdByAttribute { static constexpr ::std::uintptr_t rva = 0x2159F5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstPropertyNameIdByAttribute"; using Fn = Fn_GetFirstPropertyNameIdByAttribute; };
    ::System::Int32 GetFirstPropertyNameIdByAttribute(::UnityEngine::Rendering::ShaderPropertyFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFIRSTPROPERTYNAMEIDBYATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Rendering::ShaderPropertyFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFIRSTPROPERTYNAMEIDBYATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasProperty = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasProperty { static constexpr ::std::uintptr_t rva = 0x2159FB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasProperty"; using Fn = Fn_HasProperty; };
    ::System::Boolean HasProperty(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_HASPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_HASPROPERTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasProperty_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasProperty_2 { static constexpr ::std::uintptr_t rva = 0x2159FB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasProperty"; using Fn = Fn_HasProperty_2; };
    ::System::Boolean HasProperty_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_HASPROPERTY_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_HASPROPERTY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderQueue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderQueue { static constexpr ::std::uintptr_t rva = 0x2159FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderQueue"; using Fn = Fn_get_renderQueue; };
    ::System::Int32 get_renderQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_RENDERQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_RENDERQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderQueue = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_renderQueue { static constexpr ::std::uintptr_t rva = 0x2159FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderQueue"; using Fn = Fn_set_renderQueue; };
    ::System::Void set_renderQueue(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_RENDERQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_RENDERQUEUE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rawRenderQueue = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_rawRenderQueue { static constexpr ::std::uintptr_t rva = 0x2159FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rawRenderQueue"; using Fn = Fn_get_rawRenderQueue; };
    ::System::Int32 get_rawRenderQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_RAWRENDERQUEUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_RAWRENDERQUEUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableKeyword = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EnableKeyword { static constexpr ::std::uintptr_t rva = 0x2159FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeyword"; using Fn = Fn_EnableKeyword; };
    ::System::Void EnableKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ENABLEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ENABLEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableKeyword = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_DisableKeyword { static constexpr ::std::uintptr_t rva = 0x2159FBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeyword"; using Fn = Fn_DisableKeyword; };
    ::System::Void DisableKeyword(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_DISABLEKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_DISABLEKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabled = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsKeywordEnabled { static constexpr ::std::uintptr_t rva = 0x2159FBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabled"; using Fn = Fn_IsKeywordEnabled; };
    ::System::Boolean IsKeywordEnabled(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ISKEYWORDENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ISKEYWORDENABLED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableKeywordByKeyword = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_EnableKeywordByKeyword { static constexpr ::std::uintptr_t rva = 0x2159FBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeywordByKeyword"; using Fn = Fn_EnableKeywordByKeyword; };
    ::System::Void EnableKeywordByKeyword(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ENABLEKEYWORDBYKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ENABLEKEYWORDBYKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableKeywordByKeyword = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_DisableKeywordByKeyword { static constexpr ::std::uintptr_t rva = 0x2159FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeywordByKeyword"; using Fn = Fn_DisableKeywordByKeyword; };
    ::System::Void DisableKeywordByKeyword(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_DISABLEKEYWORDBYKEYWORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_DISABLEKEYWORDBYKEYWORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabledByKeyword = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_IsKeywordEnabledByKeyword { static constexpr ::std::uintptr_t rva = 0x2159FC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabledByKeyword"; using Fn = Fn_IsKeywordEnabledByKeyword; };
    ::System::Boolean IsKeywordEnabledByKeyword(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ISKEYWORDENABLEDBYKEYWORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ISKEYWORDENABLEDBYKEYWORD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableKeyword_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_EnableKeyword_2 { static constexpr ::std::uintptr_t rva = 0x2159FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeyword"; using Fn = Fn_EnableKeyword_2; };
    ::System::Void EnableKeyword_2(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ENABLEKEYWORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ENABLEKEYWORD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableKeyword_2 = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_DisableKeyword_2 { static constexpr ::std::uintptr_t rva = 0x2159FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeyword"; using Fn = Fn_DisableKeyword_2; };
    ::System::Void DisableKeyword_2(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_DISABLEKEYWORD_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_DISABLEKEYWORD_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabled_2 = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*);
    struct Hook_IsKeywordEnabled_2 { static constexpr ::std::uintptr_t rva = 0x2159FCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabled"; using Fn = Fn_IsKeywordEnabled_2; };
    ::System::Boolean IsKeywordEnabled_2(::UnityEngine::Rendering::ShaderKeyword a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ISKEYWORDENABLED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderKeyword, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ISKEYWORDENABLED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_globalIlluminationFlags = ::UnityEngine::MaterialGlobalIlluminationFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_globalIlluminationFlags { static constexpr ::std::uintptr_t rva = 0x2159FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_globalIlluminationFlags"; using Fn = Fn_get_globalIlluminationFlags; };
    ::UnityEngine::MaterialGlobalIlluminationFlags get_globalIlluminationFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_GLOBALILLUMINATIONFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::MaterialGlobalIlluminationFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_GLOBALILLUMINATIONFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_globalIlluminationFlags = ::System::Void (*)(void*, ::UnityEngine::MaterialGlobalIlluminationFlags, const ::MethodInfo*);
    struct Hook_set_globalIlluminationFlags { static constexpr ::std::uintptr_t rva = 0x2159FCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_globalIlluminationFlags"; using Fn = Fn_set_globalIlluminationFlags; };
    ::System::Void set_globalIlluminationFlags(::UnityEngine::MaterialGlobalIlluminationFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_GLOBALILLUMINATIONFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MaterialGlobalIlluminationFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_GLOBALILLUMINATIONFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_doubleSidedGI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_doubleSidedGI { static constexpr ::std::uintptr_t rva = 0x2159FCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_doubleSidedGI"; using Fn = Fn_get_doubleSidedGI; };
    ::System::Boolean get_doubleSidedGI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_DOUBLESIDEDGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_DOUBLESIDEDGI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_doubleSidedGI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_doubleSidedGI { static constexpr ::std::uintptr_t rva = 0x2159FD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_doubleSidedGI"; using Fn = Fn_set_doubleSidedGI; };
    ::System::Void set_doubleSidedGI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_DOUBLESIDEDGI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_DOUBLESIDEDGI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableInstancing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableInstancing { static constexpr ::std::uintptr_t rva = 0x215997C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableInstancing"; using Fn = Fn_get_enableInstancing; };
    ::System::Boolean get_enableInstancing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_ENABLEINSTANCING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_ENABLEINSTANCING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableInstancing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableInstancing { static constexpr ::std::uintptr_t rva = 0x2159FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableInstancing"; using Fn = Fn_set_enableInstancing; };
    ::System::Void set_enableInstancing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_ENABLEINSTANCING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_ENABLEINSTANCING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_passCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_passCount { static constexpr ::std::uintptr_t rva = 0x2159FD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_passCount"; using Fn = Fn_get_passCount; };
    ::System::Int32 get_passCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_PASSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_PASSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShaderPassEnabled_2 = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetShaderPassEnabled_2 { static constexpr ::std::uintptr_t rva = 0x2159FD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderPassEnabled"; using Fn = Fn_SetShaderPassEnabled_2; };
    ::System::Void SetShaderPassEnabled_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETSHADERPASSENABLED_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETSHADERPASSENABLED_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetShaderPassEnabled_2 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetShaderPassEnabled_2 { static constexpr ::std::uintptr_t rva = 0x2159FD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPassEnabled"; using Fn = Fn_GetShaderPassEnabled_2; };
    ::System::Boolean GetShaderPassEnabled_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETSHADERPASSENABLED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETSHADERPASSENABLED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPassName = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPassName { static constexpr ::std::uintptr_t rva = 0x2159FD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPassName"; using Fn = Fn_GetPassName; };
    ::System::String* GetPassName(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETPASSNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETPASSNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindPass = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindPass { static constexpr ::std::uintptr_t rva = 0x2159FD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindPass"; using Fn = Fn_FindPass; };
    ::System::Int32 FindPass(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_FINDPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_FINDPASS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetOverrideTag = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetOverrideTag { static constexpr ::std::uintptr_t rva = 0x2159FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOverrideTag"; using Fn = Fn_SetOverrideTag; };
    ::System::Void SetOverrideTag(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETOVERRIDETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETOVERRIDETAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTagImpl = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTagImpl { static constexpr ::std::uintptr_t rva = 0x2159FD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagImpl"; using Fn = Fn_GetTagImpl; };
    ::System::String* GetTagImpl(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTAGIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTAGIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTag = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTag { static constexpr ::std::uintptr_t rva = 0x2159FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTag"; using Fn = Fn_GetTag; };
    ::System::String* GetTag(::System::String* a1, ::System::Boolean a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTag_2 = ::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTag_2 { static constexpr ::std::uintptr_t rva = 0x2159FDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTag"; using Fn = Fn_GetTag_2; };
    ::System::String* GetTag_2(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTAG_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTAG_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Lerp = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*);
    struct Hook_Lerp { static constexpr ::std::uintptr_t rva = 0x2159FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Lerp"; using Fn = Fn_Lerp; };
    ::System::Void Lerp(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_LERP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_LERP_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetPass = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetPass { static constexpr ::std::uintptr_t rva = 0x2159FDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPass"; using Fn = Fn_SetPass; };
    ::System::Boolean SetPass(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETPASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETPASS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CopyPropertiesFromMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CopyPropertiesFromMaterial { static constexpr ::std::uintptr_t rva = 0x2159FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyPropertiesFromMaterial"; using Fn = Fn_CopyPropertiesFromMaterial; };
    ::System::Void CopyPropertiesFromMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_COPYPROPERTIESFROMMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_COPYPROPERTIESFROMMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPropertiesFromMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_AddPropertiesFromMaterial { static constexpr ::std::uintptr_t rva = 0x2159FDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPropertiesFromMaterial"; using Fn = Fn_AddPropertiesFromMaterial; };
    ::System::Void AddPropertiesFromMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ADDPROPERTIESFROMMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ADDPROPERTIESFROMMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShaderKeywords = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShaderKeywords { static constexpr ::std::uintptr_t rva = 0x2159FE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderKeywords"; using Fn = Fn_GetShaderKeywords; };
    ::Il2CppArray<::System::String*>* GetShaderKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETSHADERKEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETSHADERKEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetShaderKeywords = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_SetShaderKeywords { static constexpr ::std::uintptr_t rva = 0x2159FE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetShaderKeywords"; using Fn = Fn_SetShaderKeywords; };
    ::System::Void SetShaderKeywords(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETSHADERKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETSHADERKEYWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shaderKeywords = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_shaderKeywords { static constexpr ::std::uintptr_t rva = 0x2159FE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shaderKeywords"; using Fn = Fn_get_shaderKeywords; };
    ::Il2CppArray<::System::String*>* get_shaderKeywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GET_SHADERKEYWORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GET_SHADERKEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shaderKeywords = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_shaderKeywords { static constexpr ::std::uintptr_t rva = 0x2159FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shaderKeywords"; using Fn = Fn_set_shaderKeywords; };
    ::System::Void set_shaderKeywords(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SET_SHADERKEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SET_SHADERKEYWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ComputeCRC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeCRC { static constexpr ::std::uintptr_t rva = 0x2159FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComputeCRC"; using Fn = Fn_ComputeCRC; };
    ::System::Int32 ComputeCRC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_COMPUTECRC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_COMPUTECRC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTexturePropertyNames = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTexturePropertyNames { static constexpr ::std::uintptr_t rva = 0x2159FE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexturePropertyNames"; using Fn = Fn_GetTexturePropertyNames; };
    ::Il2CppArray<::System::String*>* GetTexturePropertyNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTexturePropertyNameIDs = ::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTexturePropertyNameIDs { static constexpr ::std::uintptr_t rva = 0x2159FE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexturePropertyNameIDs"; using Fn = Fn_GetTexturePropertyNameIDs; };
    ::Il2CppArray<::System::Int32>* GetTexturePropertyNameIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTexturePropertyNamesInternal = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTexturePropertyNamesInternal { static constexpr ::std::uintptr_t rva = 0x2159FE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexturePropertyNamesInternal"; using Fn = Fn_GetTexturePropertyNamesInternal; };
    ::System::Void GetTexturePropertyNamesInternal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMESINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMESINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTexturePropertyNameIDsInternal = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTexturePropertyNameIDsInternal { static constexpr ::std::uintptr_t rva = 0x2159FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexturePropertyNameIDsInternal"; using Fn = Fn_GetTexturePropertyNameIDsInternal; };
    ::System::Void GetTexturePropertyNameIDsInternal(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDSINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDSINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTexturePropertyNames_2 = ::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_GetTexturePropertyNames_2 { static constexpr ::std::uintptr_t rva = 0x2159FE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexturePropertyNames"; using Fn = Fn_GetTexturePropertyNames_2; };
    ::System::Void GetTexturePropertyNames_2(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMES_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMES_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTexturePropertyNameIDs_2 = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_GetTexturePropertyNameIDs_2 { static constexpr ::std::uintptr_t rva = 0x2159FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexturePropertyNameIDs"; using Fn = Fn_GetTexturePropertyNameIDs_2; };
    ::System::Void GetTexturePropertyNameIDs_2(::Il2CppList<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREPROPERTYNAMEIDS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloatImpl = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatImpl { static constexpr ::std::uintptr_t rva = 0x2159FEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatImpl"; using Fn = Fn_SetFloatImpl; };
    ::System::Void SetFloatImpl(::System::Int32 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColorImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorImpl { static constexpr ::std::uintptr_t rva = 0x2159FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorImpl"; using Fn = Fn_SetColorImpl; };
    ::System::Void SetColorImpl(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixImpl { static constexpr ::std::uintptr_t rva = 0x2159FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixImpl"; using Fn = Fn_SetMatrixImpl; };
    ::System::Void SetMatrixImpl(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTextureImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTextureImpl { static constexpr ::std::uintptr_t rva = 0x2159FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureImpl"; using Fn = Fn_SetTextureImpl; };
    ::System::Void SetTextureImpl(::System::Int32 a1, ::UnityEngine::Texture* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTUREIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTUREIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetRenderTextureImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_SetRenderTextureImpl { static constexpr ::std::uintptr_t rva = 0x2159FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRenderTextureImpl"; using Fn = Fn_SetRenderTextureImpl; };
    ::System::Void SetRenderTextureImpl(::System::Int32 a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Rendering::RenderTextureSubElement a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETRENDERTEXTUREIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETRENDERTEXTUREIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBufferImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetBufferImpl { static constexpr ::std::uintptr_t rva = 0x2159FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBufferImpl"; using Fn = Fn_SetBufferImpl; };
    ::System::Void SetBufferImpl(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBUFFERIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBUFFERIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBufferByIDImpl = ::System::Void (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetBufferByIDImpl { static constexpr ::std::uintptr_t rva = 0x2159FF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBufferByIDImpl"; using Fn = Fn_SetBufferByIDImpl; };
    ::System::Void SetBufferByIDImpl(::System::Int32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBUFFERBYIDIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBUFFERBYIDIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConstantBufferImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConstantBufferImpl { static constexpr ::std::uintptr_t rva = 0x2159FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstantBufferImpl"; using Fn = Fn_SetConstantBufferImpl; };
    ::System::Void SetConstantBufferImpl(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCONSTANTBUFFERIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCONSTANTBUFFERIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetBindlessTextureArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::BindlessTextureArray*, const ::MethodInfo*);
    struct Hook_SetBindlessTextureArrayImpl { static constexpr ::std::uintptr_t rva = 0x2159FF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBindlessTextureArrayImpl"; using Fn = Fn_SetBindlessTextureArrayImpl; };
    ::System::Void SetBindlessTextureArrayImpl(::System::Int32 a1, ::UnityEngine::BindlessTextureArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::BindlessTextureArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConstantBufferArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ConstantBufferArray*, const ::MethodInfo*);
    struct Hook_SetConstantBufferArrayImpl { static constexpr ::std::uintptr_t rva = 0x2159FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstantBufferArrayImpl"; using Fn = Fn_SetConstantBufferArrayImpl; };
    ::System::Void SetConstantBufferArrayImpl(::System::Int32 a1, ::UnityEngine::ConstantBufferArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ConstantBufferArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetComputeBufferArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBufferArray*, const ::MethodInfo*);
    struct Hook_SetComputeBufferArrayImpl { static constexpr ::std::uintptr_t rva = 0x2159FF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeBufferArrayImpl"; using Fn = Fn_SetComputeBufferArrayImpl; };
    ::System::Void SetComputeBufferArrayImpl(::System::Int32 a1, ::UnityEngine::ComputeBufferArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBufferArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFloatImpl = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloatImpl { static constexpr ::std::uintptr_t rva = 0x2159FF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatImpl"; using Fn = Fn_GetFloatImpl; };
    ::System::Single GetFloatImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOATIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOATIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorImpl = ::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetColorImpl { static constexpr ::std::uintptr_t rva = 0x2159FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorImpl"; using Fn = Fn_GetColorImpl; };
    ::UnityEngine::Color GetColorImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatrixImpl = ::UnityEngine::Matrix4x4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMatrixImpl { static constexpr ::std::uintptr_t rva = 0x2159FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixImpl"; using Fn = Fn_GetMatrixImpl; };
    ::UnityEngine::Matrix4x4 GetMatrixImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextureImpl = ::UnityEngine::Texture* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextureImpl { static constexpr ::std::uintptr_t rva = 0x215A0050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureImpl"; using Fn = Fn_GetTextureImpl; };
    ::UnityEngine::Texture* GetTextureImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFloatArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArrayImpl"; using Fn = Fn_SetFloatArrayImpl; };
    ::System::Void SetFloatArrayImpl(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetVectorArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVectorArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArrayImpl"; using Fn = Fn_SetVectorArrayImpl; };
    ::System::Void SetVectorArrayImpl(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetColorArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArrayImpl"; using Fn = Fn_SetColorArrayImpl; };
    ::System::Void SetColorArrayImpl(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Color>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMatrixArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArrayImpl"; using Fn = Fn_SetMatrixArrayImpl; };
    ::System::Void SetMatrixArrayImpl(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFloatArrayImpl = ::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloatArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A00A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatArrayImpl"; using Fn = Fn_GetFloatArrayImpl; };
    ::Il2CppArray<::System::Single>* GetFloatArrayImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOATARRAYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOATARRAYIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVectorArrayImpl = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVectorArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A00B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorArrayImpl"; using Fn = Fn_GetVectorArrayImpl; };
    ::Il2CppArray<::UnityEngine::Vector4>* GetVectorArrayImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTORARRAYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTORARRAYIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorArrayImpl = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetColorArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorArrayImpl"; using Fn = Fn_GetColorArrayImpl; };
    ::Il2CppArray<::UnityEngine::Color>* GetColorArrayImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORARRAYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORARRAYIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatrixArrayImpl = ::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMatrixArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A00D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixArrayImpl"; using Fn = Fn_GetMatrixArrayImpl; };
    ::Il2CppArray<::UnityEngine::Matrix4x4>* GetMatrixArrayImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXARRAYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXARRAYIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloatArrayCountImpl = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloatArrayCountImpl { static constexpr ::std::uintptr_t rva = 0x215A00E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatArrayCountImpl"; using Fn = Fn_GetFloatArrayCountImpl; };
    ::System::Int32 GetFloatArrayCountImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOATARRAYCOUNTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOATARRAYCOUNTIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVectorArrayCountImpl = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVectorArrayCountImpl { static constexpr ::std::uintptr_t rva = 0x215A00F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorArrayCountImpl"; using Fn = Fn_GetVectorArrayCountImpl; };
    ::System::Int32 GetVectorArrayCountImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTORARRAYCOUNTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTORARRAYCOUNTIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorArrayCountImpl = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetColorArrayCountImpl { static constexpr ::std::uintptr_t rva = 0x215A0100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorArrayCountImpl"; using Fn = Fn_GetColorArrayCountImpl; };
    ::System::Int32 GetColorArrayCountImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORARRAYCOUNTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORARRAYCOUNTIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatrixArrayCountImpl = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMatrixArrayCountImpl { static constexpr ::std::uintptr_t rva = 0x215A0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixArrayCountImpl"; using Fn = Fn_GetMatrixArrayCountImpl; };
    ::System::Int32 GetMatrixArrayCountImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXARRAYCOUNTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXARRAYCOUNTIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExtractFloatArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_ExtractFloatArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFloatArrayImpl"; using Fn = Fn_ExtractFloatArrayImpl; };
    ::System::Void ExtractFloatArrayImpl(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTFLOATARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTFLOATARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractVectorArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_ExtractVectorArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractVectorArrayImpl"; using Fn = Fn_ExtractVectorArrayImpl; };
    ::System::Void ExtractVectorArrayImpl(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTVECTORARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTVECTORARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractColorArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_ExtractColorArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractColorArrayImpl"; using Fn = Fn_ExtractColorArrayImpl; };
    ::System::Void ExtractColorArrayImpl(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTCOLORARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTCOLORARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractMatrixArrayImpl = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_ExtractMatrixArrayImpl { static constexpr ::std::uintptr_t rva = 0x215A0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractMatrixArrayImpl"; using Fn = Fn_ExtractMatrixArrayImpl; };
    ::System::Void ExtractMatrixArrayImpl(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTMATRIXARRAYIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTMATRIXARRAYIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTextureScaleAndOffsetImpl = ::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextureScaleAndOffsetImpl { static constexpr ::std::uintptr_t rva = 0x215A0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureScaleAndOffsetImpl"; using Fn = Fn_GetTextureScaleAndOffsetImpl; };
    ::UnityEngine::Vector4 GetTextureScaleAndOffsetImpl(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTURESCALEANDOFFSETIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTURESCALEANDOFFSETIMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextureOffsetImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetTextureOffsetImpl { static constexpr ::std::uintptr_t rva = 0x215A01B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureOffsetImpl"; using Fn = Fn_SetTextureOffsetImpl; };
    ::System::Void SetTextureOffsetImpl(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTUREOFFSETIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTUREOFFSETIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextureScaleImpl = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetTextureScaleImpl { static constexpr ::std::uintptr_t rva = 0x215A01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureScaleImpl"; using Fn = Fn_SetTextureScaleImpl; };
    ::System::Void SetTextureScaleImpl(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURESCALEIMPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURESCALEIMPL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDepthState = ::UnityEngine::Rendering::DepthState (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetDepthState { static constexpr ::std::uintptr_t rva = 0x215A0210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDepthState"; using Fn = Fn_GetDepthState; };
    ::UnityEngine::Rendering::DepthState GetDepthState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETDEPTHSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::DepthState (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETDEPTHSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRasterState = ::UnityEngine::Rendering::RasterState (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRasterState { static constexpr ::std::uintptr_t rva = 0x215A0240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRasterState"; using Fn = Fn_GetRasterState; };
    ::UnityEngine::Rendering::RasterState GetRasterState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETRASTERSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::RasterState (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETRASTERSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetStencilState = ::UnityEngine::Rendering::StencilState (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStencilState { static constexpr ::std::uintptr_t rva = 0x215A0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStencilState"; using Fn = Fn_GetStencilState; };
    ::UnityEngine::Rendering::StencilState GetStencilState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETSTENCILSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::StencilState (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETSTENCILSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBlendState = ::UnityEngine::Rendering::BlendState (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBlendState { static constexpr ::std::uintptr_t rva = 0x215A02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendState"; using Fn = Fn_GetBlendState; };
    ::UnityEngine::Rendering::BlendState GetBlendState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETBLENDSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rendering::BlendState (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETBLENDSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ContainsPixelDiscardInstruction = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ContainsPixelDiscardInstruction { static constexpr ::std::uintptr_t rva = 0x215A0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ContainsPixelDiscardInstruction"; using Fn = Fn_ContainsPixelDiscardInstruction; };
    ::System::Boolean ContainsPixelDiscardInstruction(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CONTAINSPIXELDISCARDINSTRUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CONTAINSPIXELDISCARDINSTRUCTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RequiresComputeBuffer = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RequiresComputeBuffer { static constexpr ::std::uintptr_t rva = 0x215A0380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RequiresComputeBuffer"; using Fn = Fn_RequiresComputeBuffer; };
    ::System::Boolean RequiresComputeBuffer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_REQUIRESCOMPUTEBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_REQUIRESCOMPUTEBUFFER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUseConservativeRasterization = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseConservativeRasterization { static constexpr ::std::uintptr_t rva = 0x215A0390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUseConservativeRasterization"; using Fn = Fn_SetUseConservativeRasterization; };
    ::System::Void SetUseConservativeRasterization(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETUSECONSERVATIVERASTERIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETUSECONSERVATIVERASTERIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEmptyDefaultMaterial = ::UnityEngine::Material* (*)(const ::MethodInfo*);
    struct Hook_GetEmptyDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x215A03A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEmptyDefaultMaterial"; using Fn = Fn_GetEmptyDefaultMaterial; };
    static ::UnityEngine::Material* GetEmptyDefaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETEMPTYDEFAULTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETEMPTYDEFAULTMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ResolveEmptyDefaultMaterial = ::System::Boolean (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_ResolveEmptyDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x215A03B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResolveEmptyDefaultMaterial"; using Fn = Fn_ResolveEmptyDefaultMaterial; };
    static ::System::Boolean ResolveEmptyDefaultMaterial(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_RESOLVEEMPTYDEFAULTMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_RESOLVEEMPTYDEFAULTMATERIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UninitEmptyDefaultMaterial = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UninitEmptyDefaultMaterial { static constexpr ::std::uintptr_t rva = 0x215A03C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UninitEmptyDefaultMaterial"; using Fn = Fn_UninitEmptyDefaultMaterial; };
    static ::System::Void UninitEmptyDefaultMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_UNINITEMPTYDEFAULTMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_UNINITEMPTYDEFAULTMATERIAL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetFloatArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatArray { static constexpr ::std::uintptr_t rva = 0x215A03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray; };
    ::System::Void SetFloatArray(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetFloatArray_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFloatArray_2 { static constexpr ::std::uintptr_t rva = 0x215A0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_2; };
    ::System::Void SetFloatArray_2(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVectorArray { static constexpr ::std::uintptr_t rva = 0x215A04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray; };
    ::System::Void SetVectorArray(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetVectorArray_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVectorArray_2 { static constexpr ::std::uintptr_t rva = 0x215A0550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_2; };
    ::System::Void SetVectorArray_2(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColorArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorArray { static constexpr ::std::uintptr_t rva = 0x215A0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray; };
    ::System::Void SetColorArray(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Color>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetColorArray_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetColorArray_2 { static constexpr ::std::uintptr_t rva = 0x215A0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_2; };
    ::System::Void SetColorArray_2(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Color>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixArray { static constexpr ::std::uintptr_t rva = 0x215A0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray; };
    ::System::Void SetMatrixArray(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetMatrixArray_2 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMatrixArray_2 { static constexpr ::std::uintptr_t rva = 0x215A0730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_2; };
    ::System::Void SetMatrixArray_2(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractFloatArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_ExtractFloatArray { static constexpr ::std::uintptr_t rva = 0x215A0750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractFloatArray"; using Fn = Fn_ExtractFloatArray; };
    ::System::Void ExtractFloatArray(::System::Int32 a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTFLOATARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTFLOATARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractVectorArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_ExtractVectorArray { static constexpr ::std::uintptr_t rva = 0x215A0870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractVectorArray"; using Fn = Fn_ExtractVectorArray; };
    ::System::Void ExtractVectorArray(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTVECTORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTVECTORARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractColorArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_ExtractColorArray { static constexpr ::std::uintptr_t rva = 0x215A0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractColorArray"; using Fn = Fn_ExtractColorArray; };
    ::System::Void ExtractColorArray(::System::Int32 a1, ::Il2CppList<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTCOLORARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTCOLORARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractMatrixArray = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_ExtractMatrixArray { static constexpr ::std::uintptr_t rva = 0x215A0AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractMatrixArray"; using Fn = Fn_ExtractMatrixArray; };
    ::System::Void ExtractMatrixArray(::System::Int32 a1, ::Il2CppList<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_EXTRACTMATRIXARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_EXTRACTMATRIXARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloat = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat { static constexpr ::std::uintptr_t rva = 0x215A0BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat; };
    ::System::Void SetFloat(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOAT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloat_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFloat_2 { static constexpr ::std::uintptr_t rva = 0x215A0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_2; };
    ::System::Void SetFloat_2(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloat_3 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloat_3 { static constexpr ::std::uintptr_t rva = 0x215A0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_3; };
    ::System::Void SetFloat_3(::System::String* a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloat_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloat_4 { static constexpr ::std::uintptr_t rva = 0x215A0C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloat"; using Fn = Fn_SetFloat_4; };
    ::System::Void SetFloat_4(::System::Int32 a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOAT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInt = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt { static constexpr ::std::uintptr_t rva = 0x215A0C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt; };
    ::System::Void SetInt(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETINT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInt_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInt_2 { static constexpr ::std::uintptr_t rva = 0x215A0CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt_2; };
    ::System::Void SetInt_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETINT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETINT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetInt_3 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInt_3 { static constexpr ::std::uintptr_t rva = 0x215A0CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt_3; };
    ::System::Void SetInt_3(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETINT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETINT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetInt_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInt_4 { static constexpr ::std::uintptr_t rva = 0x215A0D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInt"; using Fn = Fn_SetInt_4; };
    ::System::Void SetInt_4(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETINT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETINT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColor = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor { static constexpr ::std::uintptr_t rva = 0x2159F6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor; };
    ::System::Void SetColor(::System::String* a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColor_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetColor_2 { static constexpr ::std::uintptr_t rva = 0x2159F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_2; };
    ::System::Void SetColor_2(::System::Int32 a1, ::UnityEngine::Color a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColor_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColor_3 { static constexpr ::std::uintptr_t rva = 0x215A0D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_3; };
    ::System::Void SetColor_3(::System::String* a1, ::UnityEngine::Color a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColor_4 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColor_4 { static constexpr ::std::uintptr_t rva = 0x215A0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColor"; using Fn = Fn_SetColor_4; };
    ::System::Void SetColor_4(::System::Int32 a1, ::UnityEngine::Color a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVector = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVector { static constexpr ::std::uintptr_t rva = 0x215A0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector; };
    ::System::Void SetVector(::System::String* a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_SetVector_2 { static constexpr ::std::uintptr_t rva = 0x215A0DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector_2; };
    ::System::Void SetVector_2(::System::Int32 a1, ::UnityEngine::Vector4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVector_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVector_3 { static constexpr ::std::uintptr_t rva = 0x215A0DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector_3; };
    ::System::Void SetVector_3(::System::String* a1, ::UnityEngine::Vector4 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVector_4 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVector_4 { static constexpr ::std::uintptr_t rva = 0x215A0E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVector"; using Fn = Fn_SetVector_4; };
    ::System::Void SetVector_4(::System::Int32 a1, ::UnityEngine::Vector4 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTOR_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrix = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetMatrix { static constexpr ::std::uintptr_t rva = 0x215A0E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix; };
    ::System::Void SetMatrix(::System::String* a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIX_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrix_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_SetMatrix_2 { static constexpr ::std::uintptr_t rva = 0x215A0EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix_2; };
    ::System::Void SetMatrix_2(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrix_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrix_3 { static constexpr ::std::uintptr_t rva = 0x215A0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix_3; };
    ::System::Void SetMatrix_3(::System::String* a1, ::UnityEngine::Matrix4x4 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrix_4 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrix_4 { static constexpr ::std::uintptr_t rva = 0x215A0F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrix"; using Fn = Fn_SetMatrix_4; };
    ::System::Void SetMatrix_4(::System::Int32 a1, ::UnityEngine::Matrix4x4 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIX_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture { static constexpr ::std::uintptr_t rva = 0x2159F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture; };
    ::System::Void SetTexture(::System::String* a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTexture_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_SetTexture_2 { static constexpr ::std::uintptr_t rva = 0x2159F800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_2; };
    ::System::Void SetTexture_2(::System::Int32 a1, ::UnityEngine::Texture* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTexture_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTexture_3 { static constexpr ::std::uintptr_t rva = 0x215A0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_3; };
    ::System::Void SetTexture_3(::System::String* a1, ::UnityEngine::Texture* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_4 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTexture_4 { static constexpr ::std::uintptr_t rva = 0x215A0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_4; };
    ::System::Void SetTexture_4(::System::Int32 a1, ::UnityEngine::Texture* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Texture*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_5 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_SetTexture_5 { static constexpr ::std::uintptr_t rva = 0x215A0FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_5; };
    ::System::Void SetTexture_5(::System::String* a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Rendering::RenderTextureSubElement a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetTexture_6 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*);
    struct Hook_SetTexture_6 { static constexpr ::std::uintptr_t rva = 0x215A1020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTexture"; using Fn = Fn_SetTexture_6; };
    ::System::Void SetTexture_6(::System::Int32 a1, ::UnityEngine::RenderTexture* a2, ::UnityEngine::Rendering::RenderTextureSubElement a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::RenderTextureSubElement, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURE_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetBuffer = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetBuffer { static constexpr ::std::uintptr_t rva = 0x215A1030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffer"; using Fn = Fn_SetBuffer; };
    ::System::Void SetBuffer(::System::String* a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBUFFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBuffer_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*);
    struct Hook_SetBuffer_2 { static constexpr ::std::uintptr_t rva = 0x215A1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuffer"; using Fn = Fn_SetBuffer_2; };
    ::System::Void SetBuffer_2(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBUFFER_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBufferByID = ::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetBufferByID { static constexpr ::std::uintptr_t rva = 0x215A1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBufferByID"; using Fn = Fn_SetBufferByID; };
    ::System::Void SetBufferByID(::System::String* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBUFFERBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBUFFERBYID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBufferByID_2 = ::System::Void (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetBufferByID_2 { static constexpr ::std::uintptr_t rva = 0x215A10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBufferByID"; using Fn = Fn_SetBufferByID_2; };
    ::System::Void SetBufferByID_2(::System::Int32 a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBUFFERBYID_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBUFFERBYID_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConstantBuffer = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConstantBuffer { static constexpr ::std::uintptr_t rva = 0x215A10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstantBuffer"; using Fn = Fn_SetConstantBuffer; };
    ::System::Void SetConstantBuffer(::System::String* a1, ::UnityEngine::ComputeBuffer* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCONSTANTBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCONSTANTBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetConstantBuffer_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetConstantBuffer_2 { static constexpr ::std::uintptr_t rva = 0x215A10F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstantBuffer"; using Fn = Fn_SetConstantBuffer_2; };
    ::System::Void SetConstantBuffer_2(::System::Int32 a1, ::UnityEngine::ComputeBuffer* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCONSTANTBUFFER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCONSTANTBUFFER_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetBindlessTextureArray = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::BindlessTextureArray*, const ::MethodInfo*);
    struct Hook_SetBindlessTextureArray { static constexpr ::std::uintptr_t rva = 0x215A1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBindlessTextureArray"; using Fn = Fn_SetBindlessTextureArray; };
    ::System::Void SetBindlessTextureArray(::System::String* a1, ::UnityEngine::BindlessTextureArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::BindlessTextureArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetBindlessTextureArray_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::BindlessTextureArray*, const ::MethodInfo*);
    struct Hook_SetBindlessTextureArray_2 { static constexpr ::std::uintptr_t rva = 0x215A1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBindlessTextureArray"; using Fn = Fn_SetBindlessTextureArray_2; };
    ::System::Void SetBindlessTextureArray_2(::System::Int32 a1, ::UnityEngine::BindlessTextureArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::BindlessTextureArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETBINDLESSTEXTUREARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConstantBufferArray = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::ConstantBufferArray*, const ::MethodInfo*);
    struct Hook_SetConstantBufferArray { static constexpr ::std::uintptr_t rva = 0x215A1140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstantBufferArray"; using Fn = Fn_SetConstantBufferArray; };
    ::System::Void SetConstantBufferArray(::System::String* a1, ::UnityEngine::ConstantBufferArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::ConstantBufferArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConstantBufferArray_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ConstantBufferArray*, const ::MethodInfo*);
    struct Hook_SetConstantBufferArray_2 { static constexpr ::std::uintptr_t rva = 0x215A1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConstantBufferArray"; using Fn = Fn_SetConstantBufferArray_2; };
    ::System::Void SetConstantBufferArray_2(::System::Int32 a1, ::UnityEngine::ConstantBufferArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ConstantBufferArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCONSTANTBUFFERARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetComputeBufferArray = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBufferArray*, const ::MethodInfo*);
    struct Hook_SetComputeBufferArray { static constexpr ::std::uintptr_t rva = 0x215A1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeBufferArray"; using Fn = Fn_SetComputeBufferArray; };
    ::System::Void SetComputeBufferArray(::System::String* a1, ::UnityEngine::ComputeBufferArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::ComputeBufferArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetComputeBufferArray_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBufferArray*, const ::MethodInfo*);
    struct Hook_SetComputeBufferArray_2 { static constexpr ::std::uintptr_t rva = 0x215A11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComputeBufferArray"; using Fn = Fn_SetComputeBufferArray_2; };
    ::System::Void SetComputeBufferArray_2(::System::Int32 a1, ::UnityEngine::ComputeBufferArray* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::ComputeBufferArray*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOMPUTEBUFFERARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloatArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloatArray_3 { static constexpr ::std::uintptr_t rva = 0x215A11C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_3; };
    ::System::Void SetFloatArray_3(::System::String* a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloatArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloatArray_4 { static constexpr ::std::uintptr_t rva = 0x215A1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_4; };
    ::System::Void SetFloatArray_4(::System::Int32 a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloatArray_5 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatArray_5 { static constexpr ::std::uintptr_t rva = 0x215A12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_5; };
    ::System::Void SetFloatArray_5(::System::String* a1, ::Il2CppList<::System::Single>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloatArray_6 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatArray_6 { static constexpr ::std::uintptr_t rva = 0x215A1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_6; };
    ::System::Void SetFloatArray_6(::System::Int32 a1, ::Il2CppList<::System::Single>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloatArray_7 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloatArray_7 { static constexpr ::std::uintptr_t rva = 0x215A13D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_7; };
    ::System::Void SetFloatArray_7(::System::String* a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloatArray_8 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_SetFloatArray_8 { static constexpr ::std::uintptr_t rva = 0x215A1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_8; };
    ::System::Void SetFloatArray_8(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetFloatArray_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatArray_9 { static constexpr ::std::uintptr_t rva = 0x215A1440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_9; };
    ::System::Void SetFloatArray_9(::System::String* a1, ::Il2CppArray<::System::Single>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetFloatArray_10 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatArray_10 { static constexpr ::std::uintptr_t rva = 0x215A1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFloatArray"; using Fn = Fn_SetFloatArray_10; };
    ::System::Void SetFloatArray_10(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETFLOATARRAY_OFFSET_10);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColorArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetColorArray_3 { static constexpr ::std::uintptr_t rva = 0x215A14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_3; };
    ::System::Void SetColorArray_3(::System::String* a1, ::Il2CppList<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColorArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetColorArray_4 { static constexpr ::std::uintptr_t rva = 0x215A1540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_4; };
    ::System::Void SetColorArray_4(::System::Int32 a1, ::Il2CppList<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColorArray_5 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorArray_5 { static constexpr ::std::uintptr_t rva = 0x215A15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_5; };
    ::System::Void SetColorArray_5(::System::String* a1, ::Il2CppList<::UnityEngine::Color>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColorArray_6 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorArray_6 { static constexpr ::std::uintptr_t rva = 0x215A1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_6; };
    ::System::Void SetColorArray_6(::System::Int32 a1, ::Il2CppList<::UnityEngine::Color>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColorArray_7 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetColorArray_7 { static constexpr ::std::uintptr_t rva = 0x215A16D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_7; };
    ::System::Void SetColorArray_7(::System::String* a1, ::Il2CppArray<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColorArray_8 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_SetColorArray_8 { static constexpr ::std::uintptr_t rva = 0x215A1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_8; };
    ::System::Void SetColorArray_8(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetColorArray_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorArray_9 { static constexpr ::std::uintptr_t rva = 0x215A1740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_9; };
    ::System::Void SetColorArray_9(::System::String* a1, ::Il2CppArray<::UnityEngine::Color>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetColorArray_10 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorArray_10 { static constexpr ::std::uintptr_t rva = 0x215A1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorArray"; using Fn = Fn_SetColorArray_10; };
    ::System::Void SetColorArray_10(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Color>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Color>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORARRAY_OFFSET_10);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetVectorArray_3 { static constexpr ::std::uintptr_t rva = 0x215A17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_3; };
    ::System::Void SetVectorArray_3(::System::String* a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVectorArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetVectorArray_4 { static constexpr ::std::uintptr_t rva = 0x215A1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_4; };
    ::System::Void SetVectorArray_4(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVectorArray_5 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVectorArray_5 { static constexpr ::std::uintptr_t rva = 0x215A18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_5; };
    ::System::Void SetVectorArray_5(::System::String* a1, ::Il2CppList<::UnityEngine::Vector4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorArray_6 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVectorArray_6 { static constexpr ::std::uintptr_t rva = 0x215A1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_6; };
    ::System::Void SetVectorArray_6(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorArray_7 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetVectorArray_7 { static constexpr ::std::uintptr_t rva = 0x215A19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_7; };
    ::System::Void SetVectorArray_7(::System::String* a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVectorArray_8 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_SetVectorArray_8 { static constexpr ::std::uintptr_t rva = 0x215A1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_8; };
    ::System::Void SetVectorArray_8(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetVectorArray_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVectorArray_9 { static constexpr ::std::uintptr_t rva = 0x215A1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_9; };
    ::System::Void SetVectorArray_9(::System::String* a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetVectorArray_10 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVectorArray_10 { static constexpr ::std::uintptr_t rva = 0x215A1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVectorArray"; using Fn = Fn_SetVectorArray_10; };
    ::System::Void SetVectorArray_10(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Vector4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Vector4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETVECTORARRAY_OFFSET_10);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetMatrixArray_3 { static constexpr ::std::uintptr_t rva = 0x215A1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_3; };
    ::System::Void SetMatrixArray_3(::System::String* a1, ::Il2CppList<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrixArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetMatrixArray_4 { static constexpr ::std::uintptr_t rva = 0x215A1B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_4; };
    ::System::Void SetMatrixArray_4(::System::Int32 a1, ::Il2CppList<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrixArray_5 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixArray_5 { static constexpr ::std::uintptr_t rva = 0x215A1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_5; };
    ::System::Void SetMatrixArray_5(::System::String* a1, ::Il2CppList<::UnityEngine::Matrix4x4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixArray_6 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixArray_6 { static constexpr ::std::uintptr_t rva = 0x215A1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_6; };
    ::System::Void SetMatrixArray_6(::System::Int32 a1, ::Il2CppList<::UnityEngine::Matrix4x4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_6);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixArray_7 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetMatrixArray_7 { static constexpr ::std::uintptr_t rva = 0x215A1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_7; };
    ::System::Void SetMatrixArray_7(::System::String* a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrixArray_8 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_SetMatrixArray_8 { static constexpr ::std::uintptr_t rva = 0x215A1D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_8; };
    ::System::Void SetMatrixArray_8(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_8);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMatrixArray_9 = ::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixArray_9 { static constexpr ::std::uintptr_t rva = 0x215A1D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_9; };
    ::System::Void SetMatrixArray_9(::System::String* a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_9);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixArray_10 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixArray_10 { static constexpr ::std::uintptr_t rva = 0x215A1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixArray"; using Fn = Fn_SetMatrixArray_10; };
    ::System::Void SetMatrixArray_10(::System::Int32 a1, ::Il2CppArray<::UnityEngine::Matrix4x4>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::UnityEngine::Matrix4x4>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXARRAY_OFFSET_10);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFloat = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFloat { static constexpr ::std::uintptr_t rva = 0x215A1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat; };
    ::System::Single GetFloat(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOAT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloat_2 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloat_2 { static constexpr ::std::uintptr_t rva = 0x215A1DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloat"; using Fn = Fn_GetFloat_2; };
    ::System::Single GetFloat_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOAT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetInt { static constexpr ::std::uintptr_t rva = 0x215A1E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt; };
    ::System::Int32 GetInt(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInt_2 = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInt_2 { static constexpr ::std::uintptr_t rva = 0x215A1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInt"; using Fn = Fn_GetInt_2; };
    ::System::Int32 GetInt_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETINT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETINT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColor = ::UnityEngine::Color (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetColor { static constexpr ::std::uintptr_t rva = 0x2159F620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor; };
    ::UnityEngine::Color GetColor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColor_2 = ::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetColor_2 { static constexpr ::std::uintptr_t rva = 0x2159F5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColor"; using Fn = Fn_GetColor_2; };
    ::UnityEngine::Color GetColor_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLOR_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVector = ::UnityEngine::Vector4 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetVector { static constexpr ::std::uintptr_t rva = 0x215A1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; using Fn = Fn_GetVector; };
    ::UnityEngine::Vector4 GetVector(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVector_2 = ::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVector_2 { static constexpr ::std::uintptr_t rva = 0x215A1E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVector"; using Fn = Fn_GetVector_2; };
    ::UnityEngine::Vector4 GetVector_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTOR_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatrix = ::UnityEngine::Matrix4x4 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMatrix { static constexpr ::std::uintptr_t rva = 0x215A1ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix"; using Fn = Fn_GetMatrix; };
    ::UnityEngine::Matrix4x4 GetMatrix(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatrix_2 = ::UnityEngine::Matrix4x4 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMatrix_2 { static constexpr ::std::uintptr_t rva = 0x215A1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrix"; using Fn = Fn_GetMatrix_2; };
    ::UnityEngine::Matrix4x4 GetMatrix_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIX_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIX_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTexture = ::UnityEngine::Texture* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTexture { static constexpr ::std::uintptr_t rva = 0x2159F780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture; };
    ::UnityEngine::Texture* GetTexture(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTURE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTexture_2 = ::UnityEngine::Texture* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTexture_2 { static constexpr ::std::uintptr_t rva = 0x2159F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTexture"; using Fn = Fn_GetTexture_2; };
    ::UnityEngine::Texture* GetTexture_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTURE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTURE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloatArray = ::Il2CppArray<::System::Single>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetFloatArray { static constexpr ::std::uintptr_t rva = 0x215A1FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatArray"; using Fn = Fn_GetFloatArray; };
    ::Il2CppArray<::System::Single>* GetFloatArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloatArray_2 = ::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloatArray_2 { static constexpr ::std::uintptr_t rva = 0x215A1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatArray"; using Fn = Fn_GetFloatArray_2; };
    ::Il2CppArray<::System::Single>* GetFloatArray_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorArray = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetColorArray { static constexpr ::std::uintptr_t rva = 0x215A2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorArray"; using Fn = Fn_GetColorArray; };
    ::Il2CppArray<::UnityEngine::Color>* GetColorArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetColorArray_2 = ::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetColorArray_2 { static constexpr ::std::uintptr_t rva = 0x215A2080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorArray"; using Fn = Fn_GetColorArray_2; };
    ::Il2CppArray<::UnityEngine::Color>* GetColorArray_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Color>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVectorArray = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetVectorArray { static constexpr ::std::uintptr_t rva = 0x215A20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorArray"; using Fn = Fn_GetVectorArray; };
    ::Il2CppArray<::UnityEngine::Vector4>* GetVectorArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVectorArray_2 = ::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVectorArray_2 { static constexpr ::std::uintptr_t rva = 0x215A2110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorArray"; using Fn = Fn_GetVectorArray_2; };
    ::Il2CppArray<::UnityEngine::Vector4>* GetVectorArray_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatrixArray = ::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetMatrixArray { static constexpr ::std::uintptr_t rva = 0x215A2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixArray"; using Fn = Fn_GetMatrixArray; };
    ::Il2CppArray<::UnityEngine::Matrix4x4>* GetMatrixArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMatrixArray_2 = ::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMatrixArray_2 { static constexpr ::std::uintptr_t rva = 0x215A21A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixArray"; using Fn = Fn_GetMatrixArray_2; };
    ::Il2CppArray<::UnityEngine::Matrix4x4>* GetMatrixArray_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Matrix4x4>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFloatArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_GetFloatArray_3 { static constexpr ::std::uintptr_t rva = 0x215A21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatArray"; using Fn = Fn_GetFloatArray_3; };
    ::System::Void GetFloatArray_3(::System::String* a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetFloatArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*);
    struct Hook_GetFloatArray_4 { static constexpr ::std::uintptr_t rva = 0x215A2210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFloatArray"; using Fn = Fn_GetFloatArray_4; };
    ::System::Void GetFloatArray_4(::System::Int32 a1, ::Il2CppList<::System::Single>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETFLOATARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetColorArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_GetColorArray_3 { static constexpr ::std::uintptr_t rva = 0x215A2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorArray"; using Fn = Fn_GetColorArray_3; };
    ::System::Void GetColorArray_3(::System::String* a1, ::Il2CppList<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetColorArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*);
    struct Hook_GetColorArray_4 { static constexpr ::std::uintptr_t rva = 0x215A2250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorArray"; using Fn = Fn_GetColorArray_4; };
    ::System::Void GetColorArray_4(::System::Int32 a1, ::Il2CppList<::UnityEngine::Color>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Color>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVectorArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_GetVectorArray_3 { static constexpr ::std::uintptr_t rva = 0x215A2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorArray"; using Fn = Fn_GetVectorArray_3; };
    ::System::Void GetVectorArray_3(::System::String* a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetVectorArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*);
    struct Hook_GetVectorArray_4 { static constexpr ::std::uintptr_t rva = 0x215A2290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVectorArray"; using Fn = Fn_GetVectorArray_4; };
    ::System::Void GetVectorArray_4(::System::Int32 a1, ::Il2CppList<::UnityEngine::Vector4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Vector4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETVECTORARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMatrixArray_3 = ::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_GetMatrixArray_3 { static constexpr ::std::uintptr_t rva = 0x215A22A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixArray"; using Fn = Fn_GetMatrixArray_3; };
    ::System::Void GetMatrixArray_3(::System::String* a1, ::Il2CppList<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMatrixArray_4 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*);
    struct Hook_GetMatrixArray_4 { static constexpr ::std::uintptr_t rva = 0x215A22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixArray"; using Fn = Fn_GetMatrixArray_4; };
    ::System::Void GetMatrixArray_4(::System::Int32 a1, ::Il2CppList<::UnityEngine::Matrix4x4>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppList<::UnityEngine::Matrix4x4>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextureOffset = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetTextureOffset { static constexpr ::std::uintptr_t rva = 0x2159F980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureOffset"; using Fn = Fn_SetTextureOffset; };
    ::System::Void SetTextureOffset(::System::String* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTUREOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTUREOFFSET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextureOffset_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetTextureOffset_2 { static constexpr ::std::uintptr_t rva = 0x2159F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureOffset"; using Fn = Fn_SetTextureOffset_2; };
    ::System::Void SetTextureOffset_2(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTUREOFFSET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTUREOFFSET_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextureScale = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetTextureScale { static constexpr ::std::uintptr_t rva = 0x2159FB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureScale"; using Fn = Fn_SetTextureScale; };
    ::System::Void SetTextureScale(::System::String* a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURESCALE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextureScale_2 = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_SetTextureScale_2 { static constexpr ::std::uintptr_t rva = 0x2159FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureScale"; using Fn = Fn_SetTextureScale_2; };
    ::System::Void SetTextureScale_2(::System::Int32 a1, ::UnityEngine::Vector2 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURESCALE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURESCALE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTextureOffset = ::UnityEngine::Vector2 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTextureOffset { static constexpr ::std::uintptr_t rva = 0x2159F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureOffset"; using Fn = Fn_GetTextureOffset; };
    ::UnityEngine::Vector2 GetTextureOffset(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextureOffset_2 = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextureOffset_2 { static constexpr ::std::uintptr_t rva = 0x2159F8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureOffset"; using Fn = Fn_GetTextureOffset_2; };
    ::UnityEngine::Vector2 GetTextureOffset_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTUREOFFSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTUREOFFSET_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextureScale = ::UnityEngine::Vector2 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTextureScale { static constexpr ::std::uintptr_t rva = 0x2159FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureScale"; using Fn = Fn_GetTextureScale; };
    ::UnityEngine::Vector2 GetTextureScale(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTURESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTURESCALE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextureScale_2 = ::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetTextureScale_2 { static constexpr ::std::uintptr_t rva = 0x2159FA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureScale"; using Fn = Fn_GetTextureScale_2; };
    ::UnityEngine::Vector2 GetTextureScale_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTURESCALE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTURESCALE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearUnusedProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearUnusedProperties { static constexpr ::std::uintptr_t rva = 0x215A22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearUnusedProperties"; using Fn = Fn_ClearUnusedProperties; };
    ::System::Void ClearUnusedProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_CLEARUNUSEDPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_CLEARUNUSEDPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableKeywordByKeyword_Injected = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*);
    struct Hook_EnableKeywordByKeyword_Injected { static constexpr ::std::uintptr_t rva = 0x2159FC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableKeywordByKeyword_Injected"; using Fn = Fn_EnableKeywordByKeyword_Injected; };
    ::System::Void EnableKeywordByKeyword_Injected(::UnityEngine::Rendering::ShaderKeyword* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ENABLEKEYWORDBYKEYWORD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ENABLEKEYWORDBYKEYWORD_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DisableKeywordByKeyword_Injected = ::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*);
    struct Hook_DisableKeywordByKeyword_Injected { static constexpr ::std::uintptr_t rva = 0x2159FC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisableKeywordByKeyword_Injected"; using Fn = Fn_DisableKeywordByKeyword_Injected; };
    ::System::Void DisableKeywordByKeyword_Injected(::UnityEngine::Rendering::ShaderKeyword* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_DISABLEKEYWORDBYKEYWORD_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_DISABLEKEYWORDBYKEYWORD_INJECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsKeywordEnabledByKeyword_Injected = ::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*);
    struct Hook_IsKeywordEnabledByKeyword_Injected { static constexpr ::std::uintptr_t rva = 0x2159FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsKeywordEnabledByKeyword_Injected"; using Fn = Fn_IsKeywordEnabledByKeyword_Injected; };
    ::System::Boolean IsKeywordEnabledByKeyword_Injected(::UnityEngine::Rendering::ShaderKeyword* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_ISKEYWORDENABLEDBYKEYWORD_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Rendering::ShaderKeyword*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_ISKEYWORDENABLEDBYKEYWORD_INJECTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetColorImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorImpl_Injected { static constexpr ::std::uintptr_t rva = 0x2159FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetColorImpl_Injected"; using Fn = Fn_SetColorImpl_Injected; };
    ::System::Void SetColorImpl_Injected(::System::Int32 a1, ::UnityEngine::Color* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETCOLORIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETCOLORIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetMatrixImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMatrixImpl_Injected { static constexpr ::std::uintptr_t rva = 0x2159FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMatrixImpl_Injected"; using Fn = Fn_SetMatrixImpl_Injected; };
    ::System::Void SetMatrixImpl_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETMATRIXIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETMATRIXIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetColorImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetColorImpl_Injected { static constexpr ::std::uintptr_t rva = 0x2159FFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetColorImpl_Injected"; using Fn = Fn_GetColorImpl_Injected; };
    ::System::Void GetColorImpl_Injected(::System::Int32 a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETCOLORIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETCOLORIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMatrixImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*);
    struct Hook_GetMatrixImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215A0040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMatrixImpl_Injected"; using Fn = Fn_GetMatrixImpl_Injected; };
    ::System::Void GetMatrixImpl_Injected(::System::Int32 a1, ::UnityEngine::Matrix4x4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETMATRIXIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Matrix4x4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETMATRIXIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetTextureScaleAndOffsetImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*);
    struct Hook_GetTextureScaleAndOffsetImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215A01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextureScaleAndOffsetImpl_Injected"; using Fn = Fn_GetTextureScaleAndOffsetImpl_Injected; };
    ::System::Void GetTextureScaleAndOffsetImpl_Injected(::System::Int32 a1, ::UnityEngine::Vector4* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETTEXTURESCALEANDOFFSETIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector4*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETTEXTURESCALEANDOFFSETIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextureOffsetImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_SetTextureOffsetImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215A01D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureOffsetImpl_Injected"; using Fn = Fn_SetTextureOffsetImpl_Injected; };
    ::System::Void SetTextureOffsetImpl_Injected(::System::Int32 a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTUREOFFSETIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTUREOFFSETIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTextureScaleImpl_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_SetTextureScaleImpl_Injected { static constexpr ::std::uintptr_t rva = 0x215A0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextureScaleImpl_Injected"; using Fn = Fn_SetTextureScaleImpl_Injected; };
    ::System::Void SetTextureScaleImpl_Injected(::System::Int32 a1, ::UnityEngine::Vector2* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_SETTEXTURESCALEIMPL_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_SETTEXTURESCALEIMPL_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetDepthState_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::DepthState*, const ::MethodInfo*);
    struct Hook_GetDepthState_Injected { static constexpr ::std::uintptr_t rva = 0x215A0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDepthState_Injected"; using Fn = Fn_GetDepthState_Injected; };
    ::System::Void GetDepthState_Injected(::System::Int32 a1, ::UnityEngine::Rendering::DepthState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETDEPTHSTATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::DepthState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETDEPTHSTATE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetRasterState_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RasterState*, const ::MethodInfo*);
    struct Hook_GetRasterState_Injected { static constexpr ::std::uintptr_t rva = 0x215A0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRasterState_Injected"; using Fn = Fn_GetRasterState_Injected; };
    ::System::Void GetRasterState_Injected(::System::Int32 a1, ::UnityEngine::Rendering::RasterState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETRASTERSTATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::RasterState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETRASTERSTATE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStencilState_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::StencilState*, const ::MethodInfo*);
    struct Hook_GetStencilState_Injected { static constexpr ::std::uintptr_t rva = 0x215A02E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStencilState_Injected"; using Fn = Fn_GetStencilState_Injected; };
    ::System::Void GetStencilState_Injected(::System::Int32 a1, ::UnityEngine::Rendering::StencilState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETSTENCILSTATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::StencilState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETSTENCILSTATE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetBlendState_Injected = ::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::BlendState*, const ::MethodInfo*);
    struct Hook_GetBlendState_Injected { static constexpr ::std::uintptr_t rva = 0x215A0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBlendState_Injected"; using Fn = Fn_GetBlendState_Injected; };
    ::System::Void GetBlendState_Injected(::System::Int32 a1, ::UnityEngine::Rendering::BlendState* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_MATERIAL_GETBLENDSTATE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::UnityEngine::Rendering::BlendState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_MATERIAL_GETBLENDSTATE_INJECTED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Material) == 0x18, "Material size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
