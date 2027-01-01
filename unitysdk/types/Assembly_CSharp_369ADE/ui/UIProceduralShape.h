#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeExtentMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeFillMethod.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeGradientMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeImageType.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeShadowBlend.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeStrokeAlignment.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIProceduralShapeType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define RPG_CLIENT_UIPROCEDURALSHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xF89E980)
#define RPG_CLIENT_UIPROCEDURALSHAPE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF89EBF0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCOLOR_OFFSET UNITYSDK_OFFSET(0xF895250)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCOLOR_OFFSET UNITYSDK_OFFSET(0xF8952B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPETYPE_OFFSET UNITYSDK_OFFSET(0xF895360)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPETYPE_OFFSET UNITYSDK_OFFSET(0xF8953B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUS_OFFSET UNITYSDK_OFFSET(0xF895410)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUS_OFFSET UNITYSDK_OFFSET(0xF895460)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERCORNERRADIUS_OFFSET UNITYSDK_OFFSET(0xF8954C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERCORNERRADIUS_OFFSET UNITYSDK_OFFSET(0xF895510)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPLEFT_OFFSET UNITYSDK_OFFSET(0xF895570)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPLEFT_OFFSET UNITYSDK_OFFSET(0xF8955C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPRIGHT_OFFSET UNITYSDK_OFFSET(0xF895620)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPRIGHT_OFFSET UNITYSDK_OFFSET(0xF895670)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0xF8956D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMRIGHT_OFFSET UNITYSDK_OFFSET(0xF895720)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0xF895780)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMLEFT_OFFSET UNITYSDK_OFFSET(0xF8957D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONSIDES_OFFSET UNITYSDK_OFFSET(0xF895830)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONSIDES_OFFSET UNITYSDK_OFFSET(0xF895880)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONUNIFORMITY_OFFSET UNITYSDK_OFFSET(0xF8958F0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONUNIFORMITY_OFFSET UNITYSDK_OFFSET(0xF895940)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF8959C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF895A10)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXRADII_OFFSET UNITYSDK_OFFSET(0xF895A70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF895AC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXRADIUS_OFFSET UNITYSDK_OFFSET(0xF895B60)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONOFFSET_OFFSET UNITYSDK_OFFSET(0xF895BD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONOFFSET_OFFSET UNITYSDK_OFFSET(0xF895C20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0xF895C80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0xF895CD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_EXTENTMODE_OFFSET UNITYSDK_OFFSET(0xF895D50)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_EXTENTMODE_OFFSET UNITYSDK_OFFSET(0xF895DA0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSX_OFFSET UNITYSDK_OFFSET(0xF895E00)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSX_OFFSET UNITYSDK_OFFSET(0xF895E50)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSY_OFFSET UNITYSDK_OFFSET(0xF895EC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSY_OFFSET UNITYSDK_OFFSET(0xF895F10)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF895F80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF895FD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXEXTENTS_OFFSET UNITYSDK_OFFSET(0xF896030)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF896080)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXEXTENT_OFFSET UNITYSDK_OFFSET(0xF896120)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEWIDTH_OFFSET UNITYSDK_OFFSET(0xF896190)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEWIDTH_OFFSET UNITYSDK_OFFSET(0xF8961E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKECOLOR_OFFSET UNITYSDK_OFFSET(0xF896240)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKECOLOR_OFFSET UNITYSDK_OFFSET(0xF8962A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEALIGNMENT_OFFSET UNITYSDK_OFFSET(0xF896350)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEALIGNMENT_OFFSET UNITYSDK_OFFSET(0xF8963A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FALLOFFDISTANCE_OFFSET UNITYSDK_OFFSET(0xF896400)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FALLOFFDISTANCE_OFFSET UNITYSDK_OFFSET(0xF896450)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INDEPENDENTCHANNELALPHA_OFFSET UNITYSDK_OFFSET(0xF8964B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INDEPENDENTCHANNELALPHA_OFFSET UNITYSDK_OFFSET(0xF896500)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEOUTERGLOW_OFFSET UNITYSDK_OFFSET(0xF8965A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEOUTERGLOW_OFFSET UNITYSDK_OFFSET(0xF8965F0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEGLOW_OFFSET UNITYSDK_OFFSET(0xF896650)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEGLOW_OFFSET UNITYSDK_OFFSET(0xF8966A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896700)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896760)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896810)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896860)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF8968C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF896910)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLESHADOW_OFFSET UNITYSDK_OFFSET(0xF896970)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLESHADOW_OFFSET UNITYSDK_OFFSET(0xF8969C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896A20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF896A80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF896B30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF896B80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896BE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF896C30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF896C90)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF896CE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWBLEND_OFFSET UNITYSDK_OFFSET(0xF896D40)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWBLEND_OFFSET UNITYSDK_OFFSET(0xF896D90)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTMODE_OFFSET UNITYSDK_OFFSET(0xF896E30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTMODE_OFFSET UNITYSDK_OFFSET(0xF896E80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTANGLE_OFFSET UNITYSDK_OFFSET(0xF896F20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTANGLE_OFFSET UNITYSDK_OFFSET(0xF896F70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORA_OFFSET UNITYSDK_OFFSET(0xF897020)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORA_OFFSET UNITYSDK_OFFSET(0xF897080)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORB_OFFSET UNITYSDK_OFFSET(0xF897130)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORB_OFFSET UNITYSDK_OFFSET(0xF897190)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORC_OFFSET UNITYSDK_OFFSET(0xF897240)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORC_OFFSET UNITYSDK_OFFSET(0xF8972A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORD_OFFSET UNITYSDK_OFFSET(0xF897350)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORD_OFFSET UNITYSDK_OFFSET(0xF8973B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_SPRITE_OFFSET UNITYSDK_OFFSET(0xF897460)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_SPRITE_OFFSET UNITYSDK_OFFSET(0xF8974B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_IMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF897510)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_IMAGETYPE_OFFSET UNITYSDK_OFFSET(0xF897560)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_PIXELSPERUNITMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xF8975C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_PIXELSPERUNITMULTIPLIER_OFFSET UNITYSDK_OFFSET(0xF897610)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLMETHOD_OFFSET UNITYSDK_OFFSET(0xF897680)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLMETHOD_OFFSET UNITYSDK_OFFSET(0xF8976D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF897770)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLAMOUNT_OFFSET UNITYSDK_OFFSET(0xF8977C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLORIGIN_OFFSET UNITYSDK_OFFSET(0xF897890)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLORIGIN_OFFSET UNITYSDK_OFFSET(0xF8978E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF897980)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF8979D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERSHADOW_OFFSET UNITYSDK_OFFSET(0xF897A70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERSHADOW_OFFSET UNITYSDK_OFFSET(0xF897AC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF897B20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWCOLOR_OFFSET UNITYSDK_OFFSET(0xF897B80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF897C30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWOFFSET_OFFSET UNITYSDK_OFFSET(0xF897C80)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF897D20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSIZE_OFFSET UNITYSDK_OFFSET(0xF897D70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF897E20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSPREAD_OFFSET UNITYSDK_OFFSET(0xF897E70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERGLOW_OFFSET UNITYSDK_OFFSET(0xF897F20)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERGLOW_OFFSET UNITYSDK_OFFSET(0xF897F70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCSTART_OFFSET UNITYSDK_OFFSET(0xF897FD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCSTART_OFFSET UNITYSDK_OFFSET(0xF898020)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCEND_OFFSET UNITYSDK_OFFSET(0xF898080)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCEND_OFFSET UNITYSDK_OFFSET(0xF8980D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF898130)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF898180)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF8981E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCPROGRESS_OFFSET UNITYSDK_OFFSET(0xF898230)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF8982B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCCLOCKWISE_OFFSET UNITYSDK_OFFSET(0xF898300)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCTHICKNESS_OFFSET UNITYSDK_OFFSET(0xF898360)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCTHICKNESS_OFFSET UNITYSDK_OFFSET(0xF8983B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCROUNDCAPS_OFFSET UNITYSDK_OFFSET(0xF898420)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCROUNDCAPS_OFFSET UNITYSDK_OFFSET(0xF898470)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RAYCASTPADDING_OFFSET UNITYSDK_OFFSET(0xF898510)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RAYCASTPADDING_OFFSET UNITYSDK_OFFSET(0xF898570)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_PRESERVEASPECT_OFFSET UNITYSDK_OFFSET(0xF8985D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_PRESERVEASPECT_OFFSET UNITYSDK_OFFSET(0xF898620)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_USESOURCEPIXELSCALE_OFFSET UNITYSDK_OFFSET(0xF898680)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_USESOURCEPIXELSCALE_OFFSET UNITYSDK_OFFSET(0xF8986D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSINSOURCEPIXELS_OFFSET UNITYSDK_OFFSET(0xF898730)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSINSOURCEPIXELS_OFFSET UNITYSDK_OFFSET(0xF898780)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSSOURCESCALE_OFFSET UNITYSDK_OFFSET(0xF8987E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_PPJOCAGBLNB_OFFSET UNITYSDK_OFFSET(0xF898840)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ABMKOBDIFGJ_OFFSET UNITYSDK_OFFSET(0xF898950)
#define RPG_CLIENT_UIPROCEDURALSHAPE_OFBJIFCLCKF_OFFSET UNITYSDK_OFFSET(0xF898A40)
#define RPG_CLIENT_UIPROCEDURALSHAPE_PBNPDIGKPKD_OFFSET UNITYSDK_OFFSET(0xF898BB0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IMLPLLJHBEP_OFFSET UNITYSDK_OFFSET(0xF898D30)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SETNATIVESIZE_OFFSET UNITYSDK_OFFSET(0xF898D70)
#define RPG_CLIENT_UIPROCEDURALSHAPE_CALCULATEPOLYGONMETRICS_OFFSET UNITYSDK_OFFSET(0xF899100)
#define RPG_CLIENT_UIPROCEDURALSHAPE_BCEMHLPDKLL_OFFSET UNITYSDK_OFFSET(0xF8993F0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_EBEEDBNIKLF_OFFSET UNITYSDK_OFFSET(0xF8994E0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_JNDCBOELMNF_OFFSET UNITYSDK_OFFSET(0xF899650)
#define RPG_CLIENT_UIPROCEDURALSHAPE_JGNDNEBHIGE_OFFSET UNITYSDK_OFFSET(0xF8997A0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_NOJIPAAPFKN_OFFSET UNITYSDK_OFFSET(0xF899860)
#define RPG_CLIENT_UIPROCEDURALSHAPE_EDJLNDPDLPC_OFFSET UNITYSDK_OFFSET(0xF899050)
#define RPG_CLIENT_UIPROCEDURALSHAPE_APGIBGJFHLP_OFFSET UNITYSDK_OFFSET(0xF899FE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0xF89A040)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IDGNHAFPBLK_OFFSET UNITYSDK_OFFSET(0xF89A0D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_MALFKOLAAJH_OFFSET UNITYSDK_OFFSET(0xF89A1C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ELCHLECJBJI_OFFSET UNITYSDK_OFFSET(0xF89A2D0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_INFAJPJJLHB_OFFSET UNITYSDK_OFFSET(0xF89AA00)
#define RPG_CLIENT_UIPROCEDURALSHAPE_HJOEBNJDFAN_OFFSET UNITYSDK_OFFSET(0xF89ABE0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_GET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xF89ACC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_SET_MATERIAL_OFFSET UNITYSDK_OFFSET(0xF89ADC0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF89AE10)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF89AE60)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IEBKLBOLKFG_OFFSET UNITYSDK_OFFSET(0xF89B0B0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET UNITYSDK_OFFSET(0xF89B150)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xF89B5C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET UNITYSDK_OFFSET(0xF89B670)
#define RPG_CLIENT_UIPROCEDURALSHAPE_CHGLHMFFDMD_OFFSET UNITYSDK_OFFSET(0xF89B020)
#define RPG_CLIENT_UIPROCEDURALSHAPE_AOJJNFDCOKP_OFFSET UNITYSDK_OFFSET(0xF89B710)
#define RPG_CLIENT_UIPROCEDURALSHAPE_IDMLBLBKIOH_OFFSET UNITYSDK_OFFSET(0xF89B790)
#define RPG_CLIENT_UIPROCEDURALSHAPE_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0xF89B8C0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_AJDKFFMCKBO_OFFSET UNITYSDK_OFFSET(0xF89BDD0)
#define RPG_CLIENT_UIPROCEDURALSHAPE_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xF89D880)
#define RPG_CLIENT_UIPROCEDURALSHAPE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET UNITYSDK_OFFSET(0xF89E260)
#define RPG_CLIENT_UIPROCEDURALSHAPE_COLLECTSTATE_G_E_323_0_OFFSET UNITYSDK_OFFSET(0xF89D830)

namespace RPG::Client {
namespace offsets {
struct UIProceduralShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76005u;
    static constexpr ::std::size_t kSize = 0x2B0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FillColor = 0xF0u;
    static constexpr ::std::size_t kField_m_ShapeType = 0x100u;
    static constexpr ::std::size_t kField_m_Radius = 0x104u;
    static constexpr ::std::size_t kField_m_UsePerCornerRadius = 0x108u;
    static constexpr ::std::size_t kField_m_RadiusTopLeft = 0x10Cu;
    static constexpr ::std::size_t kField_m_RadiusTopRight = 0x110u;
    static constexpr ::std::size_t kField_m_RadiusBottomRight = 0x114u;
    static constexpr ::std::size_t kField_m_RadiusBottomLeft = 0x118u;
    static constexpr ::std::size_t kField_m_PolygonSides = 0x11Cu;
    static constexpr ::std::size_t kField_m_PolygonUniformity = 0x120u;
    static constexpr ::std::size_t kField_m_UsePerVertexRadius = 0x124u;
    static constexpr ::std::size_t kField_m_PolyVertexRadii = 0x128u;
    static constexpr ::std::size_t kField_m_PolygonOffset = 0x130u;
    static constexpr ::std::size_t kField_m_Rotation = 0x138u;
    static constexpr ::std::size_t kField_m_ExtentMode = 0x13Cu;
    static constexpr ::std::size_t kField_m_ShapeRadiusX = 0x140u;
    static constexpr ::std::size_t kField_m_ShapeRadiusY = 0x144u;
    static constexpr ::std::size_t kField_m_UsePerVertexExtent = 0x148u;
    static constexpr ::std::size_t kField_m_PolyVertexExtents = 0x150u;
    static constexpr ::std::size_t kField_m_StrokeWidth = 0x158u;
    static constexpr ::std::size_t kField_m_StrokeColor = 0x15Cu;
    static constexpr ::std::size_t kField_m_StrokeAlignment = 0x16Cu;
    static constexpr ::std::size_t kField_m_FalloffDistance = 0x170u;
    static constexpr ::std::size_t kField_m_IndependentChannelAlpha = 0x174u;
    static constexpr ::std::size_t kField_m_EnableOuterGlow = 0x175u;
    static constexpr ::std::size_t kField_m_GlowColor = 0x178u;
    static constexpr ::std::size_t kField_m_GlowSize = 0x188u;
    static constexpr ::std::size_t kField_m_GlowSpread = 0x18Cu;
    static constexpr ::std::size_t kField_m_EnableShadow = 0x190u;
    static constexpr ::std::size_t kField_m_ShadowColor = 0x194u;
    static constexpr ::std::size_t kField_m_ShadowOffset = 0x1A4u;
    static constexpr ::std::size_t kField_m_ShadowSize = 0x1ACu;
    static constexpr ::std::size_t kField_m_ShadowSpread = 0x1B0u;
    static constexpr ::std::size_t kField_m_ShadowBlend = 0x1B4u;
    static constexpr ::std::size_t kField_m_GradientMode = 0x1B8u;
    static constexpr ::std::size_t kField_m_GradientAngle = 0x1BCu;
    static constexpr ::std::size_t kField_m_GradientColorA = 0x1C0u;
    static constexpr ::std::size_t kField_m_GradientColorB = 0x1D0u;
    static constexpr ::std::size_t kField_m_GradientColorC = 0x1E0u;
    static constexpr ::std::size_t kField_m_GradientColorD = 0x1F0u;
    static constexpr ::std::size_t kField_m_Sprite = 0x200u;
    static constexpr ::std::size_t kField_m_ImageType = 0x208u;
    static constexpr ::std::size_t kField_m_PixelsPerUnitMultiplier = 0x20Cu;
    static constexpr ::std::size_t kField_m_FillMethod = 0x210u;
    static constexpr ::std::size_t kField_m_FillAmount = 0x214u;
    static constexpr ::std::size_t kField_m_FillOrigin = 0x218u;
    static constexpr ::std::size_t kField_m_FillClockwise = 0x21Cu;
    static constexpr ::std::size_t kField_m_EnableInnerShadow = 0x21Du;
    static constexpr ::std::size_t kField_m_InnerShadowColor = 0x220u;
    static constexpr ::std::size_t kField_m_InnerShadowOffset = 0x230u;
    static constexpr ::std::size_t kField_m_InnerShadowSize = 0x238u;
    static constexpr ::std::size_t kField_m_InnerShadowSpread = 0x23Cu;
    static constexpr ::std::size_t kField_m_EnableInnerGlow = 0x240u;
    static constexpr ::std::size_t kField_m_ArcStart = 0x244u;
    static constexpr ::std::size_t kField_m_ArcEnd = 0x248u;
    static constexpr ::std::size_t kField_m_UseArcProgress = 0x24Cu;
    static constexpr ::std::size_t kField_m_ArcProgress = 0x250u;
    static constexpr ::std::size_t kField_m_ArcClockwise = 0x254u;
    static constexpr ::std::size_t kField_m_ArcThickness = 0x258u;
    static constexpr ::std::size_t kField_m_ArcRoundCaps = 0x25Cu;
    static constexpr ::std::size_t kField_m_RaycastPadding = 0x260u;
    static constexpr ::std::size_t kField_m_PreserveAspect = 0x270u;
    static constexpr ::std::size_t kField_m_UseSourcePixelScale = 0x271u;
    static constexpr ::std::size_t kField_AHPJIKGBOAE = 0x278u;
    static constexpr ::std::size_t kField_DLCFGMHPDPM = 0x280u;
    static constexpr ::std::size_t kField_HDEKEALMPAB = 0x288u;
    static constexpr ::std::size_t kField_BAJLGICAGCN = 0x290u;
    static constexpr ::std::size_t kField_OPJIPBNCIKC = 0x294u;
    static constexpr ::std::size_t kField_ELHBDPLMGEG = 0x2A4u;
    static constexpr ::std::size_t kField_BKDBMEPNACA = 0x2A8u;
    static constexpr ::std::size_t kField_ABIEBADHFLJ = 0x2ACu;
    static constexpr ::std::size_t kField_JGBFMEMBEGC = 0x2ADu;
    static constexpr ::std::size_t kField_EAPEAAEOAOC = 0x2AEu;
    static constexpr ::std::uint32_t kStatic_MMPFPCIHJHI = 0x42550u;
    static constexpr ::std::uint32_t kStatic_HKHOBLECGKL = 0x42558u;
    static constexpr ::std::uint32_t kStatic_JKLEJLHPLFN = 0x42560u;
    static constexpr ::std::uint32_t kStatic_FEINDCDOBEN = 0x42568u;
    static constexpr ::std::uint32_t kStatic_FLOPIGOFPHF = 0x42570u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF89E980u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF89EBF0u;
    static constexpr ::std::uintptr_t kRva_get_fillColor = 0xF895250u;
    static constexpr ::std::uintptr_t kRva_set_fillColor = 0xF8952B0u;
    static constexpr ::std::uintptr_t kRva_get_shapeType = 0xF895360u;
    static constexpr ::std::uintptr_t kRva_set_shapeType = 0xF8953B0u;
    static constexpr ::std::uintptr_t kRva_get_radius = 0xF895410u;
    static constexpr ::std::uintptr_t kRva_set_radius = 0xF895460u;
    static constexpr ::std::uintptr_t kRva_get_usePerCornerRadius = 0xF8954C0u;
    static constexpr ::std::uintptr_t kRva_set_usePerCornerRadius = 0xF895510u;
    static constexpr ::std::uintptr_t kRva_get_radiusTopLeft = 0xF895570u;
    static constexpr ::std::uintptr_t kRva_set_radiusTopLeft = 0xF8955C0u;
    static constexpr ::std::uintptr_t kRva_get_radiusTopRight = 0xF895620u;
    static constexpr ::std::uintptr_t kRva_set_radiusTopRight = 0xF895670u;
    static constexpr ::std::uintptr_t kRva_get_radiusBottomRight = 0xF8956D0u;
    static constexpr ::std::uintptr_t kRva_set_radiusBottomRight = 0xF895720u;
    static constexpr ::std::uintptr_t kRva_get_radiusBottomLeft = 0xF895780u;
    static constexpr ::std::uintptr_t kRva_set_radiusBottomLeft = 0xF8957D0u;
    static constexpr ::std::uintptr_t kRva_get_polygonSides = 0xF895830u;
    static constexpr ::std::uintptr_t kRva_set_polygonSides = 0xF895880u;
    static constexpr ::std::uintptr_t kRva_get_polygonUniformity = 0xF8958F0u;
    static constexpr ::std::uintptr_t kRva_set_polygonUniformity = 0xF895940u;
    static constexpr ::std::uintptr_t kRva_get_usePerVertexRadius = 0xF8959C0u;
    static constexpr ::std::uintptr_t kRva_set_usePerVertexRadius = 0xF895A10u;
    static constexpr ::std::uintptr_t kRva_get_polyVertexRadii = 0xF895A70u;
    static constexpr ::std::uintptr_t kRva_SetPolyVertexRadius = 0xF895AC0u;
    static constexpr ::std::uintptr_t kRva_GetPolyVertexRadius = 0xF895B60u;
    static constexpr ::std::uintptr_t kRva_get_polygonOffset = 0xF895BD0u;
    static constexpr ::std::uintptr_t kRva_set_polygonOffset = 0xF895C20u;
    static constexpr ::std::uintptr_t kRva_get_rotation = 0xF895C80u;
    static constexpr ::std::uintptr_t kRva_set_rotation = 0xF895CD0u;
    static constexpr ::std::uintptr_t kRva_get_extentMode = 0xF895D50u;
    static constexpr ::std::uintptr_t kRva_set_extentMode = 0xF895DA0u;
    static constexpr ::std::uintptr_t kRva_get_shapeRadiusX = 0xF895E00u;
    static constexpr ::std::uintptr_t kRva_set_shapeRadiusX = 0xF895E50u;
    static constexpr ::std::uintptr_t kRva_get_shapeRadiusY = 0xF895EC0u;
    static constexpr ::std::uintptr_t kRva_set_shapeRadiusY = 0xF895F10u;
    static constexpr ::std::uintptr_t kRva_get_usePerVertexExtent = 0xF895F80u;
    static constexpr ::std::uintptr_t kRva_set_usePerVertexExtent = 0xF895FD0u;
    static constexpr ::std::uintptr_t kRva_get_polyVertexExtents = 0xF896030u;
    static constexpr ::std::uintptr_t kRva_SetPolyVertexExtent = 0xF896080u;
    static constexpr ::std::uintptr_t kRva_GetPolyVertexExtent = 0xF896120u;
    static constexpr ::std::uintptr_t kRva_get_strokeWidth = 0xF896190u;
    static constexpr ::std::uintptr_t kRva_set_strokeWidth = 0xF8961E0u;
    static constexpr ::std::uintptr_t kRva_get_strokeColor = 0xF896240u;
    static constexpr ::std::uintptr_t kRva_set_strokeColor = 0xF8962A0u;
    static constexpr ::std::uintptr_t kRva_get_strokeAlignment = 0xF896350u;
    static constexpr ::std::uintptr_t kRva_set_strokeAlignment = 0xF8963A0u;
    static constexpr ::std::uintptr_t kRva_get_falloffDistance = 0xF896400u;
    static constexpr ::std::uintptr_t kRva_set_falloffDistance = 0xF896450u;
    static constexpr ::std::uintptr_t kRva_get_independentChannelAlpha = 0xF8964B0u;
    static constexpr ::std::uintptr_t kRva_set_independentChannelAlpha = 0xF896500u;
    static constexpr ::std::uintptr_t kRva_get_enableOuterGlow = 0xF8965A0u;
    static constexpr ::std::uintptr_t kRva_set_enableOuterGlow = 0xF8965F0u;
    static constexpr ::std::uintptr_t kRva_get_enableGlow = 0xF896650u;
    static constexpr ::std::uintptr_t kRva_set_enableGlow = 0xF8966A0u;
    static constexpr ::std::uintptr_t kRva_get_glowColor = 0xF896700u;
    static constexpr ::std::uintptr_t kRva_set_glowColor = 0xF896760u;
    static constexpr ::std::uintptr_t kRva_get_glowSize = 0xF896810u;
    static constexpr ::std::uintptr_t kRva_set_glowSize = 0xF896860u;
    static constexpr ::std::uintptr_t kRva_get_glowSpread = 0xF8968C0u;
    static constexpr ::std::uintptr_t kRva_set_glowSpread = 0xF896910u;
    static constexpr ::std::uintptr_t kRva_get_enableShadow = 0xF896970u;
    static constexpr ::std::uintptr_t kRva_set_enableShadow = 0xF8969C0u;
    static constexpr ::std::uintptr_t kRva_get_shadowColor = 0xF896A20u;
    static constexpr ::std::uintptr_t kRva_set_shadowColor = 0xF896A80u;
    static constexpr ::std::uintptr_t kRva_get_shadowOffset = 0xF896B30u;
    static constexpr ::std::uintptr_t kRva_set_shadowOffset = 0xF896B80u;
    static constexpr ::std::uintptr_t kRva_get_shadowSize = 0xF896BE0u;
    static constexpr ::std::uintptr_t kRva_set_shadowSize = 0xF896C30u;
    static constexpr ::std::uintptr_t kRva_get_shadowSpread = 0xF896C90u;
    static constexpr ::std::uintptr_t kRva_set_shadowSpread = 0xF896CE0u;
    static constexpr ::std::uintptr_t kRva_get_shadowBlend = 0xF896D40u;
    static constexpr ::std::uintptr_t kRva_set_shadowBlend = 0xF896D90u;
    static constexpr ::std::uintptr_t kRva_get_gradientMode = 0xF896E30u;
    static constexpr ::std::uintptr_t kRva_set_gradientMode = 0xF896E80u;
    static constexpr ::std::uintptr_t kRva_get_gradientAngle = 0xF896F20u;
    static constexpr ::std::uintptr_t kRva_set_gradientAngle = 0xF896F70u;
    static constexpr ::std::uintptr_t kRva_get_gradientColorA = 0xF897020u;
    static constexpr ::std::uintptr_t kRva_set_gradientColorA = 0xF897080u;
    static constexpr ::std::uintptr_t kRva_get_gradientColorB = 0xF897130u;
    static constexpr ::std::uintptr_t kRva_set_gradientColorB = 0xF897190u;
    static constexpr ::std::uintptr_t kRva_get_gradientColorC = 0xF897240u;
    static constexpr ::std::uintptr_t kRva_set_gradientColorC = 0xF8972A0u;
    static constexpr ::std::uintptr_t kRva_get_gradientColorD = 0xF897350u;
    static constexpr ::std::uintptr_t kRva_set_gradientColorD = 0xF8973B0u;
    static constexpr ::std::uintptr_t kRva_get_sprite = 0xF897460u;
    static constexpr ::std::uintptr_t kRva_set_sprite = 0xF8974B0u;
    static constexpr ::std::uintptr_t kRva_get_imageType = 0xF897510u;
    static constexpr ::std::uintptr_t kRva_set_imageType = 0xF897560u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerUnitMultiplier = 0xF8975C0u;
    static constexpr ::std::uintptr_t kRva_set_pixelsPerUnitMultiplier = 0xF897610u;
    static constexpr ::std::uintptr_t kRva_get_fillMethod = 0xF897680u;
    static constexpr ::std::uintptr_t kRva_set_fillMethod = 0xF8976D0u;
    static constexpr ::std::uintptr_t kRva_get_fillAmount = 0xF897770u;
    static constexpr ::std::uintptr_t kRva_set_fillAmount = 0xF8977C0u;
    static constexpr ::std::uintptr_t kRva_get_fillOrigin = 0xF897890u;
    static constexpr ::std::uintptr_t kRva_set_fillOrigin = 0xF8978E0u;
    static constexpr ::std::uintptr_t kRva_get_fillClockwise = 0xF897980u;
    static constexpr ::std::uintptr_t kRva_set_fillClockwise = 0xF8979D0u;
    static constexpr ::std::uintptr_t kRva_get_enableInnerShadow = 0xF897A70u;
    static constexpr ::std::uintptr_t kRva_set_enableInnerShadow = 0xF897AC0u;
    static constexpr ::std::uintptr_t kRva_get_innerShadowColor = 0xF897B20u;
    static constexpr ::std::uintptr_t kRva_set_innerShadowColor = 0xF897B80u;
    static constexpr ::std::uintptr_t kRva_get_innerShadowOffset = 0xF897C30u;
    static constexpr ::std::uintptr_t kRva_set_innerShadowOffset = 0xF897C80u;
    static constexpr ::std::uintptr_t kRva_get_innerShadowSize = 0xF897D20u;
    static constexpr ::std::uintptr_t kRva_set_innerShadowSize = 0xF897D70u;
    static constexpr ::std::uintptr_t kRva_get_innerShadowSpread = 0xF897E20u;
    static constexpr ::std::uintptr_t kRva_set_innerShadowSpread = 0xF897E70u;
    static constexpr ::std::uintptr_t kRva_get_enableInnerGlow = 0xF897F20u;
    static constexpr ::std::uintptr_t kRva_set_enableInnerGlow = 0xF897F70u;
    static constexpr ::std::uintptr_t kRva_get_arcStart = 0xF897FD0u;
    static constexpr ::std::uintptr_t kRva_set_arcStart = 0xF898020u;
    static constexpr ::std::uintptr_t kRva_get_arcEnd = 0xF898080u;
    static constexpr ::std::uintptr_t kRva_set_arcEnd = 0xF8980D0u;
    static constexpr ::std::uintptr_t kRva_get_useArcProgress = 0xF898130u;
    static constexpr ::std::uintptr_t kRva_set_useArcProgress = 0xF898180u;
    static constexpr ::std::uintptr_t kRva_get_arcProgress = 0xF8981E0u;
    static constexpr ::std::uintptr_t kRva_set_arcProgress = 0xF898230u;
    static constexpr ::std::uintptr_t kRva_get_arcClockwise = 0xF8982B0u;
    static constexpr ::std::uintptr_t kRva_set_arcClockwise = 0xF898300u;
    static constexpr ::std::uintptr_t kRva_get_arcThickness = 0xF898360u;
    static constexpr ::std::uintptr_t kRva_set_arcThickness = 0xF8983B0u;
    static constexpr ::std::uintptr_t kRva_get_arcRoundCaps = 0xF898420u;
    static constexpr ::std::uintptr_t kRva_set_arcRoundCaps = 0xF898470u;
    static constexpr ::std::uintptr_t kRva_get_raycastPadding = 0xF898510u;
    static constexpr ::std::uintptr_t kRva_set_raycastPadding = 0xF898570u;
    static constexpr ::std::uintptr_t kRva_get_preserveAspect = 0xF8985D0u;
    static constexpr ::std::uintptr_t kRva_set_preserveAspect = 0xF898620u;
    static constexpr ::std::uintptr_t kRva_get_useSourcePixelScale = 0xF898680u;
    static constexpr ::std::uintptr_t kRva_set_useSourcePixelScale = 0xF8986D0u;
    static constexpr ::std::uintptr_t kRva_get_radiusInSourcePixels = 0xF898730u;
    static constexpr ::std::uintptr_t kRva_set_radiusInSourcePixels = 0xF898780u;
    static constexpr ::std::uintptr_t kRva_get_radiusSourceScale = 0xF8987E0u;
    static constexpr ::std::uintptr_t kRva_PPJOCAGBLNB = 0xF898840u;
    static constexpr ::std::uintptr_t kRva_ABMKOBDIFGJ = 0xF898950u;
    static constexpr ::std::uintptr_t kRva_OFBJIFCLCKF = 0xF898A40u;
    static constexpr ::std::uintptr_t kRva_PBNPDIGKPKD = 0xF898BB0u;
    static constexpr ::std::uintptr_t kRva_IMLPLLJHBEP = 0xF898D30u;
    static constexpr ::std::uintptr_t kRva_SetNativeSize = 0xF898D70u;
    static constexpr ::std::uintptr_t kRva_CalculatePolygonMetrics = 0xF899100u;
    static constexpr ::std::uintptr_t kRva_BCEMHLPDKLL = 0xF8993F0u;
    static constexpr ::std::uintptr_t kRva_EBEEDBNIKLF = 0xF8994E0u;
    static constexpr ::std::uintptr_t kRva_JNDCBOELMNF = 0xF899650u;
    static constexpr ::std::uintptr_t kRva_JGNDNEBHIGE = 0xF8997A0u;
    static constexpr ::std::uintptr_t kRva_NOJIPAAPFKN = 0xF899860u;
    static constexpr ::std::uintptr_t kRva_EDJLNDPDLPC = 0xF899050u;
    static constexpr ::std::uintptr_t kRva_APGIBGJFHLP = 0xF899FE0u;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0xF89A040u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_IDGNHAFPBLK = 0xF89A0D0u;
    static constexpr ::std::uintptr_t kRva_MALFKOLAAJH = 0xF89A1C0u;
    static constexpr ::std::uintptr_t kRva_ELCHLECJBJI = 0xF89A2D0u;
    static constexpr ::std::uintptr_t kRva_INFAJPJJLHB = 0xF89AA00u;
    static constexpr ::std::uintptr_t kRva_HJOEBNJDFAN = 0xF89ABE0u;
    static constexpr ::std::uintptr_t kRva_get_material = 0xF89ACC0u;
    static constexpr int kSlot_get_material = 35;
    static constexpr ::std::uintptr_t kRva_set_material = 0xF89ADC0u;
    static constexpr int kSlot_set_material = 36;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF89AE10u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF89AE60u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_IEBKLBOLKFG = 0xF89B0B0u;
    static constexpr ::std::uintptr_t kRva_OnDidApplyAnimationProperties = 0xF89B150u;
    static constexpr int kSlot_OnDidApplyAnimationProperties = 15;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0xF89B5C0u;
    static constexpr int kSlot_OnTransformParentChanged = 14;
    static constexpr ::std::uintptr_t kRva_OnRectTransformDimensionsChange = 0xF89B670u;
    static constexpr int kSlot_OnRectTransformDimensionsChange = 12;
    static constexpr ::std::uintptr_t kRva_CHGLHMFFDMD = 0xF89B020u;
    static constexpr ::std::uintptr_t kRva_AOJJNFDCOKP = 0xF89B710u;
    static constexpr ::std::uintptr_t kRva_IDMLBLBKIOH = 0xF89B790u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0xF89B8C0u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_AJDKFFMCKBO = 0xF89BDD0u;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0xF89D880u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid = 0xF89E260u;
    static constexpr int kSlot_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid = 72;
    static constexpr ::std::uintptr_t kRva_m_CollectState_g_u_E_323_0 = 0xF89D830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIProceduralShape_TypeDefinitionIndex = 76005u;
#pragma pack(push, 1)
class UIProceduralShape : public ::UnityEngine::UI::MaskableGraphic {
public:
    using IMGJIJNFGKN = ::RPG::Client::UIProceduralShape__IMGJIJNFGKN;
    using EGAMEAKOCAM = ::RPG::Client::UIProceduralShape__EGAMEAKOCAM;
    using HMMHPIFPHMM = ::RPG::Client::UIProceduralShape__HMMHPIFPHMM;
    using u_u_c_u_DisplayClass323_0 = ::RPG::Client::UIProceduralShape__u_u_c_u_DisplayClass323_0;
    ::UnityEngine::Color m_FillColor; // 0xF0
    ::RPG::Client::UIProceduralShapeType m_ShapeType; // 0x100
    ::System::Single m_Radius; // 0x104
    ::System::Boolean m_UsePerCornerRadius; // 0x108
    ::std::uint8_t _pad_0x109[0x3];
    ::System::Single m_RadiusTopLeft; // 0x10C
    ::System::Single m_RadiusTopRight; // 0x110
    ::System::Single m_RadiusBottomRight; // 0x114
    ::System::Single m_RadiusBottomLeft; // 0x118
    ::System::Int32 m_PolygonSides; // 0x11C
    ::System::Single m_PolygonUniformity; // 0x120
    ::System::Boolean m_UsePerVertexRadius; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::Il2CppArray<::System::Single>* m_PolyVertexRadii; // 0x128
    ::UnityEngine::Vector2 m_PolygonOffset; // 0x130
    ::System::Single m_Rotation; // 0x138
    ::RPG::Client::UIProceduralShapeExtentMode m_ExtentMode; // 0x13C
    ::System::Single m_ShapeRadiusX; // 0x140
    ::System::Single m_ShapeRadiusY; // 0x144
    ::System::Boolean m_UsePerVertexExtent; // 0x148
    ::std::uint8_t _pad_0x149[0x7];
    ::Il2CppArray<::System::Single>* m_PolyVertexExtents; // 0x150
    ::System::Single m_StrokeWidth; // 0x158
    ::UnityEngine::Color m_StrokeColor; // 0x15C
    ::RPG::Client::UIProceduralShapeStrokeAlignment m_StrokeAlignment; // 0x16C
    ::System::Single m_FalloffDistance; // 0x170
    ::System::Boolean m_IndependentChannelAlpha; // 0x174
    ::System::Boolean m_EnableOuterGlow; // 0x175
    ::std::uint8_t _pad_0x176[0x2];
    ::UnityEngine::Color m_GlowColor; // 0x178
    ::System::Single m_GlowSize; // 0x188
    ::System::Single m_GlowSpread; // 0x18C
    ::System::Boolean m_EnableShadow; // 0x190
    ::std::uint8_t _pad_0x191[0x3];
    ::UnityEngine::Color m_ShadowColor; // 0x194
    ::UnityEngine::Vector2 m_ShadowOffset; // 0x1A4
    ::System::Single m_ShadowSize; // 0x1AC
    ::System::Single m_ShadowSpread; // 0x1B0
    ::RPG::Client::UIProceduralShapeShadowBlend m_ShadowBlend; // 0x1B4
    ::RPG::Client::UIProceduralShapeGradientMode m_GradientMode; // 0x1B8
    ::System::Single m_GradientAngle; // 0x1BC
    ::UnityEngine::Color m_GradientColorA; // 0x1C0
    ::UnityEngine::Color m_GradientColorB; // 0x1D0
    ::UnityEngine::Color m_GradientColorC; // 0x1E0
    ::UnityEngine::Color m_GradientColorD; // 0x1F0
    ::UnityEngine::Sprite* m_Sprite; // 0x200
    ::RPG::Client::UIProceduralShapeImageType m_ImageType; // 0x208
    ::System::Single m_PixelsPerUnitMultiplier; // 0x20C
    ::RPG::Client::UIProceduralShapeFillMethod m_FillMethod; // 0x210
    ::System::Single m_FillAmount; // 0x214
    ::System::Int32 m_FillOrigin; // 0x218
    ::System::Boolean m_FillClockwise; // 0x21C
    ::System::Boolean m_EnableInnerShadow; // 0x21D
    ::std::uint8_t _pad_0x21E[0x2];
    ::UnityEngine::Color m_InnerShadowColor; // 0x220
    ::UnityEngine::Vector2 m_InnerShadowOffset; // 0x230
    ::System::Single m_InnerShadowSize; // 0x238
    ::System::Single m_InnerShadowSpread; // 0x23C
    ::System::Boolean m_EnableInnerGlow; // 0x240
    ::std::uint8_t _pad_0x241[0x3];
    ::System::Single m_ArcStart; // 0x244
    ::System::Single m_ArcEnd; // 0x248
    ::System::Boolean m_UseArcProgress; // 0x24C
    ::std::uint8_t _pad_0x24D[0x3];
    ::System::Single m_ArcProgress; // 0x250
    ::System::Boolean m_ArcClockwise; // 0x254
    ::std::uint8_t _pad_0x255[0x3];
    ::System::Single m_ArcThickness; // 0x258
    ::System::Boolean m_ArcRoundCaps; // 0x25C
    ::std::uint8_t _pad_0x25D[0x3];
    ::UnityEngine::Vector4 m_RaycastPadding; // 0x260
    ::System::Boolean m_PreserveAspect; // 0x270
    ::System::Boolean m_UseSourcePixelScale; // 0x271
    ::std::uint8_t _pad_0x272[0x6];
    ::RPG::Client::UIProceduralShape__EGAMEAKOCAM* AHPJIKGBOAE; // 0x278
    ::UnityEngine::Material* DLCFGMHPDPM; // 0x280
    ::RPG::Client::UIProceduralShape__HMMHPIFPHMM* HDEKEALMPAB; // 0x288
    ::System::Boolean BAJLGICAGCN; // 0x290
    ::std::uint8_t _pad_0x291[0x3];
    ::UnityEngine::Rect OPJIPBNCIKC; // 0x294
    ::System::Single ELHBDPLMGEG; // 0x2A4
    ::System::Single BKDBMEPNACA; // 0x2A8
    ::System::Boolean ABIEBADHFLJ; // 0x2AC
    ::System::Boolean JGBFMEMBEGC; // 0x2AD
    ::System::Boolean EAPEAAEOAOC; // 0x2AE
    ::std::uint8_t _tail_pad_0x2AF[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_MMPFPCIHJHI() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIProceduralShape_TypeDefinitionIndex, 0x42550u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_HKHOBLECGKL() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(UIProceduralShape_TypeDefinitionIndex, 0x42558u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_JKLEJLHPLFN() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(UIProceduralShape_TypeDefinitionIndex, 0x42560u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_FEINDCDOBEN() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(UIProceduralShape_TypeDefinitionIndex, 0x42568u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, ::RPG::Client::UIProceduralShape__EGAMEAKOCAM*>** StaticGet_FLOPIGOFPHF() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, ::RPG::Client::UIProceduralShape__EGAMEAKOCAM*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIProceduralShape_TypeDefinitionIndex, 0x42570u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF89E980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF89EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_fillColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillColor { static constexpr ::std::uintptr_t rva = 0xF895250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillColor"; using Fn = Fn_get_fillColor; };
    ::UnityEngine::Color get_fillColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_fillColor { static constexpr ::std::uintptr_t rva = 0xF8952B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillColor"; using Fn = Fn_set_fillColor; };
    ::System::Void set_fillColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shapeType = ::RPG::Client::UIProceduralShapeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_shapeType { static constexpr ::std::uintptr_t rva = 0xF895360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shapeType"; using Fn = Fn_get_shapeType; };
    ::RPG::Client::UIProceduralShapeType get_shapeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShapeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shapeType = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeType, const ::MethodInfo*);
    struct Hook_set_shapeType { static constexpr ::std::uintptr_t rva = 0xF8953B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shapeType"; using Fn = Fn_set_shapeType; };
    ::System::Void set_shapeType(::RPG::Client::UIProceduralShapeType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radius { static constexpr ::std::uintptr_t rva = 0xF895410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radius"; using Fn = Fn_get_radius; };
    ::System::Single get_radius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radius = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radius { static constexpr ::std::uintptr_t rva = 0xF895460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radius"; using Fn = Fn_set_radius; };
    ::System::Void set_radius(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_usePerCornerRadius = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_usePerCornerRadius { static constexpr ::std::uintptr_t rva = 0xF8954C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usePerCornerRadius"; using Fn = Fn_get_usePerCornerRadius; };
    ::System::Boolean get_usePerCornerRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERCORNERRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERCORNERRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_usePerCornerRadius = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usePerCornerRadius { static constexpr ::std::uintptr_t rva = 0xF895510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usePerCornerRadius"; using Fn = Fn_set_usePerCornerRadius; };
    ::System::Void set_usePerCornerRadius(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERCORNERRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERCORNERRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radiusTopLeft = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusTopLeft { static constexpr ::std::uintptr_t rva = 0xF895570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusTopLeft"; using Fn = Fn_get_radiusTopLeft; };
    ::System::Single get_radiusTopLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radiusTopLeft = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radiusTopLeft { static constexpr ::std::uintptr_t rva = 0xF8955C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radiusTopLeft"; using Fn = Fn_set_radiusTopLeft; };
    ::System::Void set_radiusTopLeft(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radiusTopRight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusTopRight { static constexpr ::std::uintptr_t rva = 0xF895620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusTopRight"; using Fn = Fn_get_radiusTopRight; };
    ::System::Single get_radiusTopRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSTOPRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radiusTopRight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radiusTopRight { static constexpr ::std::uintptr_t rva = 0xF895670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radiusTopRight"; using Fn = Fn_set_radiusTopRight; };
    ::System::Void set_radiusTopRight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSTOPRIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radiusBottomRight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusBottomRight { static constexpr ::std::uintptr_t rva = 0xF8956D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusBottomRight"; using Fn = Fn_get_radiusBottomRight; };
    ::System::Single get_radiusBottomRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radiusBottomRight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radiusBottomRight { static constexpr ::std::uintptr_t rva = 0xF895720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radiusBottomRight"; using Fn = Fn_set_radiusBottomRight; };
    ::System::Void set_radiusBottomRight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMRIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radiusBottomLeft = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusBottomLeft { static constexpr ::std::uintptr_t rva = 0xF895780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusBottomLeft"; using Fn = Fn_get_radiusBottomLeft; };
    ::System::Single get_radiusBottomLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSBOTTOMLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radiusBottomLeft = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_radiusBottomLeft { static constexpr ::std::uintptr_t rva = 0xF8957D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radiusBottomLeft"; using Fn = Fn_set_radiusBottomLeft; };
    ::System::Void set_radiusBottomLeft(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSBOTTOMLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_polygonSides = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_polygonSides { static constexpr ::std::uintptr_t rva = 0xF895830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_polygonSides"; using Fn = Fn_get_polygonSides; };
    ::System::Int32 get_polygonSides(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONSIDES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONSIDES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_polygonSides = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_polygonSides { static constexpr ::std::uintptr_t rva = 0xF895880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_polygonSides"; using Fn = Fn_set_polygonSides; };
    ::System::Void set_polygonSides(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONSIDES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONSIDES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_polygonUniformity = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_polygonUniformity { static constexpr ::std::uintptr_t rva = 0xF8958F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_polygonUniformity"; using Fn = Fn_get_polygonUniformity; };
    ::System::Single get_polygonUniformity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONUNIFORMITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONUNIFORMITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_polygonUniformity = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_polygonUniformity { static constexpr ::std::uintptr_t rva = 0xF895940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_polygonUniformity"; using Fn = Fn_set_polygonUniformity; };
    ::System::Void set_polygonUniformity(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONUNIFORMITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONUNIFORMITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_usePerVertexRadius = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_usePerVertexRadius { static constexpr ::std::uintptr_t rva = 0xF8959C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usePerVertexRadius"; using Fn = Fn_get_usePerVertexRadius; };
    ::System::Boolean get_usePerVertexRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_usePerVertexRadius = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usePerVertexRadius { static constexpr ::std::uintptr_t rva = 0xF895A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usePerVertexRadius"; using Fn = Fn_set_usePerVertexRadius; };
    ::System::Void set_usePerVertexRadius(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXRADIUS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_polyVertexRadii = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_polyVertexRadii { static constexpr ::std::uintptr_t rva = 0xF895A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_polyVertexRadii"; using Fn = Fn_get_polyVertexRadii; };
    ::Il2CppArray<::System::Single>* get_polyVertexRadii(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXRADII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXRADII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPolyVertexRadius = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPolyVertexRadius { static constexpr ::std::uintptr_t rva = 0xF895AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPolyVertexRadius"; using Fn = Fn_SetPolyVertexRadius; };
    ::System::Void SetPolyVertexRadius(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXRADIUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXRADIUS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPolyVertexRadius = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPolyVertexRadius { static constexpr ::std::uintptr_t rva = 0xF895B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPolyVertexRadius"; using Fn = Fn_GetPolyVertexRadius; };
    ::System::Single GetPolyVertexRadius(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXRADIUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_polygonOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_polygonOffset { static constexpr ::std::uintptr_t rva = 0xF895BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_polygonOffset"; using Fn = Fn_get_polygonOffset; };
    ::UnityEngine::Vector2 get_polygonOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYGONOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_polygonOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_polygonOffset { static constexpr ::std::uintptr_t rva = 0xF895C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_polygonOffset"; using Fn = Fn_set_polygonOffset; };
    ::System::Void set_polygonOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_POLYGONOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_rotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rotation { static constexpr ::std::uintptr_t rva = 0xF895C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rotation"; using Fn = Fn_get_rotation; };
    ::System::Single get_rotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_rotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rotation { static constexpr ::std::uintptr_t rva = 0xF895CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_rotation"; using Fn = Fn_set_rotation; };
    ::System::Void set_rotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_extentMode = ::RPG::Client::UIProceduralShapeExtentMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_extentMode { static constexpr ::std::uintptr_t rva = 0xF895D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_extentMode"; using Fn = Fn_get_extentMode; };
    ::RPG::Client::UIProceduralShapeExtentMode get_extentMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_EXTENTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShapeExtentMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_EXTENTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_extentMode = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeExtentMode, const ::MethodInfo*);
    struct Hook_set_extentMode { static constexpr ::std::uintptr_t rva = 0xF895DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_extentMode"; using Fn = Fn_set_extentMode; };
    ::System::Void set_extentMode(::RPG::Client::UIProceduralShapeExtentMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_EXTENTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeExtentMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_EXTENTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shapeRadiusX = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shapeRadiusX { static constexpr ::std::uintptr_t rva = 0xF895E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shapeRadiusX"; using Fn = Fn_get_shapeRadiusX; };
    ::System::Single get_shapeRadiusX(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shapeRadiusX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shapeRadiusX { static constexpr ::std::uintptr_t rva = 0xF895E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shapeRadiusX"; using Fn = Fn_set_shapeRadiusX; };
    ::System::Void set_shapeRadiusX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shapeRadiusY = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shapeRadiusY { static constexpr ::std::uintptr_t rva = 0xF895EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shapeRadiusY"; using Fn = Fn_get_shapeRadiusY; };
    ::System::Single get_shapeRadiusY(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHAPERADIUSY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shapeRadiusY = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shapeRadiusY { static constexpr ::std::uintptr_t rva = 0xF895F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shapeRadiusY"; using Fn = Fn_set_shapeRadiusY; };
    ::System::Void set_shapeRadiusY(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHAPERADIUSY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_usePerVertexExtent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_usePerVertexExtent { static constexpr ::std::uintptr_t rva = 0xF895F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usePerVertexExtent"; using Fn = Fn_get_usePerVertexExtent; };
    ::System::Boolean get_usePerVertexExtent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXEXTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEPERVERTEXEXTENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_usePerVertexExtent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_usePerVertexExtent { static constexpr ::std::uintptr_t rva = 0xF895FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usePerVertexExtent"; using Fn = Fn_set_usePerVertexExtent; };
    ::System::Void set_usePerVertexExtent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXEXTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEPERVERTEXEXTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_polyVertexExtents = ::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_polyVertexExtents { static constexpr ::std::uintptr_t rva = 0xF896030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_polyVertexExtents"; using Fn = Fn_get_polyVertexExtents; };
    ::Il2CppArray<::System::Single>* get_polyVertexExtents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXEXTENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Single>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_POLYVERTEXEXTENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPolyVertexExtent = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetPolyVertexExtent { static constexpr ::std::uintptr_t rva = 0xF896080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPolyVertexExtent"; using Fn = Fn_SetPolyVertexExtent; };
    ::System::Void SetPolyVertexExtent(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXEXTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SETPOLYVERTEXEXTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPolyVertexExtent = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetPolyVertexExtent { static constexpr ::std::uintptr_t rva = 0xF896120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPolyVertexExtent"; using Fn = Fn_GetPolyVertexExtent; };
    ::System::Single GetPolyVertexExtent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXEXTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GETPOLYVERTEXEXTENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_strokeWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_strokeWidth { static constexpr ::std::uintptr_t rva = 0xF896190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_strokeWidth"; using Fn = Fn_get_strokeWidth; };
    ::System::Single get_strokeWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_strokeWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_strokeWidth { static constexpr ::std::uintptr_t rva = 0xF8961E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_strokeWidth"; using Fn = Fn_set_strokeWidth; };
    ::System::Void set_strokeWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_strokeColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_strokeColor { static constexpr ::std::uintptr_t rva = 0xF896240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_strokeColor"; using Fn = Fn_get_strokeColor; };
    ::UnityEngine::Color get_strokeColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_strokeColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_strokeColor { static constexpr ::std::uintptr_t rva = 0xF8962A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_strokeColor"; using Fn = Fn_set_strokeColor; };
    ::System::Void set_strokeColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_strokeAlignment = ::RPG::Client::UIProceduralShapeStrokeAlignment (*)(void*, const ::MethodInfo*);
    struct Hook_get_strokeAlignment { static constexpr ::std::uintptr_t rva = 0xF896350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_strokeAlignment"; using Fn = Fn_get_strokeAlignment; };
    ::RPG::Client::UIProceduralShapeStrokeAlignment get_strokeAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShapeStrokeAlignment (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_STROKEALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_strokeAlignment = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeStrokeAlignment, const ::MethodInfo*);
    struct Hook_set_strokeAlignment { static constexpr ::std::uintptr_t rva = 0xF8963A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_strokeAlignment"; using Fn = Fn_set_strokeAlignment; };
    ::System::Void set_strokeAlignment(::RPG::Client::UIProceduralShapeStrokeAlignment a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeStrokeAlignment, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_STROKEALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_falloffDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_falloffDistance { static constexpr ::std::uintptr_t rva = 0xF896400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_falloffDistance"; using Fn = Fn_get_falloffDistance; };
    ::System::Single get_falloffDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_FALLOFFDISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FALLOFFDISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_falloffDistance = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_falloffDistance { static constexpr ::std::uintptr_t rva = 0xF896450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_falloffDistance"; using Fn = Fn_set_falloffDistance; };
    ::System::Void set_falloffDistance(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_FALLOFFDISTANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FALLOFFDISTANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_independentChannelAlpha = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_independentChannelAlpha { static constexpr ::std::uintptr_t rva = 0xF8964B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_independentChannelAlpha"; using Fn = Fn_get_independentChannelAlpha; };
    ::System::Boolean get_independentChannelAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_INDEPENDENTCHANNELALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INDEPENDENTCHANNELALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_independentChannelAlpha = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_independentChannelAlpha { static constexpr ::std::uintptr_t rva = 0xF896500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_independentChannelAlpha"; using Fn = Fn_set_independentChannelAlpha; };
    ::System::Void set_independentChannelAlpha(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_INDEPENDENTCHANNELALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INDEPENDENTCHANNELALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableOuterGlow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableOuterGlow { static constexpr ::std::uintptr_t rva = 0xF8965A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableOuterGlow"; using Fn = Fn_get_enableOuterGlow; };
    ::System::Boolean get_enableOuterGlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEOUTERGLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEOUTERGLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableOuterGlow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableOuterGlow { static constexpr ::std::uintptr_t rva = 0xF8965F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableOuterGlow"; using Fn = Fn_set_enableOuterGlow; };
    ::System::Void set_enableOuterGlow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEOUTERGLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEOUTERGLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableGlow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableGlow { static constexpr ::std::uintptr_t rva = 0xF896650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableGlow"; using Fn = Fn_get_enableGlow; };
    ::System::Boolean get_enableGlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEGLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEGLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableGlow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableGlow { static constexpr ::std::uintptr_t rva = 0xF8966A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableGlow"; using Fn = Fn_set_enableGlow; };
    ::System::Void set_enableGlow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEGLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEGLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glowColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_glowColor { static constexpr ::std::uintptr_t rva = 0xF896700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glowColor"; using Fn = Fn_get_glowColor; };
    ::UnityEngine::Color get_glowColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glowColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_glowColor { static constexpr ::std::uintptr_t rva = 0xF896760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glowColor"; using Fn = Fn_set_glowColor; };
    ::System::Void set_glowColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glowSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_glowSize { static constexpr ::std::uintptr_t rva = 0xF896810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glowSize"; using Fn = Fn_get_glowSize; };
    ::System::Single get_glowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glowSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_glowSize { static constexpr ::std::uintptr_t rva = 0xF896860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glowSize"; using Fn = Fn_set_glowSize; };
    ::System::Void set_glowSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glowSpread = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_glowSpread { static constexpr ::std::uintptr_t rva = 0xF8968C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glowSpread"; using Fn = Fn_get_glowSpread; };
    ::System::Single get_glowSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GLOWSPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glowSpread = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_glowSpread { static constexpr ::std::uintptr_t rva = 0xF896910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glowSpread"; using Fn = Fn_set_glowSpread; };
    ::System::Void set_glowSpread(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSPREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GLOWSPREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableShadow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableShadow { static constexpr ::std::uintptr_t rva = 0xF896970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableShadow"; using Fn = Fn_get_enableShadow; };
    ::System::Boolean get_enableShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLESHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLESHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableShadow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableShadow { static constexpr ::std::uintptr_t rva = 0xF8969C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableShadow"; using Fn = Fn_set_enableShadow; };
    ::System::Void set_enableShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLESHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLESHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowColor { static constexpr ::std::uintptr_t rva = 0xF896A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowColor"; using Fn = Fn_get_shadowColor; };
    ::UnityEngine::Color get_shadowColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_shadowColor { static constexpr ::std::uintptr_t rva = 0xF896A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowColor"; using Fn = Fn_set_shadowColor; };
    ::System::Void set_shadowColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowOffset { static constexpr ::std::uintptr_t rva = 0xF896B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowOffset"; using Fn = Fn_get_shadowOffset; };
    ::UnityEngine::Vector2 get_shadowOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_shadowOffset { static constexpr ::std::uintptr_t rva = 0xF896B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowOffset"; using Fn = Fn_set_shadowOffset; };
    ::System::Void set_shadowOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowSize { static constexpr ::std::uintptr_t rva = 0xF896BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowSize"; using Fn = Fn_get_shadowSize; };
    ::System::Single get_shadowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowSize { static constexpr ::std::uintptr_t rva = 0xF896C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowSize"; using Fn = Fn_set_shadowSize; };
    ::System::Void set_shadowSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowSpread = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowSpread { static constexpr ::std::uintptr_t rva = 0xF896C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowSpread"; using Fn = Fn_get_shadowSpread; };
    ::System::Single get_shadowSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWSPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowSpread = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_shadowSpread { static constexpr ::std::uintptr_t rva = 0xF896CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowSpread"; using Fn = Fn_set_shadowSpread; };
    ::System::Void set_shadowSpread(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSPREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWSPREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_shadowBlend = ::RPG::Client::UIProceduralShapeShadowBlend (*)(void*, const ::MethodInfo*);
    struct Hook_get_shadowBlend { static constexpr ::std::uintptr_t rva = 0xF896D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_shadowBlend"; using Fn = Fn_get_shadowBlend; };
    ::RPG::Client::UIProceduralShapeShadowBlend get_shadowBlend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWBLEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShapeShadowBlend (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SHADOWBLEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_shadowBlend = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeShadowBlend, const ::MethodInfo*);
    struct Hook_set_shadowBlend { static constexpr ::std::uintptr_t rva = 0xF896D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_shadowBlend"; using Fn = Fn_set_shadowBlend; };
    ::System::Void set_shadowBlend(::RPG::Client::UIProceduralShapeShadowBlend a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWBLEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeShadowBlend, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SHADOWBLEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientMode = ::RPG::Client::UIProceduralShapeGradientMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientMode { static constexpr ::std::uintptr_t rva = 0xF896E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientMode"; using Fn = Fn_get_gradientMode; };
    ::RPG::Client::UIProceduralShapeGradientMode get_gradientMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShapeGradientMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientMode = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeGradientMode, const ::MethodInfo*);
    struct Hook_set_gradientMode { static constexpr ::std::uintptr_t rva = 0xF896E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientMode"; using Fn = Fn_set_gradientMode; };
    ::System::Void set_gradientMode(::RPG::Client::UIProceduralShapeGradientMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeGradientMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientAngle = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientAngle { static constexpr ::std::uintptr_t rva = 0xF896F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientAngle"; using Fn = Fn_get_gradientAngle; };
    ::System::Single get_gradientAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientAngle = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_gradientAngle { static constexpr ::std::uintptr_t rva = 0xF896F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientAngle"; using Fn = Fn_set_gradientAngle; };
    ::System::Void set_gradientAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTANGLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientColorA = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientColorA { static constexpr ::std::uintptr_t rva = 0xF897020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientColorA"; using Fn = Fn_get_gradientColorA; };
    ::UnityEngine::Color get_gradientColorA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientColorA = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_gradientColorA { static constexpr ::std::uintptr_t rva = 0xF897080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientColorA"; using Fn = Fn_set_gradientColorA; };
    ::System::Void set_gradientColorA(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientColorB = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientColorB { static constexpr ::std::uintptr_t rva = 0xF897130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientColorB"; using Fn = Fn_get_gradientColorB; };
    ::UnityEngine::Color get_gradientColorB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientColorB = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_gradientColorB { static constexpr ::std::uintptr_t rva = 0xF897190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientColorB"; using Fn = Fn_set_gradientColorB; };
    ::System::Void set_gradientColorB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientColorC = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientColorC { static constexpr ::std::uintptr_t rva = 0xF897240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientColorC"; using Fn = Fn_get_gradientColorC; };
    ::UnityEngine::Color get_gradientColorC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientColorC = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_gradientColorC { static constexpr ::std::uintptr_t rva = 0xF8972A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientColorC"; using Fn = Fn_set_gradientColorC; };
    ::System::Void set_gradientColorC(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_gradientColorD = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_gradientColorD { static constexpr ::std::uintptr_t rva = 0xF897350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_gradientColorD"; using Fn = Fn_get_gradientColorD; };
    ::UnityEngine::Color get_gradientColorD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_GRADIENTCOLORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_gradientColorD = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_gradientColorD { static constexpr ::std::uintptr_t rva = 0xF8973B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_gradientColorD"; using Fn = Fn_set_gradientColorD; };
    ::System::Void set_gradientColorD(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_GRADIENTCOLORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sprite = ::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sprite { static constexpr ::std::uintptr_t rva = 0xF897460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sprite"; using Fn = Fn_get_sprite; };
    ::UnityEngine::Sprite* get_sprite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_SPRITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Sprite* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_SPRITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sprite = ::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*);
    struct Hook_set_sprite { static constexpr ::std::uintptr_t rva = 0xF8974B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sprite"; using Fn = Fn_set_sprite; };
    ::System::Void set_sprite(::UnityEngine::Sprite* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_SPRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Sprite*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_SPRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_imageType = ::RPG::Client::UIProceduralShapeImageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_imageType { static constexpr ::std::uintptr_t rva = 0xF897510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_imageType"; using Fn = Fn_get_imageType; };
    ::RPG::Client::UIProceduralShapeImageType get_imageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_IMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShapeImageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_IMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_imageType = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeImageType, const ::MethodInfo*);
    struct Hook_set_imageType { static constexpr ::std::uintptr_t rva = 0xF897560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_imageType"; using Fn = Fn_set_imageType; };
    ::System::Void set_imageType(::RPG::Client::UIProceduralShapeImageType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_IMAGETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeImageType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_IMAGETYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelsPerUnitMultiplier = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelsPerUnitMultiplier { static constexpr ::std::uintptr_t rva = 0xF8975C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerUnitMultiplier"; using Fn = Fn_get_pixelsPerUnitMultiplier; };
    ::System::Single get_pixelsPerUnitMultiplier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_PIXELSPERUNITMULTIPLIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_PIXELSPERUNITMULTIPLIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pixelsPerUnitMultiplier = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_pixelsPerUnitMultiplier { static constexpr ::std::uintptr_t rva = 0xF897610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pixelsPerUnitMultiplier"; using Fn = Fn_set_pixelsPerUnitMultiplier; };
    ::System::Void set_pixelsPerUnitMultiplier(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_PIXELSPERUNITMULTIPLIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_PIXELSPERUNITMULTIPLIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillMethod = ::RPG::Client::UIProceduralShapeFillMethod (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillMethod { static constexpr ::std::uintptr_t rva = 0xF897680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillMethod"; using Fn = Fn_get_fillMethod; };
    ::RPG::Client::UIProceduralShapeFillMethod get_fillMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShapeFillMethod (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillMethod = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeFillMethod, const ::MethodInfo*);
    struct Hook_set_fillMethod { static constexpr ::std::uintptr_t rva = 0xF8976D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillMethod"; using Fn = Fn_set_fillMethod; };
    ::System::Void set_fillMethod(::RPG::Client::UIProceduralShapeFillMethod a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLMETHOD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShapeFillMethod, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLMETHOD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillAmount = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillAmount { static constexpr ::std::uintptr_t rva = 0xF897770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillAmount"; using Fn = Fn_get_fillAmount; };
    ::System::Single get_fillAmount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLAMOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLAMOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillAmount = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fillAmount { static constexpr ::std::uintptr_t rva = 0xF8977C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillAmount"; using Fn = Fn_set_fillAmount; };
    ::System::Void set_fillAmount(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLAMOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLAMOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillOrigin = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillOrigin { static constexpr ::std::uintptr_t rva = 0xF897890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillOrigin"; using Fn = Fn_get_fillOrigin; };
    ::System::Int32 get_fillOrigin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLORIGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLORIGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillOrigin = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_fillOrigin { static constexpr ::std::uintptr_t rva = 0xF8978E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillOrigin"; using Fn = Fn_set_fillOrigin; };
    ::System::Void set_fillOrigin(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLORIGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLORIGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fillClockwise = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_fillClockwise { static constexpr ::std::uintptr_t rva = 0xF897980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fillClockwise"; using Fn = Fn_get_fillClockwise; };
    ::System::Boolean get_fillClockwise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCLOCKWISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_FILLCLOCKWISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fillClockwise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_fillClockwise { static constexpr ::std::uintptr_t rva = 0xF8979D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fillClockwise"; using Fn = Fn_set_fillClockwise; };
    ::System::Void set_fillClockwise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCLOCKWISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_FILLCLOCKWISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableInnerShadow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableInnerShadow { static constexpr ::std::uintptr_t rva = 0xF897A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableInnerShadow"; using Fn = Fn_get_enableInnerShadow; };
    ::System::Boolean get_enableInnerShadow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERSHADOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERSHADOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableInnerShadow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableInnerShadow { static constexpr ::std::uintptr_t rva = 0xF897AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableInnerShadow"; using Fn = Fn_set_enableInnerShadow; };
    ::System::Void set_enableInnerShadow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERSHADOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERSHADOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_innerShadowColor = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_innerShadowColor { static constexpr ::std::uintptr_t rva = 0xF897B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_innerShadowColor"; using Fn = Fn_get_innerShadowColor; };
    ::UnityEngine::Color get_innerShadowColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWCOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_innerShadowColor = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_innerShadowColor { static constexpr ::std::uintptr_t rva = 0xF897B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_innerShadowColor"; using Fn = Fn_set_innerShadowColor; };
    ::System::Void set_innerShadowColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWCOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_innerShadowOffset = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_get_innerShadowOffset { static constexpr ::std::uintptr_t rva = 0xF897C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_innerShadowOffset"; using Fn = Fn_get_innerShadowOffset; };
    ::UnityEngine::Vector2 get_innerShadowOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_innerShadowOffset = ::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_set_innerShadowOffset { static constexpr ::std::uintptr_t rva = 0xF897C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_innerShadowOffset"; using Fn = Fn_set_innerShadowOffset; };
    ::System::Void set_innerShadowOffset(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_innerShadowSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_innerShadowSize { static constexpr ::std::uintptr_t rva = 0xF897D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_innerShadowSize"; using Fn = Fn_get_innerShadowSize; };
    ::System::Single get_innerShadowSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_innerShadowSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_innerShadowSize { static constexpr ::std::uintptr_t rva = 0xF897D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_innerShadowSize"; using Fn = Fn_set_innerShadowSize; };
    ::System::Void set_innerShadowSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_innerShadowSpread = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_innerShadowSpread { static constexpr ::std::uintptr_t rva = 0xF897E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_innerShadowSpread"; using Fn = Fn_get_innerShadowSpread; };
    ::System::Single get_innerShadowSpread(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSPREAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_INNERSHADOWSPREAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_innerShadowSpread = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_innerShadowSpread { static constexpr ::std::uintptr_t rva = 0xF897E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_innerShadowSpread"; using Fn = Fn_set_innerShadowSpread; };
    ::System::Void set_innerShadowSpread(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSPREAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_INNERSHADOWSPREAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableInnerGlow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableInnerGlow { static constexpr ::std::uintptr_t rva = 0xF897F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableInnerGlow"; using Fn = Fn_get_enableInnerGlow; };
    ::System::Boolean get_enableInnerGlow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERGLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ENABLEINNERGLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableInnerGlow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableInnerGlow { static constexpr ::std::uintptr_t rva = 0xF897F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableInnerGlow"; using Fn = Fn_set_enableInnerGlow; };
    ::System::Void set_enableInnerGlow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERGLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ENABLEINNERGLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_arcStart = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_arcStart { static constexpr ::std::uintptr_t rva = 0xF897FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_arcStart"; using Fn = Fn_get_arcStart; };
    ::System::Single get_arcStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCSTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_arcStart = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_arcStart { static constexpr ::std::uintptr_t rva = 0xF898020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_arcStart"; using Fn = Fn_set_arcStart; };
    ::System::Void set_arcStart(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_arcEnd = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_arcEnd { static constexpr ::std::uintptr_t rva = 0xF898080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_arcEnd"; using Fn = Fn_get_arcEnd; };
    ::System::Single get_arcEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_arcEnd = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_arcEnd { static constexpr ::std::uintptr_t rva = 0xF8980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_arcEnd"; using Fn = Fn_set_arcEnd; };
    ::System::Void set_arcEnd(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useArcProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useArcProgress { static constexpr ::std::uintptr_t rva = 0xF898130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useArcProgress"; using Fn = Fn_get_useArcProgress; };
    ::System::Boolean get_useArcProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEARCPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USEARCPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useArcProgress = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useArcProgress { static constexpr ::std::uintptr_t rva = 0xF898180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useArcProgress"; using Fn = Fn_set_useArcProgress; };
    ::System::Void set_useArcProgress(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEARCPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USEARCPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_arcProgress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_arcProgress { static constexpr ::std::uintptr_t rva = 0xF8981E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_arcProgress"; using Fn = Fn_get_arcProgress; };
    ::System::Single get_arcProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_arcProgress = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_arcProgress { static constexpr ::std::uintptr_t rva = 0xF898230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_arcProgress"; using Fn = Fn_set_arcProgress; };
    ::System::Void set_arcProgress(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCPROGRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_arcClockwise = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_arcClockwise { static constexpr ::std::uintptr_t rva = 0xF8982B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_arcClockwise"; using Fn = Fn_get_arcClockwise; };
    ::System::Boolean get_arcClockwise(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCCLOCKWISE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCCLOCKWISE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_arcClockwise = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_arcClockwise { static constexpr ::std::uintptr_t rva = 0xF898300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_arcClockwise"; using Fn = Fn_set_arcClockwise; };
    ::System::Void set_arcClockwise(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCCLOCKWISE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCCLOCKWISE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_arcThickness = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_arcThickness { static constexpr ::std::uintptr_t rva = 0xF898360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_arcThickness"; using Fn = Fn_get_arcThickness; };
    ::System::Single get_arcThickness(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCTHICKNESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCTHICKNESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_arcThickness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_arcThickness { static constexpr ::std::uintptr_t rva = 0xF8983B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_arcThickness"; using Fn = Fn_set_arcThickness; };
    ::System::Void set_arcThickness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCTHICKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCTHICKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_arcRoundCaps = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_arcRoundCaps { static constexpr ::std::uintptr_t rva = 0xF898420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_arcRoundCaps"; using Fn = Fn_get_arcRoundCaps; };
    ::System::Boolean get_arcRoundCaps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCROUNDCAPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_ARCROUNDCAPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_arcRoundCaps = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_arcRoundCaps { static constexpr ::std::uintptr_t rva = 0xF898470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_arcRoundCaps"; using Fn = Fn_set_arcRoundCaps; };
    ::System::Void set_arcRoundCaps(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCROUNDCAPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_ARCROUNDCAPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_raycastPadding = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_raycastPadding { static constexpr ::std::uintptr_t rva = 0xF898510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_raycastPadding"; using Fn = Fn_get_raycastPadding; };
    ::UnityEngine::Vector4 get_raycastPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RAYCASTPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RAYCASTPADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_raycastPadding = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_raycastPadding { static constexpr ::std::uintptr_t rva = 0xF898570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_raycastPadding"; using Fn = Fn_set_raycastPadding; };
    ::System::Void set_raycastPadding(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_RAYCASTPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RAYCASTPADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_preserveAspect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_preserveAspect { static constexpr ::std::uintptr_t rva = 0xF8985D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_preserveAspect"; using Fn = Fn_get_preserveAspect; };
    ::System::Boolean get_preserveAspect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_PRESERVEASPECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_PRESERVEASPECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_preserveAspect = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_preserveAspect { static constexpr ::std::uintptr_t rva = 0xF898620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_preserveAspect"; using Fn = Fn_set_preserveAspect; };
    ::System::Void set_preserveAspect(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_PRESERVEASPECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_PRESERVEASPECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useSourcePixelScale = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useSourcePixelScale { static constexpr ::std::uintptr_t rva = 0xF898680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useSourcePixelScale"; using Fn = Fn_get_useSourcePixelScale; };
    ::System::Boolean get_useSourcePixelScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_USESOURCEPIXELSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_USESOURCEPIXELSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useSourcePixelScale = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useSourcePixelScale { static constexpr ::std::uintptr_t rva = 0xF8986D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useSourcePixelScale"; using Fn = Fn_set_useSourcePixelScale; };
    ::System::Void set_useSourcePixelScale(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_USESOURCEPIXELSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_USESOURCEPIXELSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radiusInSourcePixels = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusInSourcePixels { static constexpr ::std::uintptr_t rva = 0xF898730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusInSourcePixels"; using Fn = Fn_get_radiusInSourcePixels; };
    ::System::Boolean get_radiusInSourcePixels(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSINSOURCEPIXELS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSINSOURCEPIXELS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_radiusInSourcePixels = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_radiusInSourcePixels { static constexpr ::std::uintptr_t rva = 0xF898780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_radiusInSourcePixels"; using Fn = Fn_set_radiusInSourcePixels; };
    ::System::Void set_radiusInSourcePixels(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSINSOURCEPIXELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_RADIUSINSOURCEPIXELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_radiusSourceScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_radiusSourceScale { static constexpr ::std::uintptr_t rva = 0xF8987E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_radiusSourceScale"; using Fn = Fn_get_radiusSourceScale; };
    ::System::Single get_radiusSourceScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSSOURCESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_RADIUSSOURCESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PPJOCAGBLNB = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_PPJOCAGBLNB { static constexpr ::std::uintptr_t rva = 0xF898840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPJOCAGBLNB"; using Fn = Fn_PPJOCAGBLNB; };
    ::UnityEngine::Vector4 PPJOCAGBLNB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_PPJOCAGBLNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_PPJOCAGBLNB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ABMKOBDIFGJ = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_ABMKOBDIFGJ { static constexpr ::std::uintptr_t rva = 0xF898950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ABMKOBDIFGJ"; using Fn = Fn_ABMKOBDIFGJ; };
    ::System::Single ABMKOBDIFGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ABMKOBDIFGJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ABMKOBDIFGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OFBJIFCLCKF = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_OFBJIFCLCKF { static constexpr ::std::uintptr_t rva = 0xF898A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFBJIFCLCKF"; using Fn = Fn_OFBJIFCLCKF; };
    ::System::Single OFBJIFCLCKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_OFBJIFCLCKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_OFBJIFCLCKF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PBNPDIGKPKD = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_PBNPDIGKPKD { static constexpr ::std::uintptr_t rva = 0xF898BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBNPDIGKPKD"; using Fn = Fn_PBNPDIGKPKD; };
    ::System::Single PBNPDIGKPKD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_PBNPDIGKPKD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_PBNPDIGKPKD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IMLPLLJHBEP = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_IMLPLLJHBEP { static constexpr ::std::uintptr_t rva = 0xF898D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMLPLLJHBEP"; using Fn = Fn_IMLPLLJHBEP; };
    ::System::Single IMLPLLJHBEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_IMLPLLJHBEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_IMLPLLJHBEP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNativeSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetNativeSize { static constexpr ::std::uintptr_t rva = 0xF898D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNativeSize"; using Fn = Fn_SetNativeSize; };
    ::System::Void SetNativeSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SETNATIVESIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SETNATIVESIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CalculatePolygonMetrics = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single*, ::UnityEngine::Vector2*, const ::MethodInfo*);
    struct Hook_CalculatePolygonMetrics { static constexpr ::std::uintptr_t rva = 0xF899100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CalculatePolygonMetrics"; using Fn = Fn_CalculatePolygonMetrics; };
    ::System::Void CalculatePolygonMetrics(::UnityEngine::Rect a1, ::System::Single* a2, ::UnityEngine::Vector2* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_CALCULATEPOLYGONMETRICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single*, ::UnityEngine::Vector2*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_CALCULATEPOLYGONMETRICS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BCEMHLPDKLL = ::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_BCEMHLPDKLL { static constexpr ::std::uintptr_t rva = 0xF8993F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCEMHLPDKLL"; using Fn = Fn_BCEMHLPDKLL; };
    ::UnityEngine::Vector2 BCEMHLPDKLL(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_BCEMHLPDKLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_BCEMHLPDKLL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBEEDBNIKLF = ::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_EBEEDBNIKLF { static constexpr ::std::uintptr_t rva = 0xF8994E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBEEDBNIKLF"; using Fn = Fn_EBEEDBNIKLF; };
    ::System::Void EBEEDBNIKLF(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_EBEEDBNIKLF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_EBEEDBNIKLF_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JNDCBOELMNF = ::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_JNDCBOELMNF { static constexpr ::std::uintptr_t rva = 0xF899650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNDCBOELMNF"; using Fn = Fn_JNDCBOELMNF; };
    static ::System::Single JNDCBOELMNF(::UnityEngine::Vector2 a1, ::UnityEngine::Vector2 a2, ::UnityEngine::Vector2 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_JNDCBOELMNF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Vector2, ::UnityEngine::Vector2, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_JNDCBOELMNF_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JGNDNEBHIGE = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_JGNDNEBHIGE { static constexpr ::std::uintptr_t rva = 0xF8997A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JGNDNEBHIGE"; using Fn = Fn_JGNDNEBHIGE; };
    ::UnityEngine::Vector2 JGNDNEBHIGE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_JGNDNEBHIGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_JGNDNEBHIGE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_NOJIPAAPFKN = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_NOJIPAAPFKN { static constexpr ::std::uintptr_t rva = 0xF899860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJIPAAPFKN"; using Fn = Fn_NOJIPAAPFKN; };
    ::System::Boolean NOJIPAAPFKN(::UnityEngine::Vector2 a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_NOJIPAAPFKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_NOJIPAAPFKN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EDJLNDPDLPC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_EDJLNDPDLPC { static constexpr ::std::uintptr_t rva = 0xF899050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDJLNDPDLPC"; using Fn = Fn_EDJLNDPDLPC; };
    ::System::Single EDJLNDPDLPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_EDJLNDPDLPC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_EDJLNDPDLPC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_APGIBGJFHLP = ::System::Int32 (*)(::System::Single, const ::MethodInfo*);
    struct Hook_APGIBGJFHLP { static constexpr ::std::uintptr_t rva = 0xF899FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APGIBGJFHLP"; using Fn = Fn_APGIBGJFHLP; };
    static ::System::Int32 APGIBGJFHLP(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_APGIBGJFHLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_APGIBGJFHLP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0xF89A040u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_IDGNHAFPBLK = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_IDGNHAFPBLK { static constexpr ::std::uintptr_t rva = 0xF89A0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDGNHAFPBLK"; using Fn = Fn_IDGNHAFPBLK; };
    static ::System::Void IDGNHAFPBLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_IDGNHAFPBLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_IDGNHAFPBLK_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MALFKOLAAJH = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MALFKOLAAJH { static constexpr ::std::uintptr_t rva = 0xF89A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MALFKOLAAJH"; using Fn = Fn_MALFKOLAAJH; };
    static ::System::Void MALFKOLAAJH(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_MALFKOLAAJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_MALFKOLAAJH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELCHLECJBJI = ::RPG::Client::UIProceduralShape__EGAMEAKOCAM* (*)(::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*);
    struct Hook_ELCHLECJBJI { static constexpr ::std::uintptr_t rva = 0xF89A2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELCHLECJBJI"; using Fn = Fn_ELCHLECJBJI; };
    static ::RPG::Client::UIProceduralShape__EGAMEAKOCAM* ELCHLECJBJI(::RPG::Client::UIProceduralShape__HMMHPIFPHMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ELCHLECJBJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIProceduralShape__EGAMEAKOCAM* (*)(::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ELCHLECJBJI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_INFAJPJJLHB = ::System::Void (*)(::RPG::Client::UIProceduralShape__EGAMEAKOCAM*, const ::MethodInfo*);
    struct Hook_INFAJPJJLHB { static constexpr ::std::uintptr_t rva = 0xF89AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INFAJPJJLHB"; using Fn = Fn_INFAJPJJLHB; };
    static ::System::Void INFAJPJJLHB(::RPG::Client::UIProceduralShape__EGAMEAKOCAM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_INFAJPJJLHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::UIProceduralShape__EGAMEAKOCAM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_INFAJPJJLHB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_HJOEBNJDFAN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJOEBNJDFAN { static constexpr ::std::uintptr_t rva = 0xF89ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJOEBNJDFAN"; using Fn = Fn_HJOEBNJDFAN; };
    ::System::Void HJOEBNJDFAN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_HJOEBNJDFAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_HJOEBNJDFAN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_material = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_material { static constexpr ::std::uintptr_t rva = 0xF89ACC0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_material"; using Fn = Fn_get_material; };
    ::UnityEngine::Material* get_material(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_GET_MATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_GET_MATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_material() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_set_material = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_material { static constexpr ::std::uintptr_t rva = 0xF89ADC0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "set_material"; using Fn = Fn_set_material; };
    ::System::Void set_material(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_SET_MATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_SET_MATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_material(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 36, a1);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF89AE10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF89AE60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_IEBKLBOLKFG = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*);
    struct Hook_IEBKLBOLKFG { static constexpr ::std::uintptr_t rva = 0xF89B0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEBKLBOLKFG"; using Fn = Fn_IEBKLBOLKFG; };
    ::System::Void IEBKLBOLKFG(::UnityEngine::Rect a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_IEBKLBOLKFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_IEBKLBOLKFG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnDidApplyAnimationProperties = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDidApplyAnimationProperties { static constexpr ::std::uintptr_t rva = 0xF89B150u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnDidApplyAnimationProperties"; using Fn = Fn_OnDidApplyAnimationProperties; };
    ::System::Void OnDidApplyAnimationProperties(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ONDIDAPPLYANIMATIONPROPERTIES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDidApplyAnimationProperties() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0xF89B5C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnRectTransformDimensionsChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRectTransformDimensionsChange { static constexpr ::std::uintptr_t rva = 0xF89B670u; static constexpr int slot = 12; static constexpr ::std::string_view name = "OnRectTransformDimensionsChange"; using Fn = Fn_OnRectTransformDimensionsChange; };
    ::System::Void OnRectTransformDimensionsChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ONRECTTRANSFORMDIMENSIONSCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRectTransformDimensionsChange() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_CHGLHMFFDMD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CHGLHMFFDMD { static constexpr ::std::uintptr_t rva = 0xF89B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CHGLHMFFDMD"; using Fn = Fn_CHGLHMFFDMD; };
    ::System::Void CHGLHMFFDMD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_CHGLHMFFDMD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_CHGLHMFFDMD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOJJNFDCOKP = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AOJJNFDCOKP { static constexpr ::std::uintptr_t rva = 0xF89B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOJJNFDCOKP"; using Fn = Fn_AOJJNFDCOKP; };
    static ::System::Void AOJJNFDCOKP(::UnityEngine::Material* a1, ::System::String* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_AOJJNFDCOKP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_AOJJNFDCOKP_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_IDMLBLBKIOH = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*);
    struct Hook_IDMLBLBKIOH { static constexpr ::std::uintptr_t rva = 0xF89B790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDMLBLBKIOH"; using Fn = Fn_IDMLBLBKIOH; };
    ::System::Void IDMLBLBKIOH(::RPG::Client::UIProceduralShape__HMMHPIFPHMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_IDMLBLBKIOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_IDMLBLBKIOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0xF89B8C0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_AJDKFFMCKBO = ::System::Void (*)(void*, ::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*);
    struct Hook_AJDKFFMCKBO { static constexpr ::std::uintptr_t rva = 0xF89BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AJDKFFMCKBO"; using Fn = Fn_AJDKFFMCKBO; };
    ::System::Void AJDKFFMCKBO(::RPG::Client::UIProceduralShape__HMMHPIFPHMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_AJDKFFMCKBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIProceduralShape__HMMHPIFPHMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_AJDKFFMCKBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0xF89D880u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*);
    struct Hook_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid { static constexpr ::std::uintptr_t rva = 0xF89E260u; static constexpr int slot = 72; static constexpr ::std::string_view name = "UnityEngine.ICanvasRaycastFilter.IsRaycastLocationValid"; using Fn = Fn_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid; };
    ::System::Boolean UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Camera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_UNITYENGINE_ICANVASRAYCASTFILTER_ISRAYCASTLOCATIONVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_UnityEngine_ICanvasRaycastFilter_IsRaycastLocationValid(::UnityEngine::Vector2 a1, ::UnityEngine::Camera* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 72, a1, a2);
    }
    using Fn_m_CollectState_g_u_E_323_0 = ::System::Single (*)(::System::Int32, ::RPG::Client::UIProceduralShape__u_u_c_u_DisplayClass323_0*, const ::MethodInfo*);
    struct Hook_m_CollectState_g_u_E_323_0 { static constexpr ::std::uintptr_t rva = 0xF89D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CollectState>g__E|323_0"; using Fn = Fn_m_CollectState_g_u_E_323_0; };
    static ::System::Single m_CollectState_g_u_E_323_0(::System::Int32 a1, ::RPG::Client::UIProceduralShape__u_u_c_u_DisplayClass323_0* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIPROCEDURALSHAPE_COLLECTSTATE_G_E_323_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, ::RPG::Client::UIProceduralShape__u_u_c_u_DisplayClass323_0*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIPROCEDURALSHAPE_COLLECTSTATE_G_E_323_0_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIProceduralShape) == 0x2B0, "UIProceduralShape size mismatch");
static_assert(offsetof(UIProceduralShape, m_FillColor) == 0xF0, "UIProceduralShape.m_FillColor offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShapeType) == 0x100, "UIProceduralShape.m_ShapeType offset mismatch");
static_assert(offsetof(UIProceduralShape, m_Radius) == 0x104, "UIProceduralShape.m_Radius offset mismatch");
static_assert(offsetof(UIProceduralShape, m_UsePerCornerRadius) == 0x108, "UIProceduralShape.m_UsePerCornerRadius offset mismatch");
static_assert(offsetof(UIProceduralShape, m_RadiusTopLeft) == 0x10C, "UIProceduralShape.m_RadiusTopLeft offset mismatch");
static_assert(offsetof(UIProceduralShape, m_RadiusTopRight) == 0x110, "UIProceduralShape.m_RadiusTopRight offset mismatch");
static_assert(offsetof(UIProceduralShape, m_RadiusBottomRight) == 0x114, "UIProceduralShape.m_RadiusBottomRight offset mismatch");
static_assert(offsetof(UIProceduralShape, m_RadiusBottomLeft) == 0x118, "UIProceduralShape.m_RadiusBottomLeft offset mismatch");
static_assert(offsetof(UIProceduralShape, m_PolygonSides) == 0x11C, "UIProceduralShape.m_PolygonSides offset mismatch");
static_assert(offsetof(UIProceduralShape, m_PolygonUniformity) == 0x120, "UIProceduralShape.m_PolygonUniformity offset mismatch");
static_assert(offsetof(UIProceduralShape, m_UsePerVertexRadius) == 0x124, "UIProceduralShape.m_UsePerVertexRadius offset mismatch");
static_assert(offsetof(UIProceduralShape, m_PolyVertexRadii) == 0x128, "UIProceduralShape.m_PolyVertexRadii offset mismatch");
static_assert(offsetof(UIProceduralShape, m_PolygonOffset) == 0x130, "UIProceduralShape.m_PolygonOffset offset mismatch");
static_assert(offsetof(UIProceduralShape, m_Rotation) == 0x138, "UIProceduralShape.m_Rotation offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ExtentMode) == 0x13C, "UIProceduralShape.m_ExtentMode offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShapeRadiusX) == 0x140, "UIProceduralShape.m_ShapeRadiusX offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShapeRadiusY) == 0x144, "UIProceduralShape.m_ShapeRadiusY offset mismatch");
static_assert(offsetof(UIProceduralShape, m_UsePerVertexExtent) == 0x148, "UIProceduralShape.m_UsePerVertexExtent offset mismatch");
static_assert(offsetof(UIProceduralShape, m_PolyVertexExtents) == 0x150, "UIProceduralShape.m_PolyVertexExtents offset mismatch");
static_assert(offsetof(UIProceduralShape, m_StrokeWidth) == 0x158, "UIProceduralShape.m_StrokeWidth offset mismatch");
static_assert(offsetof(UIProceduralShape, m_StrokeColor) == 0x15C, "UIProceduralShape.m_StrokeColor offset mismatch");
static_assert(offsetof(UIProceduralShape, m_StrokeAlignment) == 0x16C, "UIProceduralShape.m_StrokeAlignment offset mismatch");
static_assert(offsetof(UIProceduralShape, m_FalloffDistance) == 0x170, "UIProceduralShape.m_FalloffDistance offset mismatch");
static_assert(offsetof(UIProceduralShape, m_IndependentChannelAlpha) == 0x174, "UIProceduralShape.m_IndependentChannelAlpha offset mismatch");
static_assert(offsetof(UIProceduralShape, m_EnableOuterGlow) == 0x175, "UIProceduralShape.m_EnableOuterGlow offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GlowColor) == 0x178, "UIProceduralShape.m_GlowColor offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GlowSize) == 0x188, "UIProceduralShape.m_GlowSize offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GlowSpread) == 0x18C, "UIProceduralShape.m_GlowSpread offset mismatch");
static_assert(offsetof(UIProceduralShape, m_EnableShadow) == 0x190, "UIProceduralShape.m_EnableShadow offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShadowColor) == 0x194, "UIProceduralShape.m_ShadowColor offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShadowOffset) == 0x1A4, "UIProceduralShape.m_ShadowOffset offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShadowSize) == 0x1AC, "UIProceduralShape.m_ShadowSize offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShadowSpread) == 0x1B0, "UIProceduralShape.m_ShadowSpread offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ShadowBlend) == 0x1B4, "UIProceduralShape.m_ShadowBlend offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GradientMode) == 0x1B8, "UIProceduralShape.m_GradientMode offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GradientAngle) == 0x1BC, "UIProceduralShape.m_GradientAngle offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GradientColorA) == 0x1C0, "UIProceduralShape.m_GradientColorA offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GradientColorB) == 0x1D0, "UIProceduralShape.m_GradientColorB offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GradientColorC) == 0x1E0, "UIProceduralShape.m_GradientColorC offset mismatch");
static_assert(offsetof(UIProceduralShape, m_GradientColorD) == 0x1F0, "UIProceduralShape.m_GradientColorD offset mismatch");
static_assert(offsetof(UIProceduralShape, m_Sprite) == 0x200, "UIProceduralShape.m_Sprite offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ImageType) == 0x208, "UIProceduralShape.m_ImageType offset mismatch");
static_assert(offsetof(UIProceduralShape, m_PixelsPerUnitMultiplier) == 0x20C, "UIProceduralShape.m_PixelsPerUnitMultiplier offset mismatch");
static_assert(offsetof(UIProceduralShape, m_FillMethod) == 0x210, "UIProceduralShape.m_FillMethod offset mismatch");
static_assert(offsetof(UIProceduralShape, m_FillAmount) == 0x214, "UIProceduralShape.m_FillAmount offset mismatch");
static_assert(offsetof(UIProceduralShape, m_FillOrigin) == 0x218, "UIProceduralShape.m_FillOrigin offset mismatch");
static_assert(offsetof(UIProceduralShape, m_FillClockwise) == 0x21C, "UIProceduralShape.m_FillClockwise offset mismatch");
static_assert(offsetof(UIProceduralShape, m_EnableInnerShadow) == 0x21D, "UIProceduralShape.m_EnableInnerShadow offset mismatch");
static_assert(offsetof(UIProceduralShape, m_InnerShadowColor) == 0x220, "UIProceduralShape.m_InnerShadowColor offset mismatch");
static_assert(offsetof(UIProceduralShape, m_InnerShadowOffset) == 0x230, "UIProceduralShape.m_InnerShadowOffset offset mismatch");
static_assert(offsetof(UIProceduralShape, m_InnerShadowSize) == 0x238, "UIProceduralShape.m_InnerShadowSize offset mismatch");
static_assert(offsetof(UIProceduralShape, m_InnerShadowSpread) == 0x23C, "UIProceduralShape.m_InnerShadowSpread offset mismatch");
static_assert(offsetof(UIProceduralShape, m_EnableInnerGlow) == 0x240, "UIProceduralShape.m_EnableInnerGlow offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ArcStart) == 0x244, "UIProceduralShape.m_ArcStart offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ArcEnd) == 0x248, "UIProceduralShape.m_ArcEnd offset mismatch");
static_assert(offsetof(UIProceduralShape, m_UseArcProgress) == 0x24C, "UIProceduralShape.m_UseArcProgress offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ArcProgress) == 0x250, "UIProceduralShape.m_ArcProgress offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ArcClockwise) == 0x254, "UIProceduralShape.m_ArcClockwise offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ArcThickness) == 0x258, "UIProceduralShape.m_ArcThickness offset mismatch");
static_assert(offsetof(UIProceduralShape, m_ArcRoundCaps) == 0x25C, "UIProceduralShape.m_ArcRoundCaps offset mismatch");
static_assert(offsetof(UIProceduralShape, m_RaycastPadding) == 0x260, "UIProceduralShape.m_RaycastPadding offset mismatch");
static_assert(offsetof(UIProceduralShape, m_PreserveAspect) == 0x270, "UIProceduralShape.m_PreserveAspect offset mismatch");
static_assert(offsetof(UIProceduralShape, m_UseSourcePixelScale) == 0x271, "UIProceduralShape.m_UseSourcePixelScale offset mismatch");
static_assert(offsetof(UIProceduralShape, AHPJIKGBOAE) == 0x278, "UIProceduralShape.AHPJIKGBOAE offset mismatch");
static_assert(offsetof(UIProceduralShape, DLCFGMHPDPM) == 0x280, "UIProceduralShape.DLCFGMHPDPM offset mismatch");
static_assert(offsetof(UIProceduralShape, HDEKEALMPAB) == 0x288, "UIProceduralShape.HDEKEALMPAB offset mismatch");
static_assert(offsetof(UIProceduralShape, BAJLGICAGCN) == 0x290, "UIProceduralShape.BAJLGICAGCN offset mismatch");
static_assert(offsetof(UIProceduralShape, OPJIPBNCIKC) == 0x294, "UIProceduralShape.OPJIPBNCIKC offset mismatch");
static_assert(offsetof(UIProceduralShape, ELHBDPLMGEG) == 0x2A4, "UIProceduralShape.ELHBDPLMGEG offset mismatch");
static_assert(offsetof(UIProceduralShape, BKDBMEPNACA) == 0x2A8, "UIProceduralShape.BKDBMEPNACA offset mismatch");
static_assert(offsetof(UIProceduralShape, ABIEBADHFLJ) == 0x2AC, "UIProceduralShape.ABIEBADHFLJ offset mismatch");
static_assert(offsetof(UIProceduralShape, JGBFMEMBEGC) == 0x2AD, "UIProceduralShape.JGBFMEMBEGC offset mismatch");
static_assert(offsetof(UIProceduralShape, EAPEAAEOAOC) == 0x2AE, "UIProceduralShape.EAPEAAEOAOC offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
