#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color32.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/ColorMode.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/Extents.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/FontStyles.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/FontWeight.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/HorizontalAlignmentOptions.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_FontStyleStack.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_TextElementType.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Text__SpecialCharacter.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Text__TextBackingContainer.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Text__TextInputSources.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TextAlignmentOptions.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TextOverflowModes.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TextRenderFlags.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TextureMappingOptions.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/VertexGradient.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/VertexSortingOrder.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/VerticalAlignmentOptions.h"

#define TMPRO_TMP_TEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x214EC6B0)
#define TMPRO_TMP_TEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x214ED020)
#define TMPRO_TMP_TEXT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x214CF670)
#define TMPRO_TMP_TEXT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x214CF7E0)
#define TMPRO_TMP_TEXT_GET_TEXTPREPROCESSOR_OFFSET UNITYSDK_OFFSET(0x214CF930)
#define TMPRO_TMP_TEXT_SET_TEXTPREPROCESSOR_OFFSET UNITYSDK_OFFSET(0x214CF940)
#define TMPRO_TMP_TEXT_GET_ISRIGHTTOLEFTTEXT_OFFSET UNITYSDK_OFFSET(0x214CF950)
#define TMPRO_TMP_TEXT_SET_ISRIGHTTOLEFTTEXT_OFFSET UNITYSDK_OFFSET(0x214CF960)
#define TMPRO_TMP_TEXT_GET_FONT_OFFSET UNITYSDK_OFFSET(0x214CFA70)
#define TMPRO_TMP_TEXT_SET_FONT_OFFSET UNITYSDK_OFFSET(0x214CFA80)
#define TMPRO_TMP_TEXT_GET_FONTSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CFC30)
#define TMPRO_TMP_TEXT_SET_FONTSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CFC40)
#define TMPRO_TMP_TEXT_GET_FONTSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x214CFE00)
#define TMPRO_TMP_TEXT_SET_FONTSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x214CFE80)
#define TMPRO_TMP_TEXT_GET_FONTMATERIAL_OFFSET UNITYSDK_OFFSET(0x214CFFF0)
#define TMPRO_TMP_TEXT_SET_FONTMATERIAL_OFFSET UNITYSDK_OFFSET(0x214D0080)
#define TMPRO_TMP_TEXT_GET_FONTMATERIALS_OFFSET UNITYSDK_OFFSET(0x214D0270)
#define TMPRO_TMP_TEXT_SET_FONTMATERIALS_OFFSET UNITYSDK_OFFSET(0x214D0300)
#define TMPRO_TMP_TEXT_GET_COLOR_OFFSET UNITYSDK_OFFSET(0x214D0470)
#define TMPRO_TMP_TEXT_SET_COLOR_OFFSET UNITYSDK_OFFSET(0x214D0480)
#define TMPRO_TMP_TEXT_GET_ALPHA_OFFSET UNITYSDK_OFFSET(0x214D0560)
#define TMPRO_TMP_TEXT_SET_ALPHA_OFFSET UNITYSDK_OFFSET(0x214D0570)
#define TMPRO_TMP_TEXT_GET_ENABLEVERTEXGRADIENT_OFFSET UNITYSDK_OFFSET(0x214D0620)
#define TMPRO_TMP_TEXT_SET_ENABLEVERTEXGRADIENT_OFFSET UNITYSDK_OFFSET(0x214D0630)
#define TMPRO_TMP_TEXT_GET_COLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x214D06D0)
#define TMPRO_TMP_TEXT_SET_COLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x214D0700)
#define TMPRO_TMP_TEXT_GET_COLORGRADIENTPRESET_OFFSET UNITYSDK_OFFSET(0x214D07B0)
#define TMPRO_TMP_TEXT_SET_COLORGRADIENTPRESET_OFFSET UNITYSDK_OFFSET(0x214D07C0)
#define TMPRO_TMP_TEXT_GET_SPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214D0850)
#define TMPRO_TMP_TEXT_SET_SPRITEASSET_OFFSET UNITYSDK_OFFSET(0x214D0860)
#define TMPRO_TMP_TEXT_GET_TINTALLSPRITES_OFFSET UNITYSDK_OFFSET(0x214D0960)
#define TMPRO_TMP_TEXT_SET_TINTALLSPRITES_OFFSET UNITYSDK_OFFSET(0x214D0970)
#define TMPRO_TMP_TEXT_GET_STYLESHEET_OFFSET UNITYSDK_OFFSET(0x214D0A10)
#define TMPRO_TMP_TEXT_SET_STYLESHEET_OFFSET UNITYSDK_OFFSET(0x214D0A20)
#define TMPRO_TMP_TEXT_GET_TEXTSTYLE_OFFSET UNITYSDK_OFFSET(0x214D0B20)
#define TMPRO_TMP_TEXT_SET_TEXTSTYLE_OFFSET UNITYSDK_OFFSET(0x214D0D60)
#define TMPRO_TMP_TEXT_GET_OVERRIDECOLORTAGS_OFFSET UNITYSDK_OFFSET(0x214D0E70)
#define TMPRO_TMP_TEXT_SET_OVERRIDECOLORTAGS_OFFSET UNITYSDK_OFFSET(0x214D0E80)
#define TMPRO_TMP_TEXT_GET_FACECOLOR_OFFSET UNITYSDK_OFFSET(0x214D0F20)
#define TMPRO_TMP_TEXT_SET_FACECOLOR_OFFSET UNITYSDK_OFFSET(0x214D0FA0)
#define TMPRO_TMP_TEXT_GET_OUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0x214D1130)
#define TMPRO_TMP_TEXT_SET_OUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0x214D11B0)
#define TMPRO_TMP_TEXT_GET_OUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0x214D12C0)
#define TMPRO_TMP_TEXT_SET_OUTLINEWIDTH_OFFSET UNITYSDK_OFFSET(0x214D1320)
#define TMPRO_TMP_TEXT_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x214D1450)
#define TMPRO_TMP_TEXT_SET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x214D1460)
#define TMPRO_TMP_TEXT_GET_FONTWEIGHT_OFFSET UNITYSDK_OFFSET(0x214D1580)
#define TMPRO_TMP_TEXT_SET_FONTWEIGHT_OFFSET UNITYSDK_OFFSET(0x214D1590)
#define TMPRO_TMP_TEXT_GET_PIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x214D16A0)
#define TMPRO_TMP_TEXT_GET_ENABLEAUTOSIZING_OFFSET UNITYSDK_OFFSET(0x214D17B0)
#define TMPRO_TMP_TEXT_SET_ENABLEAUTOSIZING_OFFSET UNITYSDK_OFFSET(0x214D17C0)
#define TMPRO_TMP_TEXT_GET_FONTSIZEMIN_OFFSET UNITYSDK_OFFSET(0x214D18C0)
#define TMPRO_TMP_TEXT_SET_FONTSIZEMIN_OFFSET UNITYSDK_OFFSET(0x214D18D0)
#define TMPRO_TMP_TEXT_GET_FONTSIZEMAX_OFFSET UNITYSDK_OFFSET(0x214D19E0)
#define TMPRO_TMP_TEXT_SET_FONTSIZEMAX_OFFSET UNITYSDK_OFFSET(0x214D19F0)
#define TMPRO_TMP_TEXT_GET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x214D1B00)
#define TMPRO_TMP_TEXT_SET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x214D1B10)
#define TMPRO_TMP_TEXT_GET_ISUSINGBOLD_OFFSET UNITYSDK_OFFSET(0x214D1C20)
#define TMPRO_TMP_TEXT_GET_HORIZONTALALIGNMENT_OFFSET UNITYSDK_OFFSET(0x214D1C30)
#define TMPRO_TMP_TEXT_SET_HORIZONTALALIGNMENT_OFFSET UNITYSDK_OFFSET(0x214D1C40)
#define TMPRO_TMP_TEXT_GET_VERTICALALIGNMENT_OFFSET UNITYSDK_OFFSET(0x214D1CE0)
#define TMPRO_TMP_TEXT_SET_VERTICALALIGNMENT_OFFSET UNITYSDK_OFFSET(0x214D1CF0)
#define TMPRO_TMP_TEXT_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x214D1D90)
#define TMPRO_TMP_TEXT_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x214D1DA0)
#define TMPRO_TMP_TEXT_GET_CHARACTERSPACING_OFFSET UNITYSDK_OFFSET(0x214D1E50)
#define TMPRO_TMP_TEXT_SET_CHARACTERSPACING_OFFSET UNITYSDK_OFFSET(0x214D1E60)
#define TMPRO_TMP_TEXT_GET_WORDSPACING_OFFSET UNITYSDK_OFFSET(0x214D1F70)
#define TMPRO_TMP_TEXT_SET_WORDSPACING_OFFSET UNITYSDK_OFFSET(0x214D1F80)
#define TMPRO_TMP_TEXT_GET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x214D2090)
#define TMPRO_TMP_TEXT_SET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x214D20A0)
#define TMPRO_TMP_TEXT_GET_LINESPACINGADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x214D21B0)
#define TMPRO_TMP_TEXT_SET_LINESPACINGADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x214D21C0)
#define TMPRO_TMP_TEXT_GET_PARAGRAPHSPACING_OFFSET UNITYSDK_OFFSET(0x214D22D0)
#define TMPRO_TMP_TEXT_SET_PARAGRAPHSPACING_OFFSET UNITYSDK_OFFSET(0x214D22E0)
#define TMPRO_TMP_TEXT_GET_CHARACTERWIDTHADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x214D23F0)
#define TMPRO_TMP_TEXT_SET_CHARACTERWIDTHADJUSTMENT_OFFSET UNITYSDK_OFFSET(0x214D2400)
#define TMPRO_TMP_TEXT_GET_ENABLEWORDWRAPPING_OFFSET UNITYSDK_OFFSET(0x214D2510)
#define TMPRO_TMP_TEXT_SET_ENABLEWORDWRAPPING_OFFSET UNITYSDK_OFFSET(0x214D2520)
#define TMPRO_TMP_TEXT_GET_WORDWRAPPINGRATIOS_OFFSET UNITYSDK_OFFSET(0x214D2630)
#define TMPRO_TMP_TEXT_SET_WORDWRAPPINGRATIOS_OFFSET UNITYSDK_OFFSET(0x214D2640)
#define TMPRO_TMP_TEXT_GET_OVERFLOWMODE_OFFSET UNITYSDK_OFFSET(0x214D2750)
#define TMPRO_TMP_TEXT_SET_OVERFLOWMODE_OFFSET UNITYSDK_OFFSET(0x214D2760)
#define TMPRO_TMP_TEXT_GET_ISTEXTOVERFLOWING_OFFSET UNITYSDK_OFFSET(0x214D2870)
#define TMPRO_TMP_TEXT_GET_FIRSTOVERFLOWCHARACTERINDEX_OFFSET UNITYSDK_OFFSET(0x214D2880)
#define TMPRO_TMP_TEXT_GET_LINKEDTEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214D2890)
#define TMPRO_TMP_TEXT_SET_LINKEDTEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214D28A0)
#define TMPRO_TMP_TEXT_GET_ISTEXTTRUNCATED_OFFSET UNITYSDK_OFFSET(0x214D2C00)
#define TMPRO_TMP_TEXT_GET_ENABLEKERNING_OFFSET UNITYSDK_OFFSET(0x214D2C10)
#define TMPRO_TMP_TEXT_SET_ENABLEKERNING_OFFSET UNITYSDK_OFFSET(0x214D2C20)
#define TMPRO_TMP_TEXT_GET_EXTRAPADDING_OFFSET UNITYSDK_OFFSET(0x214D2D30)
#define TMPRO_TMP_TEXT_SET_EXTRAPADDING_OFFSET UNITYSDK_OFFSET(0x214D2D40)
#define TMPRO_TMP_TEXT_GET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x214D2E50)
#define TMPRO_TMP_TEXT_SET_RICHTEXT_OFFSET UNITYSDK_OFFSET(0x214D2E60)
#define TMPRO_TMP_TEXT_GET_PARSECTRLCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214D2F70)
#define TMPRO_TMP_TEXT_SET_PARSECTRLCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214D2F80)
#define TMPRO_TMP_TEXT_GET_ISOVERLAY_OFFSET UNITYSDK_OFFSET(0x214D3090)
#define TMPRO_TMP_TEXT_SET_ISOVERLAY_OFFSET UNITYSDK_OFFSET(0x214D30A0)
#define TMPRO_TMP_TEXT_GET_ISORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x214D31B0)
#define TMPRO_TMP_TEXT_SET_ISORTHOGRAPHIC_OFFSET UNITYSDK_OFFSET(0x214D31C0)
#define TMPRO_TMP_TEXT_GET_ENABLECULLING_OFFSET UNITYSDK_OFFSET(0x214D3260)
#define TMPRO_TMP_TEXT_SET_ENABLECULLING_OFFSET UNITYSDK_OFFSET(0x214D3270)
#define TMPRO_TMP_TEXT_GET_IGNOREVISIBILITY_OFFSET UNITYSDK_OFFSET(0x214D3300)
#define TMPRO_TMP_TEXT_SET_IGNOREVISIBILITY_OFFSET UNITYSDK_OFFSET(0x214D3310)
#define TMPRO_TMP_TEXT_GET_HORIZONTALMAPPING_OFFSET UNITYSDK_OFFSET(0x214D3330)
#define TMPRO_TMP_TEXT_SET_HORIZONTALMAPPING_OFFSET UNITYSDK_OFFSET(0x214D3340)
#define TMPRO_TMP_TEXT_GET_VERTICALMAPPING_OFFSET UNITYSDK_OFFSET(0x214D33E0)
#define TMPRO_TMP_TEXT_SET_VERTICALMAPPING_OFFSET UNITYSDK_OFFSET(0x214D33F0)
#define TMPRO_TMP_TEXT_GET_MAPPINGUVLINEOFFSET_OFFSET UNITYSDK_OFFSET(0x214D3490)
#define TMPRO_TMP_TEXT_SET_MAPPINGUVLINEOFFSET_OFFSET UNITYSDK_OFFSET(0x214D34A0)
#define TMPRO_TMP_TEXT_GET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x214D3550)
#define TMPRO_TMP_TEXT_SET_RENDERMODE_OFFSET UNITYSDK_OFFSET(0x214D3560)
#define TMPRO_TMP_TEXT_GET_GEOMETRYSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x214D3580)
#define TMPRO_TMP_TEXT_SET_GEOMETRYSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x214D3590)
#define TMPRO_TMP_TEXT_GET_ISTEXTOBJECTSCALESTATIC_OFFSET UNITYSDK_OFFSET(0x214D3620)
#define TMPRO_TMP_TEXT_SET_ISTEXTOBJECTSCALESTATIC_OFFSET UNITYSDK_OFFSET(0x214D3630)
#define TMPRO_TMP_TEXT_GET_VERTEXBUFFERAUTOSIZEREDUCTION_OFFSET UNITYSDK_OFFSET(0x214D37D0)
#define TMPRO_TMP_TEXT_SET_VERTEXBUFFERAUTOSIZEREDUCTION_OFFSET UNITYSDK_OFFSET(0x214D37E0)
#define TMPRO_TMP_TEXT_GET_FIRSTVISIBLECHARACTER_OFFSET UNITYSDK_OFFSET(0x214D3870)
#define TMPRO_TMP_TEXT_SET_FIRSTVISIBLECHARACTER_OFFSET UNITYSDK_OFFSET(0x214D3880)
#define TMPRO_TMP_TEXT_GET_MAXVISIBLECHARACTERS_OFFSET UNITYSDK_OFFSET(0x214D3920)
#define TMPRO_TMP_TEXT_SET_MAXVISIBLECHARACTERS_OFFSET UNITYSDK_OFFSET(0x214D3930)
#define TMPRO_TMP_TEXT_GET_MAXVISIBLEWORDS_OFFSET UNITYSDK_OFFSET(0x214D39D0)
#define TMPRO_TMP_TEXT_SET_MAXVISIBLEWORDS_OFFSET UNITYSDK_OFFSET(0x214D39E0)
#define TMPRO_TMP_TEXT_GET_MAXVISIBLELINES_OFFSET UNITYSDK_OFFSET(0x214D3A80)
#define TMPRO_TMP_TEXT_SET_MAXVISIBLELINES_OFFSET UNITYSDK_OFFSET(0x214D3A90)
#define TMPRO_TMP_TEXT_GET_USEMAXVISIBLEDESCENDER_OFFSET UNITYSDK_OFFSET(0x214D3B30)
#define TMPRO_TMP_TEXT_SET_USEMAXVISIBLEDESCENDER_OFFSET UNITYSDK_OFFSET(0x214D3B40)
#define TMPRO_TMP_TEXT_GET_PAGETODISPLAY_OFFSET UNITYSDK_OFFSET(0x214D3BE0)
#define TMPRO_TMP_TEXT_SET_PAGETODISPLAY_OFFSET UNITYSDK_OFFSET(0x214D3BF0)
#define TMPRO_TMP_TEXT_GET_MARGIN_OFFSET UNITYSDK_OFFSET(0x214D3C90)
#define TMPRO_TMP_TEXT_SET_MARGIN_OFFSET UNITYSDK_OFFSET(0x214D3CA0)
#define TMPRO_TMP_TEXT_GET_TEXTINFO_OFFSET UNITYSDK_OFFSET(0x214D3DF0)
#define TMPRO_TMP_TEXT_GET_HAVEPROPERTIESCHANGED_OFFSET UNITYSDK_OFFSET(0x214D3E00)
#define TMPRO_TMP_TEXT_SET_HAVEPROPERTIESCHANGED_OFFSET UNITYSDK_OFFSET(0x214CD410)
#define TMPRO_TMP_TEXT_GET_ISUSINGLEGACYANIMATIONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214D3E10)
#define TMPRO_TMP_TEXT_SET_ISUSINGLEGACYANIMATIONCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214D3E20)
#define TMPRO_TMP_TEXT_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x214CE6F0)
#define TMPRO_TMP_TEXT_GET_RECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x214CE780)
#define TMPRO_TMP_TEXT_GET_AUTOSIZETEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x214D3E30)
#define TMPRO_TMP_TEXT_SET_AUTOSIZETEXTCONTAINER_OFFSET UNITYSDK_OFFSET(0x214D3E40)
#define TMPRO_TMP_TEXT_GET_MESH_OFFSET UNITYSDK_OFFSET(0x214D3E50)
#define TMPRO_TMP_TEXT_GET_ISVOLUMETRICTEXT_OFFSET UNITYSDK_OFFSET(0x214D3E60)
#define TMPRO_TMP_TEXT_SET_ISVOLUMETRICTEXT_OFFSET UNITYSDK_OFFSET(0x214D3E70)
#define TMPRO_TMP_TEXT_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x214D4070)
#define TMPRO_TMP_TEXT_GET_TEXTBOUNDS_OFFSET UNITYSDK_OFFSET(0x214D4130)
#define TMPRO_TMP_TEXT_ADD_ONFONTASSETREQUEST_OFFSET UNITYSDK_OFFSET(0x214D42C0)
#define TMPRO_TMP_TEXT_REMOVE_ONFONTASSETREQUEST_OFFSET UNITYSDK_OFFSET(0x214D4360)
#define TMPRO_TMP_TEXT_ADD_ONSPRITEASSETREQUEST_OFFSET UNITYSDK_OFFSET(0x214D4400)
#define TMPRO_TMP_TEXT_REMOVE_ONSPRITEASSETREQUEST_OFFSET UNITYSDK_OFFSET(0x214D44A0)
#define TMPRO_TMP_TEXT_ADD_ONPRERENDERTEXT_OFFSET UNITYSDK_OFFSET(0x214D4540)
#define TMPRO_TMP_TEXT_REMOVE_ONPRERENDERTEXT_OFFSET UNITYSDK_OFFSET(0x214D45B0)
#define TMPRO_TMP_TEXT_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET UNITYSDK_OFFSET(0x214D4620)
#define TMPRO_TMP_TEXT_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET UNITYSDK_OFFSET(0x214D4690)
#define TMPRO_TMP_TEXT_GET_SPRITEANIMATOR_OFFSET UNITYSDK_OFFSET(0x214D4700)
#define TMPRO_TMP_TEXT_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x214D4800)
#define TMPRO_TMP_TEXT_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x214D4810)
#define TMPRO_TMP_TEXT_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x214D4820)
#define TMPRO_TMP_TEXT_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x214D4830)
#define TMPRO_TMP_TEXT_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x214D4840)
#define TMPRO_TMP_TEXT_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x214D4850)
#define TMPRO_TMP_TEXT_GET_LAYOUTELEMENT_OFFSET UNITYSDK_OFFSET(0x214D4860)
#define TMPRO_TMP_TEXT_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x214D4910)
#define TMPRO_TMP_TEXT_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x214D4AD0)
#define TMPRO_TMP_TEXT_GET_RENDEREDWIDTH_OFFSET UNITYSDK_OFFSET(0x214D4D30)
#define TMPRO_TMP_TEXT_GET_RENDEREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x214D4DB0)
#define TMPRO_TMP_TEXT_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x214D4E30)
#define TMPRO_TMP_TEXT_LOADFONTASSET_OFFSET UNITYSDK_OFFSET(0x214D4E40)
#define TMPRO_TMP_TEXT_SETSHAREDMATERIAL_OFFSET UNITYSDK_OFFSET(0x214D4E50)
#define TMPRO_TMP_TEXT_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0x214D4E60)
#define TMPRO_TMP_TEXT_SETFONTBASEMATERIAL_OFFSET UNITYSDK_OFFSET(0x214D4E70)
#define TMPRO_TMP_TEXT_GETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x214D4E80)
#define TMPRO_TMP_TEXT_SETSHAREDMATERIALS_OFFSET UNITYSDK_OFFSET(0x214D4E90)
#define TMPRO_TMP_TEXT_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0x214D4EA0)
#define TMPRO_TMP_TEXT_CREATEMATERIALINSTANCE_OFFSET UNITYSDK_OFFSET(0x214D4EB0)
#define TMPRO_TMP_TEXT_SETVERTEXCOLORGRADIENT_OFFSET UNITYSDK_OFFSET(0x214D4F30)
#define TMPRO_TMP_TEXT_SETTEXTSORTINGORDER_OFFSET UNITYSDK_OFFSET(0x214D4FF0)
#define TMPRO_TMP_TEXT_SETTEXTSORTINGORDER_OFFSET_2 UNITYSDK_OFFSET(0x214D5000)
#define TMPRO_TMP_TEXT_SETFACECOLOR_OFFSET UNITYSDK_OFFSET(0x214D5010)
#define TMPRO_TMP_TEXT_SETOUTLINECOLOR_OFFSET UNITYSDK_OFFSET(0x214D5020)
#define TMPRO_TMP_TEXT_SETOUTLINETHICKNESS_OFFSET UNITYSDK_OFFSET(0x214D5030)
#define TMPRO_TMP_TEXT_SETSHADERDEPTH_OFFSET UNITYSDK_OFFSET(0x214D5040)
#define TMPRO_TMP_TEXT_SETCULLING_OFFSET UNITYSDK_OFFSET(0x214D5050)
#define TMPRO_TMP_TEXT_UPDATECULLING_OFFSET UNITYSDK_OFFSET(0x214D5060)
#define TMPRO_TMP_TEXT_GETPADDINGFORMATERIAL_OFFSET UNITYSDK_OFFSET(0x214D5070)
#define TMPRO_TMP_TEXT_GETPADDINGFORMATERIAL_OFFSET_2 UNITYSDK_OFFSET(0x214D5140)
#define TMPRO_TMP_TEXT_GETTEXTCONTAINERLOCALCORNERS_OFFSET UNITYSDK_OFFSET(0x214D51D0)
#define TMPRO_TMP_TEXT_FORCEMESHUPDATE_OFFSET UNITYSDK_OFFSET(0x214D51E0)
#define TMPRO_TMP_TEXT_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x214D51F0)
#define TMPRO_TMP_TEXT_UPDATEVERTEXDATA_OFFSET UNITYSDK_OFFSET(0x214D5200)
#define TMPRO_TMP_TEXT_UPDATEVERTEXDATA_OFFSET_2 UNITYSDK_OFFSET(0x214D5210)
#define TMPRO_TMP_TEXT_SETVERTICES_OFFSET UNITYSDK_OFFSET(0x214D5220)
#define TMPRO_TMP_TEXT_UPDATEMESHPADDING_OFFSET UNITYSDK_OFFSET(0x214D5230)
#define TMPRO_TMP_TEXT_CROSSFADECOLOR_OFFSET UNITYSDK_OFFSET(0x214D5240)
#define TMPRO_TMP_TEXT_CROSSFADEALPHA_OFFSET UNITYSDK_OFFSET(0x214D53B0)
#define TMPRO_TMP_TEXT_INTERNALCROSSFADECOLOR_OFFSET UNITYSDK_OFFSET(0x214D5460)
#define TMPRO_TMP_TEXT_INTERNALCROSSFADEALPHA_OFFSET UNITYSDK_OFFSET(0x214D5470)
#define TMPRO_TMP_TEXT_PARSEINPUTTEXT_OFFSET UNITYSDK_OFFSET(0x214D5480)
#define TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET UNITYSDK_OFFSET(0x214D5650)
#define TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_2 UNITYSDK_OFFSET(0x214D6410)
#define TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_3 UNITYSDK_OFFSET(0x214D66C0)
#define TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_4 UNITYSDK_OFFSET(0x214D6870)
#define TMPRO_TMP_TEXT_POPULATETEXTPROCESSINGARRAY_OFFSET UNITYSDK_OFFSET(0x214D5670)
#define TMPRO_TMP_TEXT_SETTEXTINTERNAL_OFFSET UNITYSDK_OFFSET(0x214D7F20)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET UNITYSDK_OFFSET(0x214D7F70)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_2 UNITYSDK_OFFSET(0x214D80B0)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_3 UNITYSDK_OFFSET(0x214D86F0)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_4 UNITYSDK_OFFSET(0x214D8730)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_5 UNITYSDK_OFFSET(0x214D8780)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_6 UNITYSDK_OFFSET(0x214D87D0)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_7 UNITYSDK_OFFSET(0x214D8830)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_8 UNITYSDK_OFFSET(0x214D8890)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_9 UNITYSDK_OFFSET(0x214D8100)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_10 UNITYSDK_OFFSET(0x214D8EF0)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_11 UNITYSDK_OFFSET(0x214D8F20)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_12 UNITYSDK_OFFSET(0x214D9030)
#define TMPRO_TMP_TEXT_SETTEXT_OFFSET_13 UNITYSDK_OFFSET(0x214D9160)
#define TMPRO_TMP_TEXT_SETCHARARRAY_OFFSET UNITYSDK_OFFSET(0x214D9170)
#define TMPRO_TMP_TEXT_SETCHARARRAY_OFFSET_2 UNITYSDK_OFFSET(0x214D9050)
#define TMPRO_TMP_TEXT_GETSTYLE_OFFSET UNITYSDK_OFFSET(0x214D0BE0)
#define TMPRO_TMP_TEXT_REPLACEOPENINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x214D71F0)
#define TMPRO_TMP_TEXT_REPLACEOPENINGSTYLETAG_OFFSET_2 UNITYSDK_OFFSET(0x214D9590)
#define TMPRO_TMP_TEXT_REPLACECLOSINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x214D7690)
#define TMPRO_TMP_TEXT_REPLACECLOSINGSTYLETAG_OFFSET_2 UNITYSDK_OFFSET(0x214D9A30)
#define TMPRO_TMP_TEXT_INSERTOPENINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x214D6A30)
#define TMPRO_TMP_TEXT_INSERTCLOSINGSTYLETAG_OFFSET UNITYSDK_OFFSET(0x214D7AF0)
#define TMPRO_TMP_TEXT_GETMARKUPTAGHASHCODE_OFFSET UNITYSDK_OFFSET(0x214D9470)
#define TMPRO_TMP_TEXT_GETMARKUPTAGHASHCODE_OFFSET_2 UNITYSDK_OFFSET(0x214D70C0)
#define TMPRO_TMP_TEXT_GETSTYLEHASHCODE_OFFSET UNITYSDK_OFFSET(0x214D9E90)
#define TMPRO_TMP_TEXT_GETSTYLEHASHCODE_OFFSET_2 UNITYSDK_OFFSET(0x214D9190)
#define TMPRO_TMP_TEXT_ADDFLOATTOINTERNALTEXTBACKINGARRAY_OFFSET UNITYSDK_OFFSET(0x214D8900)
#define TMPRO_TMP_TEXT_ADDINTEGERTOINTERNALTEXTBACKINGARRAY_OFFSET UNITYSDK_OFFSET(0x214DA000)
#define TMPRO_TMP_TEXT_INTERNALTEXTBACKINGARRAYTOSTRING_OFFSET UNITYSDK_OFFSET(0x214CF690)
#define TMPRO_TMP_TEXT_SETARRAYSIZES_OFFSET UNITYSDK_OFFSET(0x214DA240)
#define TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET UNITYSDK_OFFSET(0x214DA250)
#define TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_2 UNITYSDK_OFFSET(0x214DA2B0)
#define TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_3 UNITYSDK_OFFSET(0x214DA600)
#define TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_4 UNITYSDK_OFFSET(0x214DA7E0)
#define TMPRO_TMP_TEXT_GETPREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x214D4930)
#define TMPRO_TMP_TEXT_GETPREFERREDWIDTH_OFFSET_2 UNITYSDK_OFFSET(0x214DA3E0)
#define TMPRO_TMP_TEXT_GETPREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x214D4AF0)
#define TMPRO_TMP_TEXT_GETPREFERREDHEIGHT_OFFSET_2 UNITYSDK_OFFSET(0x214DA4D0)
#define TMPRO_TMP_TEXT_GETRENDEREDVALUES_OFFSET UNITYSDK_OFFSET(0x214DA9D0)
#define TMPRO_TMP_TEXT_GETRENDEREDVALUES_OFFSET_2 UNITYSDK_OFFSET(0x214DAA20)
#define TMPRO_TMP_TEXT_GETRENDEREDWIDTH_OFFSET UNITYSDK_OFFSET(0x214D4D70)
#define TMPRO_TMP_TEXT_GETRENDEREDWIDTH_OFFSET_2 UNITYSDK_OFFSET(0x214DAC20)
#define TMPRO_TMP_TEXT_GETRENDEREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x214D4DF0)
#define TMPRO_TMP_TEXT_GETRENDEREDHEIGHT_OFFSET_2 UNITYSDK_OFFSET(0x214DAC60)
#define TMPRO_TMP_TEXT_CALCULATEPREFERREDVALUES_OFFSET UNITYSDK_OFFSET(0x214DACA0)
#define TMPRO_TMP_TEXT_GETCOMPOUNDBOUNDS_OFFSET UNITYSDK_OFFSET(0x214E4320)
#define TMPRO_TMP_TEXT_GETCANVASSPACECLIPPINGRECT_OFFSET UNITYSDK_OFFSET(0x214E4340)
#define TMPRO_TMP_TEXT_GETTEXTBOUNDS_OFFSET UNITYSDK_OFFSET(0x214D4180)
#define TMPRO_TMP_TEXT_GETTEXTBOUNDS_OFFSET_2 UNITYSDK_OFFSET(0x214DAA70)
#define TMPRO_TMP_TEXT_ADJUSTLINEOFFSET_OFFSET UNITYSDK_OFFSET(0x214E4350)
#define TMPRO_TMP_TEXT_RESIZELINEEXTENTS_OFFSET UNITYSDK_OFFSET(0x214E4600)
#define TMPRO_TMP_TEXT_GETTEXTINFO_OFFSET UNITYSDK_OFFSET(0x214E47E0)
#define TMPRO_TMP_TEXT_COMPUTEMARGINSIZE_OFFSET UNITYSDK_OFFSET(0x214E47F0)
#define TMPRO_TMP_TEXT_INSERTNEWLINE_OFFSET UNITYSDK_OFFSET(0x214E4800)
#define TMPRO_TMP_TEXT_SAVEWORDWRAPPINGSTATE_OFFSET UNITYSDK_OFFSET(0x214E3EB0)
#define TMPRO_TMP_TEXT_RESTOREWORDWRAPPINGSTATE_OFFSET UNITYSDK_OFFSET(0x214E3A00)
#define TMPRO_TMP_TEXT_SAVEGLYPHVERTEXINFO_OFFSET UNITYSDK_OFFSET(0x214E4DD0)
#define TMPRO_TMP_TEXT_SAVESPRITEVERTEXINFO_OFFSET UNITYSDK_OFFSET(0x214E5C60)
#define TMPRO_TMP_TEXT_FILLCHARACTERVERTEXBUFFERS_OFFSET UNITYSDK_OFFSET(0x214E6F70)
#define TMPRO_TMP_TEXT_FILLCHARACTERVERTEXBUFFERS_OFFSET_2 UNITYSDK_OFFSET(0x214E7720)
#define TMPRO_TMP_TEXT_FILLSPRITEVERTEXBUFFERS_OFFSET UNITYSDK_OFFSET(0x214E8390)
#define TMPRO_TMP_TEXT_DRAWUNDERLINEMESH_OFFSET UNITYSDK_OFFSET(0x214E8B40)
#define TMPRO_TMP_TEXT_DRAWTEXTHIGHLIGHT_OFFSET UNITYSDK_OFFSET(0x214E9AE0)
#define TMPRO_TMP_TEXT_LOADDEFAULTSETTINGS_OFFSET UNITYSDK_OFFSET(0x214EA020)
#define TMPRO_TMP_TEXT_GETSPECIALCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214EA6C0)
#define TMPRO_TMP_TEXT_GETELLIPSISSPECIALCHARACTER_OFFSET UNITYSDK_OFFSET(0x214EA6F0)
#define TMPRO_TMP_TEXT_GETUNDERLINESPECIALCHARACTER_OFFSET UNITYSDK_OFFSET(0x214E98C0)
#define TMPRO_TMP_TEXT_REPLACETAGWITHCHARACTER_OFFSET UNITYSDK_OFFSET(0x214EAB00)
#define TMPRO_TMP_TEXT_GETFONTASSETFORWEIGHT_OFFSET UNITYSDK_OFFSET(0x214EAC00)
#define TMPRO_TMP_TEXT_GETTEXTELEMENT_OFFSET UNITYSDK_OFFSET(0x214EACD0)
#define TMPRO_TMP_TEXT_SETACTIVESUBMESHES_OFFSET UNITYSDK_OFFSET(0x214EB310)
#define TMPRO_TMP_TEXT_DESTROYSUBMESHOBJECTS_OFFSET UNITYSDK_OFFSET(0x214EB320)
#define TMPRO_TMP_TEXT_CLEARMESH_OFFSET UNITYSDK_OFFSET(0x214EB330)
#define TMPRO_TMP_TEXT_CLEARMESH_OFFSET_2 UNITYSDK_OFFSET(0x214EB340)
#define TMPRO_TMP_TEXT_GETPARSEDTEXT_OFFSET UNITYSDK_OFFSET(0x214EB350)
#define TMPRO_TMP_TEXT_ISSELFORLINKEDANCESTOR_OFFSET UNITYSDK_OFFSET(0x214D2B50)
#define TMPRO_TMP_TEXT_RELEASELINKEDTEXTCOMPONENT_OFFSET UNITYSDK_OFFSET(0x214D29F0)
#define TMPRO_TMP_TEXT_PACKUV_OFFSET UNITYSDK_OFFSET(0x214E9AA0)
#define TMPRO_TMP_TEXT_PACKUV_OFFSET_2 UNITYSDK_OFFSET(0x214EB4C0)
#define TMPRO_TMP_TEXT_INTERNALUPDATE_OFFSET UNITYSDK_OFFSET(0x214EB500)
#define TMPRO_TMP_TEXT_HEXTOINT_OFFSET UNITYSDK_OFFSET(0x214EB510)
#define TMPRO_TMP_TEXT_GETUTF16_OFFSET UNITYSDK_OFFSET(0x214EB530)
#define TMPRO_TMP_TEXT_GETUTF16_OFFSET_2 UNITYSDK_OFFSET(0x214D9260)
#define TMPRO_TMP_TEXT_GETUTF16_OFFSET_3 UNITYSDK_OFFSET(0x214EB680)
#define TMPRO_TMP_TEXT_GETUTF16_OFFSET_4 UNITYSDK_OFFSET(0x214EB720)
#define TMPRO_TMP_TEXT_GETUTF16_OFFSET_5 UNITYSDK_OFFSET(0x214D6EA0)
#define TMPRO_TMP_TEXT_GETUTF32_OFFSET UNITYSDK_OFFSET(0x214EB7B0)
#define TMPRO_TMP_TEXT_GETUTF32_OFFSET_2 UNITYSDK_OFFSET(0x214D9300)
#define TMPRO_TMP_TEXT_GETUTF32_OFFSET_3 UNITYSDK_OFFSET(0x214EBA60)
#define TMPRO_TMP_TEXT_GETUTF32_OFFSET_4 UNITYSDK_OFFSET(0x214EBBD0)
#define TMPRO_TMP_TEXT_GETUTF32_OFFSET_5 UNITYSDK_OFFSET(0x214D6F40)
#define TMPRO_TMP_TEXT_HEXCHARSTOCOLOR_OFFSET UNITYSDK_OFFSET(0x214EBCE0)
#define TMPRO_TMP_TEXT_HEXCHARSTOCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x214EC200)
#define TMPRO_TMP_TEXT_GETATTRIBUTEPARAMETERS_OFFSET UNITYSDK_OFFSET(0x214EC460)
#define TMPRO_TMP_TEXT_CONVERTTOFLOAT_OFFSET UNITYSDK_OFFSET(0x214EC690)
#define TMPRO_TMP_TEXT_CONVERTTOFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x214EC500)
#define TMPRO_TMP_TEXT_VALIDATEHTMLTAG_OFFSET UNITYSDK_OFFSET(0x214DD210)

namespace TMPro {
namespace offsets {
struct TMP_Text_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46558u;
    static constexpr ::std::size_t kSize = 0x6E8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_text = 0xF0u;
    static constexpr ::std::size_t kField_m_IsTextBackingStringDirty = 0xF8u;
    static constexpr ::std::size_t kField_m_TextPreprocessor = 0x100u;
    static constexpr ::std::size_t kField_m_isRightToLeft = 0x108u;
    static constexpr ::std::size_t kField_m_fontAsset = 0x110u;
    static constexpr ::std::size_t kField_m_currentFontAsset = 0x118u;
    static constexpr ::std::size_t kField_m_isSDFShader = 0x120u;
    static constexpr ::std::size_t kField_m_sharedMaterial = 0x128u;
    static constexpr ::std::size_t kField_m_currentMaterial = 0x130u;
    static constexpr ::std::size_t kField_m_currentMaterialIndex = 0x138u;
    static constexpr ::std::size_t kField_m_fontSharedMaterials = 0x140u;
    static constexpr ::std::size_t kField_m_fontMaterial = 0x148u;
    static constexpr ::std::size_t kField_m_fontMaterials = 0x150u;
    static constexpr ::std::size_t kField_m_isMaterialDirty = 0x158u;
    static constexpr ::std::size_t kField_m_fontColor32 = 0x15Cu;
    static constexpr ::std::size_t kField_m_fontColor = 0x160u;
    static constexpr ::std::size_t kField_m_underlineColor = 0x170u;
    static constexpr ::std::size_t kField_m_strikethroughColor = 0x174u;
    static constexpr ::std::size_t kField_m_enableVertexGradient = 0x178u;
    static constexpr ::std::size_t kField_m_colorMode = 0x17Cu;
    static constexpr ::std::size_t kField_m_fontColorGradient = 0x180u;
    static constexpr ::std::size_t kField_m_fontColorGradientPreset = 0x1C0u;
    static constexpr ::std::size_t kField_m_spriteAsset = 0x1C8u;
    static constexpr ::std::size_t kField_m_tintAllSprites = 0x1D0u;
    static constexpr ::std::size_t kField_m_tintSprite = 0x1D1u;
    static constexpr ::std::size_t kField_m_spriteColor = 0x1D4u;
    static constexpr ::std::size_t kField_m_StyleSheet = 0x1D8u;
    static constexpr ::std::size_t kField_m_TextStyle = 0x1E0u;
    static constexpr ::std::size_t kField_m_TextStyleHashCode = 0x1E8u;
    static constexpr ::std::size_t kField_m_overrideHtmlColors = 0x1ECu;
    static constexpr ::std::size_t kField_m_faceColor = 0x1F0u;
    static constexpr ::std::size_t kField_m_outlineColor = 0x1F4u;
    static constexpr ::std::size_t kField_m_outlineWidth = 0x1F8u;
    static constexpr ::std::size_t kField_m_fontSize = 0x1FCu;
    static constexpr ::std::size_t kField_m_currentFontSize = 0x200u;
    static constexpr ::std::size_t kField_m_fontSizeBase = 0x204u;
    static constexpr ::std::size_t kField_m_sizeStack = 0x208u;
    static constexpr ::std::size_t kField_m_fontWeight = 0x228u;
    static constexpr ::std::size_t kField_m_FontWeightInternal = 0x22Cu;
    static constexpr ::std::size_t kField_m_FontWeightStack = 0x230u;
    static constexpr ::std::size_t kField_m_enableAutoSizing = 0x250u;
    static constexpr ::std::size_t kField_m_maxFontSize = 0x254u;
    static constexpr ::std::size_t kField_m_minFontSize = 0x258u;
    static constexpr ::std::size_t kField_m_AutoSizeIterationCount = 0x25Cu;
    static constexpr ::std::size_t kField_m_AutoSizeMaxIterationCount = 0x260u;
    static constexpr ::std::size_t kField_m_IsAutoSizePointSizeSet = 0x264u;
    static constexpr ::std::size_t kField_m_fontSizeMin = 0x268u;
    static constexpr ::std::size_t kField_m_fontSizeMax = 0x26Cu;
    static constexpr ::std::size_t kField_m_fontStyle = 0x270u;
    static constexpr ::std::size_t kField_m_FontStyleInternal = 0x274u;
    static constexpr ::std::size_t kField_m_fontStyleStack = 0x278u;
    static constexpr ::std::size_t kField_m_isUsingBold = 0x282u;
    static constexpr ::std::size_t kField_m_HorizontalAlignment = 0x284u;
    static constexpr ::std::size_t kField_m_VerticalAlignment = 0x288u;
    static constexpr ::std::size_t kField_m_textAlignment = 0x28Cu;
    static constexpr ::std::size_t kField_m_lineJustification = 0x290u;
    static constexpr ::std::size_t kField_m_lineJustificationStack = 0x298u;
    static constexpr ::std::size_t kField_m_textContainerLocalCorners = 0x2B8u;
    static constexpr ::std::size_t kField_m_characterSpacing = 0x2C0u;
    static constexpr ::std::size_t kField_m_cSpacing = 0x2C4u;
    static constexpr ::std::size_t kField_m_monoSpacing = 0x2C8u;
    static constexpr ::std::size_t kField_m_wordSpacing = 0x2CCu;
    static constexpr ::std::size_t kField_m_lineSpacing = 0x2D0u;
    static constexpr ::std::size_t kField_m_lineSpacingDelta = 0x2D4u;
    static constexpr ::std::size_t kField_m_lineHeight = 0x2D8u;
    static constexpr ::std::size_t kField_m_IsDrivenLineSpacing = 0x2DCu;
    static constexpr ::std::size_t kField_m_lineSpacingMax = 0x2E0u;
    static constexpr ::std::size_t kField_m_paragraphSpacing = 0x2E4u;
    static constexpr ::std::size_t kField_m_charWidthMaxAdj = 0x2E8u;
    static constexpr ::std::size_t kField_m_charWidthAdjDelta = 0x2ECu;
    static constexpr ::std::size_t kField_m_enableWordWrapping = 0x2F0u;
    static constexpr ::std::size_t kField_m_isCharacterWrappingEnabled = 0x2F1u;
    static constexpr ::std::size_t kField_m_isNonBreakingSpace = 0x2F2u;
    static constexpr ::std::size_t kField_m_isIgnoringAlignment = 0x2F3u;
    static constexpr ::std::size_t kField_m_wordWrappingRatios = 0x2F4u;
    static constexpr ::std::size_t kField_m_overflowMode = 0x2F8u;
    static constexpr ::std::size_t kField_m_firstOverflowCharacterIndex = 0x2FCu;
    static constexpr ::std::size_t kField_m_linkedTextComponent = 0x300u;
    static constexpr ::std::size_t kField_parentLinkedComponent = 0x308u;
    static constexpr ::std::size_t kField_m_isTextTruncated = 0x310u;
    static constexpr ::std::size_t kField_m_enableKerning = 0x311u;
    static constexpr ::std::size_t kField_m_GlyphHorizontalAdvanceAdjustment = 0x314u;
    static constexpr ::std::size_t kField_m_enableExtraPadding = 0x318u;
    static constexpr ::std::size_t kField_checkPaddingRequired = 0x319u;
    static constexpr ::std::size_t kField_m_isRichText = 0x31Au;
    static constexpr ::std::size_t kField_m_parseCtrlCharacters = 0x31Bu;
    static constexpr ::std::size_t kField_m_isOverlay = 0x31Cu;
    static constexpr ::std::size_t kField_m_isOrthographic = 0x31Du;
    static constexpr ::std::size_t kField_m_isCullingEnabled = 0x31Eu;
    static constexpr ::std::size_t kField_m_isMaskingEnabled = 0x31Fu;
    static constexpr ::std::size_t kField_isMaskUpdateRequired = 0x320u;
    static constexpr ::std::size_t kField_m_ignoreCulling = 0x321u;
    static constexpr ::std::size_t kField_m_horizontalMapping = 0x324u;
    static constexpr ::std::size_t kField_m_verticalMapping = 0x328u;
    static constexpr ::std::size_t kField_m_uvLineOffset = 0x32Cu;
    static constexpr ::std::size_t kField_m_renderMode = 0x330u;
    static constexpr ::std::size_t kField_m_geometrySortingOrder = 0x334u;
    static constexpr ::std::size_t kField_m_IsTextObjectScaleStatic = 0x338u;
    static constexpr ::std::size_t kField_m_VertexBufferAutoSizeReduction = 0x339u;
    static constexpr ::std::size_t kField_m_firstVisibleCharacter = 0x33Cu;
    static constexpr ::std::size_t kField_m_maxVisibleCharacters = 0x340u;
    static constexpr ::std::size_t kField_m_maxVisibleWords = 0x344u;
    static constexpr ::std::size_t kField_m_maxVisibleLines = 0x348u;
    static constexpr ::std::size_t kField_m_useMaxVisibleDescender = 0x34Cu;
    static constexpr ::std::size_t kField_m_pageToDisplay = 0x350u;
    static constexpr ::std::size_t kField_m_isNewPage = 0x354u;
    static constexpr ::std::size_t kField_m_margin = 0x358u;
    static constexpr ::std::size_t kField_m_marginLeft = 0x368u;
    static constexpr ::std::size_t kField_m_marginRight = 0x36Cu;
    static constexpr ::std::size_t kField_m_marginWidth = 0x370u;
    static constexpr ::std::size_t kField_m_marginHeight = 0x374u;
    static constexpr ::std::size_t kField_m_width = 0x378u;
    static constexpr ::std::size_t kField_m_textInfo = 0x380u;
    static constexpr ::std::size_t kField_m_havePropertiesChanged = 0x388u;
    static constexpr ::std::size_t kField_m_isUsingLegacyAnimationComponent = 0x389u;
    static constexpr ::std::size_t kField_m_transform = 0x390u;
    static constexpr ::std::size_t kField_m_rectTransform = 0x398u;
    static constexpr ::std::size_t kField_m_PreviousRectTransformSize = 0x3A0u;
    static constexpr ::std::size_t kField_m_PreviousPivotPosition = 0x3A8u;
    static constexpr ::std::size_t kField__autoSizeTextContainer_k_u_BackingField = 0x3B0u;
    static constexpr ::std::size_t kField_m_autoSizeTextContainer = 0x3B1u;
    static constexpr ::std::size_t kField_m_mesh = 0x3B8u;
    static constexpr ::std::size_t kField_m_isVolumetricText = 0x3C0u;
    static constexpr ::std::size_t kField_OnPreRenderText = 0x3C8u;
    static constexpr ::std::size_t kField_ModifyMeshBeforeUpload = 0x3D0u;
    static constexpr ::std::size_t kField_m_spriteAnimator = 0x3D8u;
    static constexpr ::std::size_t kField_m_flexibleHeight = 0x3E0u;
    static constexpr ::std::size_t kField_m_flexibleWidth = 0x3E4u;
    static constexpr ::std::size_t kField_m_minWidth = 0x3E8u;
    static constexpr ::std::size_t kField_m_minHeight = 0x3ECu;
    static constexpr ::std::size_t kField_m_maxWidth = 0x3F0u;
    static constexpr ::std::size_t kField_m_maxHeight = 0x3F4u;
    static constexpr ::std::size_t kField_m_LayoutElement = 0x3F8u;
    static constexpr ::std::size_t kField_m_preferredWidth = 0x400u;
    static constexpr ::std::size_t kField_m_renderedWidth = 0x404u;
    static constexpr ::std::size_t kField_m_isPreferredWidthDirty = 0x408u;
    static constexpr ::std::size_t kField_m_preferredHeight = 0x40Cu;
    static constexpr ::std::size_t kField_m_renderedHeight = 0x410u;
    static constexpr ::std::size_t kField_m_isPreferredHeightDirty = 0x414u;
    static constexpr ::std::size_t kField_m_isCalculatingPreferredValues = 0x415u;
    static constexpr ::std::size_t kField_m_layoutPriority = 0x418u;
    static constexpr ::std::size_t kField_m_isLayoutDirty = 0x41Cu;
    static constexpr ::std::size_t kField_m_isAwake = 0x41Du;
    static constexpr ::std::size_t kField_m_isWaitingOnResourceLoad = 0x41Eu;
    static constexpr ::std::size_t kField_m_inputSource = 0x420u;
    static constexpr ::std::size_t kField_m_fontScaleMultiplier = 0x424u;
    static constexpr ::std::size_t kField_tag_LineIndent = 0x428u;
    static constexpr ::std::size_t kField_tag_Indent = 0x42Cu;
    static constexpr ::std::size_t kField_m_indentStack = 0x430u;
    static constexpr ::std::size_t kField_tag_NoParsing = 0x450u;
    static constexpr ::std::size_t kField_m_isParsingText = 0x451u;
    static constexpr ::std::size_t kField_m_FXMatrix = 0x454u;
    static constexpr ::std::size_t kField_m_isFXMatrixSet = 0x494u;
    static constexpr ::std::size_t kField_m_TextProcessingArray = 0x498u;
    static constexpr ::std::size_t kField_m_InternalTextProcessingArraySize = 0x4A0u;
    static constexpr ::std::size_t kField_m_internalCharacterInfo = 0x4A8u;
    static constexpr ::std::size_t kField_m_totalCharacterCount = 0x4B0u;
    static constexpr ::std::size_t kField_m_characterCount = 0x4B4u;
    static constexpr ::std::size_t kField_m_firstCharacterOfLine = 0x4B8u;
    static constexpr ::std::size_t kField_m_firstVisibleCharacterOfLine = 0x4BCu;
    static constexpr ::std::size_t kField_m_lastCharacterOfLine = 0x4C0u;
    static constexpr ::std::size_t kField_m_lastVisibleCharacterOfLine = 0x4C4u;
    static constexpr ::std::size_t kField_m_lineNumber = 0x4C8u;
    static constexpr ::std::size_t kField_m_lineVisibleCharacterCount = 0x4CCu;
    static constexpr ::std::size_t kField_m_pageNumber = 0x4D0u;
    static constexpr ::std::size_t kField_m_PageAscender = 0x4D4u;
    static constexpr ::std::size_t kField_m_maxTextAscender = 0x4D8u;
    static constexpr ::std::size_t kField_m_maxCapHeight = 0x4DCu;
    static constexpr ::std::size_t kField_m_ElementAscender = 0x4E0u;
    static constexpr ::std::size_t kField_m_ElementDescender = 0x4E4u;
    static constexpr ::std::size_t kField_m_maxLineAscender = 0x4E8u;
    static constexpr ::std::size_t kField_m_maxLineDescender = 0x4ECu;
    static constexpr ::std::size_t kField_m_startOfLineAscender = 0x4F0u;
    static constexpr ::std::size_t kField_m_startOfLineDescender = 0x4F4u;
    static constexpr ::std::size_t kField_m_lineOffset = 0x4F8u;
    static constexpr ::std::size_t kField_m_meshExtents = 0x4FCu;
    static constexpr ::std::size_t kField_m_htmlColor = 0x50Cu;
    static constexpr ::std::size_t kField_m_colorStack = 0x510u;
    static constexpr ::std::size_t kField_m_underlineColorStack = 0x530u;
    static constexpr ::std::size_t kField_m_strikethroughColorStack = 0x550u;
    static constexpr ::std::size_t kField_m_HighlightStateStack = 0x570u;
    static constexpr ::std::size_t kField_m_colorGradientPreset = 0x5A0u;
    static constexpr ::std::size_t kField_m_colorGradientStack = 0x5A8u;
    static constexpr ::std::size_t kField_m_colorGradientPresetIsTinted = 0x5D0u;
    static constexpr ::std::size_t kField_m_tabSpacing = 0x5D4u;
    static constexpr ::std::size_t kField_m_spacing = 0x5D8u;
    static constexpr ::std::size_t kField_m_TextStyleStacks = 0x5E0u;
    static constexpr ::std::size_t kField_m_TextStyleStackDepth = 0x5E8u;
    static constexpr ::std::size_t kField_m_ItalicAngleStack = 0x5F0u;
    static constexpr ::std::size_t kField_m_ItalicAngle = 0x610u;
    static constexpr ::std::size_t kField_m_actionStack = 0x618u;
    static constexpr ::std::size_t kField_m_padding = 0x638u;
    static constexpr ::std::size_t kField_m_baselineOffset = 0x63Cu;
    static constexpr ::std::size_t kField_m_baselineOffsetStack = 0x640u;
    static constexpr ::std::size_t kField_m_xAdvance = 0x660u;
    static constexpr ::std::size_t kField_m_textElementType = 0x664u;
    static constexpr ::std::size_t kField_m_cached_TextElement = 0x668u;
    static constexpr ::std::size_t kField_m_Ellipsis = 0x670u;
    static constexpr ::std::size_t kField_m_Underline = 0x690u;
    static constexpr ::std::size_t kField_m_defaultSpriteAsset = 0x6B0u;
    static constexpr ::std::size_t kField_m_currentSpriteAsset = 0x6B8u;
    static constexpr ::std::size_t kField_m_spriteCount = 0x6C0u;
    static constexpr ::std::size_t kField_m_spriteIndex = 0x6C4u;
    static constexpr ::std::size_t kField_m_spriteAnimationID = 0x6C8u;
    static constexpr ::std::size_t kField_m_ignoreActiveState = 0x6CCu;
    static constexpr ::std::size_t kField_m_TextBackingArray = 0x6D0u;
    static constexpr ::std::size_t kField_k_Power = 0x6E0u;
    static constexpr ::std::uint32_t kStatic_m_xmlAttribute = 0x4B280u;
    static constexpr ::std::uint32_t kStatic_m_attributeParameterValues = 0x4B288u;
    static constexpr ::std::uint32_t kStatic_m_SavedLineState = 0x4B290u;
    static constexpr ::std::uint32_t kStatic_m_SavedEllipsisState = 0x4B608u;
    static constexpr ::std::uint32_t kStatic_m_materialReferenceStack = 0x4B980u;
    static constexpr ::std::uint32_t kStatic_OnSpriteAssetRequest = 0x4B9D8u;
    static constexpr ::std::uint32_t kStatic_m_EllipsisInsertionCandidateStack = 0x4B9E0u;
    static constexpr ::std::uint32_t kStatic_OnFontAssetRequest = 0x4BD78u;
    static constexpr ::std::uint32_t kStatic_m_SavedSoftLineBreakState = 0x4BD80u;
    static constexpr ::std::uint32_t kStatic_m_htmlTag = 0x4C0F8u;
    static constexpr ::std::uint32_t kStatic_m_materialReferenceIndexLookup = 0x4C100u;
    static constexpr ::std::uint32_t kStatic_m_SavedWordWrapState = 0x4C108u;
    static constexpr ::std::uint32_t kStatic_m_materialReferences = 0x4C480u;
    static constexpr ::std::uint32_t kStatic_m_SavedLastValidState = 0x4C488u;
    static constexpr ::std::uint32_t kStatic_k_InsertNewLineMarker = 0x112C0u;
    static constexpr ::std::uint32_t kStatic_k_LargePositiveInt = 0x112C8u;
    static constexpr ::std::uint32_t kStatic_k_LargePositiveFloat = 0x112CCu;
    static constexpr ::std::uint32_t kStatic_k_LargeNegativeVector2 = 0x112D0u;
    static constexpr ::std::uint32_t kStatic_k_LargeNegativeInt = 0x112D8u;
    static constexpr ::std::uint32_t kStatic_k_ParseTextMarker = 0x112E0u;
    static constexpr ::std::uint32_t kStatic_s_colorWhite = 0x112E8u;
    static constexpr ::std::uint32_t kStatic_k_LargePositiveVector2 = 0x112ECu;
    static constexpr ::std::uint32_t kStatic_k_LargeNegativeFloat = 0x112F4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214EC6B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214ED020u;
    static constexpr ::std::uintptr_t kRva_get_text = 0x214CF670u;
    static constexpr int kSlot_get_text = 72;
    static constexpr ::std::uintptr_t kRva_set_text = 0x214CF7E0u;
    static constexpr int kSlot_set_text = 73;
    static constexpr ::std::uintptr_t kRva_get_textPreprocessor = 0x214CF930u;
    static constexpr ::std::uintptr_t kRva_set_textPreprocessor = 0x214CF940u;
    static constexpr ::std::uintptr_t kRva_get_isRightToLeftText = 0x214CF950u;
    static constexpr ::std::uintptr_t kRva_set_isRightToLeftText = 0x214CF960u;
    static constexpr ::std::uintptr_t kRva_get_font = 0x214CFA70u;
    static constexpr int kSlot_get_font = 74;
    static constexpr ::std::uintptr_t kRva_set_font = 0x214CFA80u;
    static constexpr int kSlot_set_font = 75;
    static constexpr ::std::uintptr_t kRva_get_fontSharedMaterial = 0x214CFC30u;
    static constexpr int kSlot_get_fontSharedMaterial = 76;
    static constexpr ::std::uintptr_t kRva_set_fontSharedMaterial = 0x214CFC40u;
    static constexpr int kSlot_set_fontSharedMaterial = 77;
    static constexpr ::std::uintptr_t kRva_get_fontSharedMaterials = 0x214CFE00u;
    static constexpr int kSlot_get_fontSharedMaterials = 78;
    static constexpr ::std::uintptr_t kRva_set_fontSharedMaterials = 0x214CFE80u;
    static constexpr int kSlot_set_fontSharedMaterials = 79;
    static constexpr ::std::uintptr_t kRva_get_fontMaterial = 0x214CFFF0u;
    static constexpr ::std::uintptr_t kRva_set_fontMaterial = 0x214D0080u;
    static constexpr ::std::uintptr_t kRva_get_fontMaterials = 0x214D0270u;
    static constexpr int kSlot_get_fontMaterials = 80;
    static constexpr ::std::uintptr_t kRva_set_fontMaterials = 0x214D0300u;
    static constexpr int kSlot_set_fontMaterials = 81;
    static constexpr ::std::uintptr_t kRva_get_color = 0x214D0470u;
    static constexpr int kSlot_get_color = 25;
    static constexpr ::std::uintptr_t kRva_set_color = 0x214D0480u;
    static constexpr int kSlot_set_color = 26;
    static constexpr ::std::uintptr_t kRva_get_alpha = 0x214D0560u;
    static constexpr ::std::uintptr_t kRva_set_alpha = 0x214D0570u;
    static constexpr ::std::uintptr_t kRva_get_enableVertexGradient = 0x214D0620u;
    static constexpr ::std::uintptr_t kRva_set_enableVertexGradient = 0x214D0630u;
    static constexpr ::std::uintptr_t kRva_get_colorGradient = 0x214D06D0u;
    static constexpr ::std::uintptr_t kRva_set_colorGradient = 0x214D0700u;
    static constexpr ::std::uintptr_t kRva_get_colorGradientPreset = 0x214D07B0u;
    static constexpr ::std::uintptr_t kRva_set_colorGradientPreset = 0x214D07C0u;
    static constexpr ::std::uintptr_t kRva_get_spriteAsset = 0x214D0850u;
    static constexpr ::std::uintptr_t kRva_set_spriteAsset = 0x214D0860u;
    static constexpr ::std::uintptr_t kRva_get_tintAllSprites = 0x214D0960u;
    static constexpr ::std::uintptr_t kRva_set_tintAllSprites = 0x214D0970u;
    static constexpr ::std::uintptr_t kRva_get_styleSheet = 0x214D0A10u;
    static constexpr ::std::uintptr_t kRva_set_styleSheet = 0x214D0A20u;
    static constexpr ::std::uintptr_t kRva_get_textStyle = 0x214D0B20u;
    static constexpr ::std::uintptr_t kRva_set_textStyle = 0x214D0D60u;
    static constexpr ::std::uintptr_t kRva_get_overrideColorTags = 0x214D0E70u;
    static constexpr ::std::uintptr_t kRva_set_overrideColorTags = 0x214D0E80u;
    static constexpr ::std::uintptr_t kRva_get_faceColor = 0x214D0F20u;
    static constexpr ::std::uintptr_t kRva_set_faceColor = 0x214D0FA0u;
    static constexpr ::std::uintptr_t kRva_get_outlineColor = 0x214D1130u;
    static constexpr ::std::uintptr_t kRva_set_outlineColor = 0x214D11B0u;
    static constexpr ::std::uintptr_t kRva_get_outlineWidth = 0x214D12C0u;
    static constexpr ::std::uintptr_t kRva_set_outlineWidth = 0x214D1320u;
    static constexpr ::std::uintptr_t kRva_get_fontSize = 0x214D1450u;
    static constexpr ::std::uintptr_t kRva_set_fontSize = 0x214D1460u;
    static constexpr ::std::uintptr_t kRva_get_fontWeight = 0x214D1580u;
    static constexpr ::std::uintptr_t kRva_set_fontWeight = 0x214D1590u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerUnit = 0x214D16A0u;
    static constexpr ::std::uintptr_t kRva_get_enableAutoSizing = 0x214D17B0u;
    static constexpr ::std::uintptr_t kRva_set_enableAutoSizing = 0x214D17C0u;
    static constexpr ::std::uintptr_t kRva_get_fontSizeMin = 0x214D18C0u;
    static constexpr ::std::uintptr_t kRva_set_fontSizeMin = 0x214D18D0u;
    static constexpr ::std::uintptr_t kRva_get_fontSizeMax = 0x214D19E0u;
    static constexpr ::std::uintptr_t kRva_set_fontSizeMax = 0x214D19F0u;
    static constexpr ::std::uintptr_t kRva_get_fontStyle = 0x214D1B00u;
    static constexpr ::std::uintptr_t kRva_set_fontStyle = 0x214D1B10u;
    static constexpr ::std::uintptr_t kRva_get_isUsingBold = 0x214D1C20u;
    static constexpr ::std::uintptr_t kRva_get_horizontalAlignment = 0x214D1C30u;
    static constexpr ::std::uintptr_t kRva_set_horizontalAlignment = 0x214D1C40u;
    static constexpr ::std::uintptr_t kRva_get_verticalAlignment = 0x214D1CE0u;
    static constexpr ::std::uintptr_t kRva_set_verticalAlignment = 0x214D1CF0u;
    static constexpr ::std::uintptr_t kRva_get_alignment = 0x214D1D90u;
    static constexpr ::std::uintptr_t kRva_set_alignment = 0x214D1DA0u;
    static constexpr ::std::uintptr_t kRva_get_characterSpacing = 0x214D1E50u;
    static constexpr ::std::uintptr_t kRva_set_characterSpacing = 0x214D1E60u;
    static constexpr ::std::uintptr_t kRva_get_wordSpacing = 0x214D1F70u;
    static constexpr ::std::uintptr_t kRva_set_wordSpacing = 0x214D1F80u;
    static constexpr ::std::uintptr_t kRva_get_lineSpacing = 0x214D2090u;
    static constexpr ::std::uintptr_t kRva_set_lineSpacing = 0x214D20A0u;
    static constexpr ::std::uintptr_t kRva_get_lineSpacingAdjustment = 0x214D21B0u;
    static constexpr ::std::uintptr_t kRva_set_lineSpacingAdjustment = 0x214D21C0u;
    static constexpr ::std::uintptr_t kRva_get_paragraphSpacing = 0x214D22D0u;
    static constexpr ::std::uintptr_t kRva_set_paragraphSpacing = 0x214D22E0u;
    static constexpr ::std::uintptr_t kRva_get_characterWidthAdjustment = 0x214D23F0u;
    static constexpr ::std::uintptr_t kRva_set_characterWidthAdjustment = 0x214D2400u;
    static constexpr ::std::uintptr_t kRva_get_enableWordWrapping = 0x214D2510u;
    static constexpr ::std::uintptr_t kRva_set_enableWordWrapping = 0x214D2520u;
    static constexpr ::std::uintptr_t kRva_get_wordWrappingRatios = 0x214D2630u;
    static constexpr ::std::uintptr_t kRva_set_wordWrappingRatios = 0x214D2640u;
    static constexpr ::std::uintptr_t kRva_get_overflowMode = 0x214D2750u;
    static constexpr ::std::uintptr_t kRva_set_overflowMode = 0x214D2760u;
    static constexpr ::std::uintptr_t kRva_get_isTextOverflowing = 0x214D2870u;
    static constexpr ::std::uintptr_t kRva_get_firstOverflowCharacterIndex = 0x214D2880u;
    static constexpr ::std::uintptr_t kRva_get_linkedTextComponent = 0x214D2890u;
    static constexpr ::std::uintptr_t kRva_set_linkedTextComponent = 0x214D28A0u;
    static constexpr ::std::uintptr_t kRva_get_isTextTruncated = 0x214D2C00u;
    static constexpr ::std::uintptr_t kRva_get_enableKerning = 0x214D2C10u;
    static constexpr ::std::uintptr_t kRva_set_enableKerning = 0x214D2C20u;
    static constexpr ::std::uintptr_t kRva_get_extraPadding = 0x214D2D30u;
    static constexpr ::std::uintptr_t kRva_set_extraPadding = 0x214D2D40u;
    static constexpr ::std::uintptr_t kRva_get_richText = 0x214D2E50u;
    static constexpr ::std::uintptr_t kRva_set_richText = 0x214D2E60u;
    static constexpr ::std::uintptr_t kRva_get_parseCtrlCharacters = 0x214D2F70u;
    static constexpr ::std::uintptr_t kRva_set_parseCtrlCharacters = 0x214D2F80u;
    static constexpr ::std::uintptr_t kRva_get_isOverlay = 0x214D3090u;
    static constexpr ::std::uintptr_t kRva_set_isOverlay = 0x214D30A0u;
    static constexpr ::std::uintptr_t kRva_get_isOrthographic = 0x214D31B0u;
    static constexpr ::std::uintptr_t kRva_set_isOrthographic = 0x214D31C0u;
    static constexpr ::std::uintptr_t kRva_get_enableCulling = 0x214D3260u;
    static constexpr ::std::uintptr_t kRva_set_enableCulling = 0x214D3270u;
    static constexpr ::std::uintptr_t kRva_get_ignoreVisibility = 0x214D3300u;
    static constexpr ::std::uintptr_t kRva_set_ignoreVisibility = 0x214D3310u;
    static constexpr ::std::uintptr_t kRva_get_horizontalMapping = 0x214D3330u;
    static constexpr ::std::uintptr_t kRva_set_horizontalMapping = 0x214D3340u;
    static constexpr ::std::uintptr_t kRva_get_verticalMapping = 0x214D33E0u;
    static constexpr ::std::uintptr_t kRva_set_verticalMapping = 0x214D33F0u;
    static constexpr ::std::uintptr_t kRva_get_mappingUvLineOffset = 0x214D3490u;
    static constexpr ::std::uintptr_t kRva_set_mappingUvLineOffset = 0x214D34A0u;
    static constexpr ::std::uintptr_t kRva_get_renderMode = 0x214D3550u;
    static constexpr ::std::uintptr_t kRva_set_renderMode = 0x214D3560u;
    static constexpr ::std::uintptr_t kRva_get_geometrySortingOrder = 0x214D3580u;
    static constexpr ::std::uintptr_t kRva_set_geometrySortingOrder = 0x214D3590u;
    static constexpr ::std::uintptr_t kRva_get_isTextObjectScaleStatic = 0x214D3620u;
    static constexpr ::std::uintptr_t kRva_set_isTextObjectScaleStatic = 0x214D3630u;
    static constexpr ::std::uintptr_t kRva_get_vertexBufferAutoSizeReduction = 0x214D37D0u;
    static constexpr ::std::uintptr_t kRva_set_vertexBufferAutoSizeReduction = 0x214D37E0u;
    static constexpr ::std::uintptr_t kRva_get_firstVisibleCharacter = 0x214D3870u;
    static constexpr ::std::uintptr_t kRva_set_firstVisibleCharacter = 0x214D3880u;
    static constexpr ::std::uintptr_t kRva_get_maxVisibleCharacters = 0x214D3920u;
    static constexpr ::std::uintptr_t kRva_set_maxVisibleCharacters = 0x214D3930u;
    static constexpr ::std::uintptr_t kRva_get_maxVisibleWords = 0x214D39D0u;
    static constexpr ::std::uintptr_t kRva_set_maxVisibleWords = 0x214D39E0u;
    static constexpr ::std::uintptr_t kRva_get_maxVisibleLines = 0x214D3A80u;
    static constexpr ::std::uintptr_t kRva_set_maxVisibleLines = 0x214D3A90u;
    static constexpr ::std::uintptr_t kRva_get_useMaxVisibleDescender = 0x214D3B30u;
    static constexpr ::std::uintptr_t kRva_set_useMaxVisibleDescender = 0x214D3B40u;
    static constexpr ::std::uintptr_t kRva_get_pageToDisplay = 0x214D3BE0u;
    static constexpr ::std::uintptr_t kRva_set_pageToDisplay = 0x214D3BF0u;
    static constexpr ::std::uintptr_t kRva_get_margin = 0x214D3C90u;
    static constexpr int kSlot_get_margin = 82;
    static constexpr ::std::uintptr_t kRva_set_margin = 0x214D3CA0u;
    static constexpr int kSlot_set_margin = 83;
    static constexpr ::std::uintptr_t kRva_get_textInfo = 0x214D3DF0u;
    static constexpr ::std::uintptr_t kRva_get_havePropertiesChanged = 0x214D3E00u;
    static constexpr ::std::uintptr_t kRva_set_havePropertiesChanged = 0x214CD410u;
    static constexpr ::std::uintptr_t kRva_get_isUsingLegacyAnimationComponent = 0x214D3E10u;
    static constexpr ::std::uintptr_t kRva_set_isUsingLegacyAnimationComponent = 0x214D3E20u;
    static constexpr ::std::uintptr_t kRva_get_transform = 0x214CE6F0u;
    static constexpr ::std::uintptr_t kRva_get_rectTransform = 0x214CE780u;
    static constexpr ::std::uintptr_t kRva_get_autoSizeTextContainer = 0x214D3E30u;
    static constexpr int kSlot_get_autoSizeTextContainer = 84;
    static constexpr ::std::uintptr_t kRva_set_autoSizeTextContainer = 0x214D3E40u;
    static constexpr int kSlot_set_autoSizeTextContainer = 85;
    static constexpr ::std::uintptr_t kRva_get_mesh = 0x214D3E50u;
    static constexpr int kSlot_get_mesh = 86;
    static constexpr ::std::uintptr_t kRva_get_isVolumetricText = 0x214D3E60u;
    static constexpr ::std::uintptr_t kRva_set_isVolumetricText = 0x214D3E70u;
    static constexpr ::std::uintptr_t kRva_get_bounds = 0x214D4070u;
    static constexpr ::std::uintptr_t kRva_get_textBounds = 0x214D4130u;
    static constexpr ::std::uintptr_t kRva_add_OnFontAssetRequest = 0x214D42C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnFontAssetRequest = 0x214D4360u;
    static constexpr ::std::uintptr_t kRva_add_OnSpriteAssetRequest = 0x214D4400u;
    static constexpr ::std::uintptr_t kRva_remove_OnSpriteAssetRequest = 0x214D44A0u;
    static constexpr ::std::uintptr_t kRva_add_OnPreRenderText = 0x214D4540u;
    static constexpr int kSlot_add_OnPreRenderText = 87;
    static constexpr ::std::uintptr_t kRva_remove_OnPreRenderText = 0x214D45B0u;
    static constexpr int kSlot_remove_OnPreRenderText = 88;
    static constexpr ::std::uintptr_t kRva_add_ModifyMeshBeforeUpload = 0x214D4620u;
    static constexpr int kSlot_add_ModifyMeshBeforeUpload = 89;
    static constexpr ::std::uintptr_t kRva_remove_ModifyMeshBeforeUpload = 0x214D4690u;
    static constexpr int kSlot_remove_ModifyMeshBeforeUpload = 90;
    static constexpr ::std::uintptr_t kRva_get_spriteAnimator = 0x214D4700u;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x214D4800u;
    static constexpr int kSlot_get_flexibleHeight = 91;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x214D4810u;
    static constexpr int kSlot_get_flexibleWidth = 92;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x214D4820u;
    static constexpr int kSlot_get_minWidth = 93;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x214D4830u;
    static constexpr int kSlot_get_minHeight = 94;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x214D4840u;
    static constexpr int kSlot_get_maxWidth = 95;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x214D4850u;
    static constexpr int kSlot_get_maxHeight = 96;
    static constexpr ::std::uintptr_t kRva_get_layoutElement = 0x214D4860u;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x214D4910u;
    static constexpr int kSlot_get_preferredWidth = 97;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x214D4AD0u;
    static constexpr int kSlot_get_preferredHeight = 98;
    static constexpr ::std::uintptr_t kRva_get_renderedWidth = 0x214D4D30u;
    static constexpr int kSlot_get_renderedWidth = 99;
    static constexpr ::std::uintptr_t kRva_get_renderedHeight = 0x214D4DB0u;
    static constexpr int kSlot_get_renderedHeight = 100;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x214D4E30u;
    static constexpr int kSlot_get_layoutPriority = 101;
    static constexpr ::std::uintptr_t kRva_LoadFontAsset = 0x214D4E40u;
    static constexpr int kSlot_LoadFontAsset = 102;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterial = 0x214D4E50u;
    static constexpr int kSlot_SetSharedMaterial = 103;
    static constexpr ::std::uintptr_t kRva_GetMaterial = 0x214D4E60u;
    static constexpr int kSlot_GetMaterial = 104;
    static constexpr ::std::uintptr_t kRva_SetFontBaseMaterial = 0x214D4E70u;
    static constexpr int kSlot_SetFontBaseMaterial = 105;
    static constexpr ::std::uintptr_t kRva_GetSharedMaterials = 0x214D4E80u;
    static constexpr int kSlot_GetSharedMaterials = 106;
    static constexpr ::std::uintptr_t kRva_SetSharedMaterials = 0x214D4E90u;
    static constexpr int kSlot_SetSharedMaterials = 107;
    static constexpr ::std::uintptr_t kRva_GetMaterials = 0x214D4EA0u;
    static constexpr int kSlot_GetMaterials = 108;
    static constexpr ::std::uintptr_t kRva_CreateMaterialInstance = 0x214D4EB0u;
    static constexpr int kSlot_CreateMaterialInstance = 109;
    static constexpr ::std::uintptr_t kRva_SetVertexColorGradient = 0x214D4F30u;
    static constexpr ::std::uintptr_t kRva_SetTextSortingOrder = 0x214D4FF0u;
    static constexpr ::std::uintptr_t kRva_SetTextSortingOrder_2 = 0x214D5000u;
    static constexpr ::std::uintptr_t kRva_SetFaceColor = 0x214D5010u;
    static constexpr int kSlot_SetFaceColor = 110;
    static constexpr ::std::uintptr_t kRva_SetOutlineColor = 0x214D5020u;
    static constexpr int kSlot_SetOutlineColor = 111;
    static constexpr ::std::uintptr_t kRva_SetOutlineThickness = 0x214D5030u;
    static constexpr int kSlot_SetOutlineThickness = 112;
    static constexpr ::std::uintptr_t kRva_SetShaderDepth = 0x214D5040u;
    static constexpr int kSlot_SetShaderDepth = 113;
    static constexpr ::std::uintptr_t kRva_SetCulling = 0x214D5050u;
    static constexpr int kSlot_SetCulling = 114;
    static constexpr ::std::uintptr_t kRva_UpdateCulling = 0x214D5060u;
    static constexpr int kSlot_UpdateCulling = 115;
    static constexpr ::std::uintptr_t kRva_GetPaddingForMaterial = 0x214D5070u;
    static constexpr int kSlot_GetPaddingForMaterial = 116;
    static constexpr ::std::uintptr_t kRva_GetPaddingForMaterial_2 = 0x214D5140u;
    static constexpr int kSlot_GetPaddingForMaterial_2 = 117;
    static constexpr ::std::uintptr_t kRva_GetTextContainerLocalCorners = 0x214D51D0u;
    static constexpr int kSlot_GetTextContainerLocalCorners = 118;
    static constexpr ::std::uintptr_t kRva_ForceMeshUpdate = 0x214D51E0u;
    static constexpr int kSlot_ForceMeshUpdate = 119;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x214D51F0u;
    static constexpr int kSlot_UpdateGeometry = 120;
    static constexpr ::std::uintptr_t kRva_UpdateVertexData = 0x214D5200u;
    static constexpr int kSlot_UpdateVertexData = 121;
    static constexpr ::std::uintptr_t kRva_UpdateVertexData_2 = 0x214D5210u;
    static constexpr int kSlot_UpdateVertexData_2 = 122;
    static constexpr ::std::uintptr_t kRva_SetVertices = 0x214D5220u;
    static constexpr int kSlot_SetVertices = 123;
    static constexpr ::std::uintptr_t kRva_UpdateMeshPadding = 0x214D5230u;
    static constexpr int kSlot_UpdateMeshPadding = 124;
    static constexpr ::std::uintptr_t kRva_CrossFadeColor = 0x214D5240u;
    static constexpr int kSlot_CrossFadeColor = 52;
    static constexpr ::std::uintptr_t kRva_CrossFadeAlpha = 0x214D53B0u;
    static constexpr int kSlot_CrossFadeAlpha = 54;
    static constexpr ::std::uintptr_t kRva_InternalCrossFadeColor = 0x214D5460u;
    static constexpr int kSlot_InternalCrossFadeColor = 125;
    static constexpr ::std::uintptr_t kRva_InternalCrossFadeAlpha = 0x214D5470u;
    static constexpr int kSlot_InternalCrossFadeAlpha = 126;
    static constexpr ::std::uintptr_t kRva_ParseInputText = 0x214D5480u;
    static constexpr ::std::uintptr_t kRva_PopulateTextBackingArray = 0x214D5650u;
    static constexpr ::std::uintptr_t kRva_PopulateTextBackingArray_2 = 0x214D6410u;
    static constexpr ::std::uintptr_t kRva_PopulateTextBackingArray_3 = 0x214D66C0u;
    static constexpr ::std::uintptr_t kRva_PopulateTextBackingArray_4 = 0x214D6870u;
    static constexpr ::std::uintptr_t kRva_PopulateTextProcessingArray = 0x214D5670u;
    static constexpr ::std::uintptr_t kRva_SetTextInternal = 0x214D7F20u;
    static constexpr ::std::uintptr_t kRva_SetText = 0x214D7F70u;
    static constexpr ::std::uintptr_t kRva_SetText_2 = 0x214D80B0u;
    static constexpr ::std::uintptr_t kRva_SetText_3 = 0x214D86F0u;
    static constexpr ::std::uintptr_t kRva_SetText_4 = 0x214D8730u;
    static constexpr ::std::uintptr_t kRva_SetText_5 = 0x214D8780u;
    static constexpr ::std::uintptr_t kRva_SetText_6 = 0x214D87D0u;
    static constexpr ::std::uintptr_t kRva_SetText_7 = 0x214D8830u;
    static constexpr ::std::uintptr_t kRva_SetText_8 = 0x214D8890u;
    static constexpr ::std::uintptr_t kRva_SetText_9 = 0x214D8100u;
    static constexpr ::std::uintptr_t kRva_SetText_10 = 0x214D8EF0u;
    static constexpr ::std::uintptr_t kRva_SetText_11 = 0x214D8F20u;
    static constexpr ::std::uintptr_t kRva_SetText_12 = 0x214D9030u;
    static constexpr ::std::uintptr_t kRva_SetText_13 = 0x214D9160u;
    static constexpr ::std::uintptr_t kRva_SetCharArray = 0x214D9170u;
    static constexpr ::std::uintptr_t kRva_SetCharArray_2 = 0x214D9050u;
    static constexpr ::std::uintptr_t kRva_GetStyle = 0x214D0BE0u;
    static constexpr ::std::uintptr_t kRva_ReplaceOpeningStyleTag = 0x214D71F0u;
    static constexpr ::std::uintptr_t kRva_ReplaceOpeningStyleTag_2 = 0x214D9590u;
    static constexpr ::std::uintptr_t kRva_ReplaceClosingStyleTag = 0x214D7690u;
    static constexpr ::std::uintptr_t kRva_ReplaceClosingStyleTag_2 = 0x214D9A30u;
    static constexpr ::std::uintptr_t kRva_InsertOpeningStyleTag = 0x214D6A30u;
    static constexpr ::std::uintptr_t kRva_InsertClosingStyleTag = 0x214D7AF0u;
    static constexpr ::std::uintptr_t kRva_GetMarkupTagHashCode = 0x214D9470u;
    static constexpr ::std::uintptr_t kRva_GetMarkupTagHashCode_2 = 0x214D70C0u;
    static constexpr ::std::uintptr_t kRva_GetStyleHashCode = 0x214D9E90u;
    static constexpr ::std::uintptr_t kRva_GetStyleHashCode_2 = 0x214D9190u;
    static constexpr ::std::uintptr_t kRva_AddFloatToInternalTextBackingArray = 0x214D8900u;
    static constexpr ::std::uintptr_t kRva_AddIntegerToInternalTextBackingArray = 0x214DA000u;
    static constexpr ::std::uintptr_t kRva_InternalTextBackingArrayToString = 0x214CF690u;
    static constexpr ::std::uintptr_t kRva_SetArraySizes = 0x214DA240u;
    static constexpr int kSlot_SetArraySizes = 127;
    static constexpr ::std::uintptr_t kRva_GetPreferredValues = 0x214DA250u;
    static constexpr ::std::uintptr_t kRva_GetPreferredValues_2 = 0x214DA2B0u;
    static constexpr ::std::uintptr_t kRva_GetPreferredValues_3 = 0x214DA600u;
    static constexpr ::std::uintptr_t kRva_GetPreferredValues_4 = 0x214DA7E0u;
    static constexpr ::std::uintptr_t kRva_GetPreferredWidth = 0x214D4930u;
    static constexpr ::std::uintptr_t kRva_GetPreferredWidth_2 = 0x214DA3E0u;
    static constexpr ::std::uintptr_t kRva_GetPreferredHeight = 0x214D4AF0u;
    static constexpr ::std::uintptr_t kRva_GetPreferredHeight_2 = 0x214DA4D0u;
    static constexpr ::std::uintptr_t kRva_GetRenderedValues = 0x214DA9D0u;
    static constexpr ::std::uintptr_t kRva_GetRenderedValues_2 = 0x214DAA20u;
    static constexpr ::std::uintptr_t kRva_GetRenderedWidth = 0x214D4D70u;
    static constexpr ::std::uintptr_t kRva_GetRenderedWidth_2 = 0x214DAC20u;
    static constexpr ::std::uintptr_t kRva_GetRenderedHeight = 0x214D4DF0u;
    static constexpr ::std::uintptr_t kRva_GetRenderedHeight_2 = 0x214DAC60u;
    static constexpr ::std::uintptr_t kRva_CalculatePreferredValues = 0x214DACA0u;
    static constexpr int kSlot_CalculatePreferredValues = 128;
    static constexpr ::std::uintptr_t kRva_GetCompoundBounds = 0x214E4320u;
    static constexpr int kSlot_GetCompoundBounds = 129;
    static constexpr ::std::uintptr_t kRva_GetCanvasSpaceClippingRect = 0x214E4340u;
    static constexpr int kSlot_GetCanvasSpaceClippingRect = 130;
    static constexpr ::std::uintptr_t kRva_GetTextBounds = 0x214D4180u;
    static constexpr ::std::uintptr_t kRva_GetTextBounds_2 = 0x214DAA70u;
    static constexpr ::std::uintptr_t kRva_AdjustLineOffset = 0x214E4350u;
    static constexpr ::std::uintptr_t kRva_ResizeLineExtents = 0x214E4600u;
    static constexpr ::std::uintptr_t kRva_GetTextInfo = 0x214E47E0u;
    static constexpr int kSlot_GetTextInfo = 131;
    static constexpr ::std::uintptr_t kRva_ComputeMarginSize = 0x214E47F0u;
    static constexpr int kSlot_ComputeMarginSize = 132;
    static constexpr ::std::uintptr_t kRva_InsertNewLine = 0x214E4800u;
    static constexpr ::std::uintptr_t kRva_SaveWordWrappingState = 0x214E3EB0u;
    static constexpr ::std::uintptr_t kRva_RestoreWordWrappingState = 0x214E3A00u;
    static constexpr ::std::uintptr_t kRva_SaveGlyphVertexInfo = 0x214E4DD0u;
    static constexpr int kSlot_SaveGlyphVertexInfo = 133;
    static constexpr ::std::uintptr_t kRva_SaveSpriteVertexInfo = 0x214E5C60u;
    static constexpr int kSlot_SaveSpriteVertexInfo = 134;
    static constexpr ::std::uintptr_t kRva_FillCharacterVertexBuffers = 0x214E6F70u;
    static constexpr int kSlot_FillCharacterVertexBuffers = 135;
    static constexpr ::std::uintptr_t kRva_FillCharacterVertexBuffers_2 = 0x214E7720u;
    static constexpr int kSlot_FillCharacterVertexBuffers_2 = 136;
    static constexpr ::std::uintptr_t kRva_FillSpriteVertexBuffers = 0x214E8390u;
    static constexpr int kSlot_FillSpriteVertexBuffers = 137;
    static constexpr ::std::uintptr_t kRva_DrawUnderlineMesh = 0x214E8B40u;
    static constexpr int kSlot_DrawUnderlineMesh = 138;
    static constexpr ::std::uintptr_t kRva_DrawTextHighlight = 0x214E9AE0u;
    static constexpr int kSlot_DrawTextHighlight = 139;
    static constexpr ::std::uintptr_t kRva_LoadDefaultSettings = 0x214EA020u;
    static constexpr ::std::uintptr_t kRva_GetSpecialCharacters = 0x214EA6C0u;
    static constexpr ::std::uintptr_t kRva_GetEllipsisSpecialCharacter = 0x214EA6F0u;
    static constexpr ::std::uintptr_t kRva_GetUnderlineSpecialCharacter = 0x214E98C0u;
    static constexpr ::std::uintptr_t kRva_ReplaceTagWithCharacter = 0x214EAB00u;
    static constexpr ::std::uintptr_t kRva_GetFontAssetForWeight = 0x214EAC00u;
    static constexpr ::std::uintptr_t kRva_GetTextElement = 0x214EACD0u;
    static constexpr ::std::uintptr_t kRva_SetActiveSubMeshes = 0x214EB310u;
    static constexpr int kSlot_SetActiveSubMeshes = 140;
    static constexpr ::std::uintptr_t kRva_DestroySubMeshObjects = 0x214EB320u;
    static constexpr int kSlot_DestroySubMeshObjects = 141;
    static constexpr ::std::uintptr_t kRva_ClearMesh = 0x214EB330u;
    static constexpr int kSlot_ClearMesh = 142;
    static constexpr ::std::uintptr_t kRva_ClearMesh_2 = 0x214EB340u;
    static constexpr int kSlot_ClearMesh_2 = 143;
    static constexpr ::std::uintptr_t kRva_GetParsedText = 0x214EB350u;
    static constexpr int kSlot_GetParsedText = 144;
    static constexpr ::std::uintptr_t kRva_IsSelfOrLinkedAncestor = 0x214D2B50u;
    static constexpr ::std::uintptr_t kRva_ReleaseLinkedTextComponent = 0x214D29F0u;
    static constexpr ::std::uintptr_t kRva_PackUV = 0x214E9AA0u;
    static constexpr ::std::uintptr_t kRva_PackUV_2 = 0x214EB4C0u;
    static constexpr ::std::uintptr_t kRva_InternalUpdate = 0x214EB500u;
    static constexpr int kSlot_InternalUpdate = 145;
    static constexpr ::std::uintptr_t kRva_HexToInt = 0x214EB510u;
    static constexpr ::std::uintptr_t kRva_GetUTF16 = 0x214EB530u;
    static constexpr ::std::uintptr_t kRva_GetUTF16_2 = 0x214D9260u;
    static constexpr ::std::uintptr_t kRva_GetUTF16_3 = 0x214EB680u;
    static constexpr ::std::uintptr_t kRva_GetUTF16_4 = 0x214EB720u;
    static constexpr ::std::uintptr_t kRva_GetUTF16_5 = 0x214D6EA0u;
    static constexpr ::std::uintptr_t kRva_GetUTF32 = 0x214EB7B0u;
    static constexpr ::std::uintptr_t kRva_GetUTF32_2 = 0x214D9300u;
    static constexpr ::std::uintptr_t kRva_GetUTF32_3 = 0x214EBA60u;
    static constexpr ::std::uintptr_t kRva_GetUTF32_4 = 0x214EBBD0u;
    static constexpr ::std::uintptr_t kRva_GetUTF32_5 = 0x214D6F40u;
    static constexpr ::std::uintptr_t kRva_HexCharsToColor = 0x214EBCE0u;
    static constexpr ::std::uintptr_t kRva_HexCharsToColor_2 = 0x214EC200u;
    static constexpr ::std::uintptr_t kRva_GetAttributeParameters = 0x214EC460u;
    static constexpr ::std::uintptr_t kRva_ConvertToFloat = 0x214EC690u;
    static constexpr ::std::uintptr_t kRva_ConvertToFloat_2 = 0x214EC500u;
    static constexpr ::std::uintptr_t kRva_ValidateHtmlTag = 0x214DD210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_Text_TypeDefinitionIndex = 46558u;
#pragma pack(push, 1)
class TMP_Text : public ::UnityEngine::UI::MaskableGraphic {
public:
    using CharacterSubstitution = ::TMPro::TMP_Text__CharacterSubstitution;
    using TextInputSources = ::TMPro::TMP_Text__TextInputSources;
    using UnicodeChar = ::TMPro::TMP_Text__UnicodeChar;
    using SpecialCharacter = ::TMPro::TMP_Text__SpecialCharacter;
    using TextBackingContainer = ::TMPro::TMP_Text__TextBackingContainer;
    using u_u_c = ::TMPro::TMP_Text__u_u_c;
    ::System::String* m_text; // 0xF0
    ::System::Boolean m_IsTextBackingStringDirty; // 0xF8
    ::std::uint8_t _pad_0xF9[0x7];
    ::TMPro::ITextPreprocessor* m_TextPreprocessor; // 0x100
    ::System::Boolean m_isRightToLeft; // 0x108
    ::std::uint8_t _pad_0x109[0x7];
    ::TMPro::TMP_FontAsset* m_fontAsset; // 0x110
    ::TMPro::TMP_FontAsset* m_currentFontAsset; // 0x118
    ::System::Boolean m_isSDFShader; // 0x120
    ::std::uint8_t _pad_0x121[0x7];
    ::UnityEngine::Material* m_sharedMaterial; // 0x128
    ::UnityEngine::Material* m_currentMaterial; // 0x130
    ::System::Int32 m_currentMaterialIndex; // 0x138
    ::std::uint8_t _pad_0x13C[0x4];
    ::Il2CppArray<::UnityEngine::Material*>* m_fontSharedMaterials; // 0x140
    ::UnityEngine::Material* m_fontMaterial; // 0x148
    ::Il2CppArray<::UnityEngine::Material*>* m_fontMaterials; // 0x150
    ::System::Boolean m_isMaterialDirty; // 0x158
    ::std::uint8_t _pad_0x159[0x3];
    ::UnityEngine::Color32 m_fontColor32; // 0x15C
    ::UnityEngine::Color m_fontColor; // 0x160
    ::UnityEngine::Color32 m_underlineColor; // 0x170
    ::UnityEngine::Color32 m_strikethroughColor; // 0x174
    ::System::Boolean m_enableVertexGradient; // 0x178
    ::std::uint8_t _pad_0x179[0x3];
    ::TMPro::ColorMode m_colorMode; // 0x17C
    ::TMPro::VertexGradient m_fontColorGradient; // 0x180
    ::TMPro::TMP_ColorGradient* m_fontColorGradientPreset; // 0x1C0
    ::TMPro::TMP_SpriteAsset* m_spriteAsset; // 0x1C8
    ::System::Boolean m_tintAllSprites; // 0x1D0
    ::System::Boolean m_tintSprite; // 0x1D1
    ::std::uint8_t _pad_0x1D2[0x2];
    ::UnityEngine::Color32 m_spriteColor; // 0x1D4
    ::TMPro::TMP_StyleSheet* m_StyleSheet; // 0x1D8
    ::TMPro::TMP_Style* m_TextStyle; // 0x1E0
    ::System::Int32 m_TextStyleHashCode; // 0x1E8
    ::System::Boolean m_overrideHtmlColors; // 0x1EC
    ::std::uint8_t _pad_0x1ED[0x3];
    ::UnityEngine::Color32 m_faceColor; // 0x1F0
    ::UnityEngine::Color32 m_outlineColor; // 0x1F4
    ::System::Single m_outlineWidth; // 0x1F8
    ::System::Single m_fontSize; // 0x1FC
    ::System::Single m_currentFontSize; // 0x200
    ::System::Single m_fontSizeBase; // 0x204
    ::std::uint8_t m_sizeStack[0x20]; // 0x208 (opaque: TMPro.TMP_TextProcessingStack<System.Single>)
    ::TMPro::FontWeight m_fontWeight; // 0x228
    ::TMPro::FontWeight m_FontWeightInternal; // 0x22C
    ::std::uint8_t m_FontWeightStack[0x20]; // 0x230 (opaque: TMPro.TMP_TextProcessingStack<TMPro.FontWeight>)
    ::System::Boolean m_enableAutoSizing; // 0x250
    ::std::uint8_t _pad_0x251[0x3];
    ::System::Single m_maxFontSize; // 0x254
    ::System::Single m_minFontSize; // 0x258
    ::System::Int32 m_AutoSizeIterationCount; // 0x25C
    ::System::Int32 m_AutoSizeMaxIterationCount; // 0x260
    ::System::Boolean m_IsAutoSizePointSizeSet; // 0x264
    ::std::uint8_t _pad_0x265[0x3];
    ::System::Single m_fontSizeMin; // 0x268
    ::System::Single m_fontSizeMax; // 0x26C
    ::TMPro::FontStyles m_fontStyle; // 0x270
    ::TMPro::FontStyles m_FontStyleInternal; // 0x274
    ::TMPro::TMP_FontStyleStack m_fontStyleStack; // 0x278
    ::System::Boolean m_isUsingBold; // 0x282
    ::std::uint8_t _pad_0x283[0x1];
    ::TMPro::HorizontalAlignmentOptions m_HorizontalAlignment; // 0x284
    ::TMPro::VerticalAlignmentOptions m_VerticalAlignment; // 0x288
    ::TMPro::TextAlignmentOptions m_textAlignment; // 0x28C
    ::TMPro::HorizontalAlignmentOptions m_lineJustification; // 0x290
    ::std::uint8_t _pad_0x294[0x4];
    ::std::uint8_t m_lineJustificationStack[0x20]; // 0x298 (opaque: TMPro.TMP_TextProcessingStack<TMPro.HorizontalAlignmentOptions>)
    ::Il2CppArray<::UnityEngine::Vector3>* m_textContainerLocalCorners; // 0x2B8
    ::System::Single m_characterSpacing; // 0x2C0
    ::System::Single m_cSpacing; // 0x2C4
    ::System::Single m_monoSpacing; // 0x2C8
    ::System::Single m_wordSpacing; // 0x2CC
    ::System::Single m_lineSpacing; // 0x2D0
    ::System::Single m_lineSpacingDelta; // 0x2D4
    ::System::Single m_lineHeight; // 0x2D8
    ::System::Boolean m_IsDrivenLineSpacing; // 0x2DC
    ::std::uint8_t _pad_0x2DD[0x3];
    ::System::Single m_lineSpacingMax; // 0x2E0
    ::System::Single m_paragraphSpacing; // 0x2E4
    ::System::Single m_charWidthMaxAdj; // 0x2E8
    ::System::Single m_charWidthAdjDelta; // 0x2EC
    ::System::Boolean m_enableWordWrapping; // 0x2F0
    ::System::Boolean m_isCharacterWrappingEnabled; // 0x2F1
    ::System::Boolean m_isNonBreakingSpace; // 0x2F2
    ::System::Boolean m_isIgnoringAlignment; // 0x2F3
    ::System::Single m_wordWrappingRatios; // 0x2F4
    ::TMPro::TextOverflowModes m_overflowMode; // 0x2F8
    ::System::Int32 m_firstOverflowCharacterIndex; // 0x2FC
    ::TMPro::TMP_Text* m_linkedTextComponent; // 0x300
    ::TMPro::TMP_Text* parentLinkedComponent; // 0x308
    ::System::Boolean m_isTextTruncated; // 0x310
    ::System::Boolean m_enableKerning; // 0x311
    ::std::uint8_t _pad_0x312[0x2];
    ::System::Single m_GlyphHorizontalAdvanceAdjustment; // 0x314
    ::System::Boolean m_enableExtraPadding; // 0x318
    ::System::Boolean checkPaddingRequired; // 0x319
    ::System::Boolean m_isRichText; // 0x31A
    ::System::Boolean m_parseCtrlCharacters; // 0x31B
    ::System::Boolean m_isOverlay; // 0x31C
    ::System::Boolean m_isOrthographic; // 0x31D
    ::System::Boolean m_isCullingEnabled; // 0x31E
    ::System::Boolean m_isMaskingEnabled; // 0x31F
    ::System::Boolean isMaskUpdateRequired; // 0x320
    ::System::Boolean m_ignoreCulling; // 0x321
    ::std::uint8_t _pad_0x322[0x2];
    ::TMPro::TextureMappingOptions m_horizontalMapping; // 0x324
    ::TMPro::TextureMappingOptions m_verticalMapping; // 0x328
    ::System::Single m_uvLineOffset; // 0x32C
    ::TMPro::TextRenderFlags m_renderMode; // 0x330
    ::TMPro::VertexSortingOrder m_geometrySortingOrder; // 0x334
    ::System::Boolean m_IsTextObjectScaleStatic; // 0x338
    ::System::Boolean m_VertexBufferAutoSizeReduction; // 0x339
    ::std::uint8_t _pad_0x33A[0x2];
    ::System::Int32 m_firstVisibleCharacter; // 0x33C
    ::System::Int32 m_maxVisibleCharacters; // 0x340
    ::System::Int32 m_maxVisibleWords; // 0x344
    ::System::Int32 m_maxVisibleLines; // 0x348
    ::System::Boolean m_useMaxVisibleDescender; // 0x34C
    ::std::uint8_t _pad_0x34D[0x3];
    ::System::Int32 m_pageToDisplay; // 0x350
    ::System::Boolean m_isNewPage; // 0x354
    ::std::uint8_t _pad_0x355[0x3];
    ::UnityEngine::Vector4 m_margin; // 0x358
    ::System::Single m_marginLeft; // 0x368
    ::System::Single m_marginRight; // 0x36C
    ::System::Single m_marginWidth; // 0x370
    ::System::Single m_marginHeight; // 0x374
    ::System::Single m_width; // 0x378
    ::std::uint8_t _pad_0x37C[0x4];
    ::TMPro::TMP_TextInfo* m_textInfo; // 0x380
    ::System::Boolean m_havePropertiesChanged; // 0x388
    ::System::Boolean m_isUsingLegacyAnimationComponent; // 0x389
    ::std::uint8_t _pad_0x38A[0x6];
    ::UnityEngine::Transform* m_transform; // 0x390
    ::UnityEngine::RectTransform* m_rectTransform; // 0x398
    ::UnityEngine::Vector2 m_PreviousRectTransformSize; // 0x3A0
    ::UnityEngine::Vector2 m_PreviousPivotPosition; // 0x3A8
    ::System::Boolean _autoSizeTextContainer_k_u_BackingField; // 0x3B0
    ::System::Boolean m_autoSizeTextContainer; // 0x3B1
    ::std::uint8_t _pad_0x3B2[0x6];
    ::UnityEngine::Mesh* m_mesh; // 0x3B8
    ::System::Boolean m_isVolumetricText; // 0x3C0
    ::std::uint8_t _pad_0x3C1[0x7];
    ::Il2CppObject* OnPreRenderText; // 0x3C8
    ::Il2CppObject* ModifyMeshBeforeUpload; // 0x3D0
    ::TMPro::TMP_SpriteAnimator* m_spriteAnimator; // 0x3D8
    ::System::Single m_flexibleHeight; // 0x3E0
    ::System::Single m_flexibleWidth; // 0x3E4
    ::System::Single m_minWidth; // 0x3E8
    ::System::Single m_minHeight; // 0x3EC
    ::System::Single m_maxWidth; // 0x3F0
    ::System::Single m_maxHeight; // 0x3F4
    ::UnityEngine::UI::LayoutElement* m_LayoutElement; // 0x3F8
    ::System::Single m_preferredWidth; // 0x400
    ::System::Single m_renderedWidth; // 0x404
    ::System::Boolean m_isPreferredWidthDirty; // 0x408
    ::std::uint8_t _pad_0x409[0x3];
    ::System::Single m_preferredHeight; // 0x40C
    ::System::Single m_renderedHeight; // 0x410
    ::System::Boolean m_isPreferredHeightDirty; // 0x414
    ::System::Boolean m_isCalculatingPreferredValues; // 0x415
    ::std::uint8_t _pad_0x416[0x2];
    ::System::Int32 m_layoutPriority; // 0x418
    ::System::Boolean m_isLayoutDirty; // 0x41C
    ::System::Boolean m_isAwake; // 0x41D
    ::System::Boolean m_isWaitingOnResourceLoad; // 0x41E
    ::std::uint8_t _pad_0x41F[0x1];
    ::TMPro::TMP_Text__TextInputSources m_inputSource; // 0x420
    ::System::Single m_fontScaleMultiplier; // 0x424
    ::System::Single tag_LineIndent; // 0x428
    ::System::Single tag_Indent; // 0x42C
    ::std::uint8_t m_indentStack[0x20]; // 0x430 (opaque: TMPro.TMP_TextProcessingStack<System.Single>)
    ::System::Boolean tag_NoParsing; // 0x450
    ::System::Boolean m_isParsingText; // 0x451
    ::std::uint8_t _pad_0x452[0x2];
    ::UnityEngine::Matrix4x4 m_FXMatrix; // 0x454
    ::System::Boolean m_isFXMatrixSet; // 0x494
    ::std::uint8_t _pad_0x495[0x3];
    ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* m_TextProcessingArray; // 0x498
    ::System::Int32 m_InternalTextProcessingArraySize; // 0x4A0
    ::std::uint8_t _pad_0x4A4[0x4];
    ::Il2CppArray<::TMPro::TMP_CharacterInfo>* m_internalCharacterInfo; // 0x4A8
    ::System::Int32 m_totalCharacterCount; // 0x4B0
    ::System::Int32 m_characterCount; // 0x4B4
    ::System::Int32 m_firstCharacterOfLine; // 0x4B8
    ::System::Int32 m_firstVisibleCharacterOfLine; // 0x4BC
    ::System::Int32 m_lastCharacterOfLine; // 0x4C0
    ::System::Int32 m_lastVisibleCharacterOfLine; // 0x4C4
    ::System::Int32 m_lineNumber; // 0x4C8
    ::System::Int32 m_lineVisibleCharacterCount; // 0x4CC
    ::System::Int32 m_pageNumber; // 0x4D0
    ::System::Single m_PageAscender; // 0x4D4
    ::System::Single m_maxTextAscender; // 0x4D8
    ::System::Single m_maxCapHeight; // 0x4DC
    ::System::Single m_ElementAscender; // 0x4E0
    ::System::Single m_ElementDescender; // 0x4E4
    ::System::Single m_maxLineAscender; // 0x4E8
    ::System::Single m_maxLineDescender; // 0x4EC
    ::System::Single m_startOfLineAscender; // 0x4F0
    ::System::Single m_startOfLineDescender; // 0x4F4
    ::System::Single m_lineOffset; // 0x4F8
    ::TMPro::Extents m_meshExtents; // 0x4FC
    ::UnityEngine::Color32 m_htmlColor; // 0x50C
    ::std::uint8_t m_colorStack[0x20]; // 0x510 (opaque: TMPro.TMP_TextProcessingStack<UnityEngine.Color32>)
    ::std::uint8_t m_underlineColorStack[0x20]; // 0x530 (opaque: TMPro.TMP_TextProcessingStack<UnityEngine.Color32>)
    ::std::uint8_t m_strikethroughColorStack[0x20]; // 0x550 (opaque: TMPro.TMP_TextProcessingStack<UnityEngine.Color32>)
    ::std::uint8_t m_HighlightStateStack[0x30]; // 0x570 (opaque: TMPro.TMP_TextProcessingStack<TMPro.HighlightState>)
    ::TMPro::TMP_ColorGradient* m_colorGradientPreset; // 0x5A0
    ::std::uint8_t m_colorGradientStack[0x28]; // 0x5A8 (opaque: TMPro.TMP_TextProcessingStack<TMPro.TMP_ColorGradient>)
    ::System::Boolean m_colorGradientPresetIsTinted; // 0x5D0
    ::std::uint8_t _pad_0x5D1[0x3];
    ::System::Single m_tabSpacing; // 0x5D4
    ::System::Single m_spacing; // 0x5D8
    ::std::uint8_t _pad_0x5DC[0x4];
    ::Il2CppArray<::Il2CppObject*>* m_TextStyleStacks; // 0x5E0
    ::System::Int32 m_TextStyleStackDepth; // 0x5E8
    ::std::uint8_t _pad_0x5EC[0x4];
    ::std::uint8_t m_ItalicAngleStack[0x20]; // 0x5F0 (opaque: TMPro.TMP_TextProcessingStack<System.Int32>)
    ::System::Int32 m_ItalicAngle; // 0x610
    ::std::uint8_t _pad_0x614[0x4];
    ::std::uint8_t m_actionStack[0x20]; // 0x618 (opaque: TMPro.TMP_TextProcessingStack<System.Int32>)
    ::System::Single m_padding; // 0x638
    ::System::Single m_baselineOffset; // 0x63C
    ::std::uint8_t m_baselineOffsetStack[0x20]; // 0x640 (opaque: TMPro.TMP_TextProcessingStack<System.Single>)
    ::System::Single m_xAdvance; // 0x660
    ::TMPro::TMP_TextElementType m_textElementType; // 0x664
    ::TMPro::TMP_TextElement* m_cached_TextElement; // 0x668
    ::TMPro::TMP_Text__SpecialCharacter m_Ellipsis; // 0x670
    ::TMPro::TMP_Text__SpecialCharacter m_Underline; // 0x690
    ::TMPro::TMP_SpriteAsset* m_defaultSpriteAsset; // 0x6B0
    ::TMPro::TMP_SpriteAsset* m_currentSpriteAsset; // 0x6B8
    ::System::Int32 m_spriteCount; // 0x6C0
    ::System::Int32 m_spriteIndex; // 0x6C4
    ::System::Int32 m_spriteAnimationID; // 0x6C8
    ::System::Boolean m_ignoreActiveState; // 0x6CC
    ::std::uint8_t _pad_0x6CD[0x3];
    ::TMPro::TMP_Text__TextBackingContainer m_TextBackingArray; // 0x6D0
    ::Il2CppArray<::System::Decimal>* k_Power; // 0x6E0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::TMPro::RichTextTagAttribute>** StaticGet_m_xmlAttribute() noexcept {
        return reinterpret_cast<::Il2CppArray<::TMPro::RichTextTagAttribute>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4B280u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Single>** StaticGet_m_attributeParameterValues() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Single>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4B288u));
    }
    [[nodiscard]] static ::TMPro::WordWrapState* StaticGet_m_SavedLineState() noexcept {
        return reinterpret_cast<::TMPro::WordWrapState*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4B290u));
    }
    [[nodiscard]] static ::TMPro::WordWrapState* StaticGet_m_SavedEllipsisState() noexcept {
        return reinterpret_cast<::TMPro::WordWrapState*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4B608u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_materialReferenceStack() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4B980u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnSpriteAssetRequest() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4B9D8u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_m_EllipsisInsertionCandidateStack() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4B9E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_OnFontAssetRequest() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4BD78u));
    }
    [[nodiscard]] static ::TMPro::WordWrapState* StaticGet_m_SavedSoftLineBreakState() noexcept {
        return reinterpret_cast<::TMPro::WordWrapState*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4BD80u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Char>** StaticGet_m_htmlTag() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Char>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4C0F8u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::System::Int32>** StaticGet_m_materialReferenceIndexLookup() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4C100u));
    }
    [[nodiscard]] static ::TMPro::WordWrapState* StaticGet_m_SavedWordWrapState() noexcept {
        return reinterpret_cast<::TMPro::WordWrapState*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4C108u));
    }
    [[nodiscard]] static ::Il2CppArray<::TMPro::MaterialReference>** StaticGet_m_materialReferences() noexcept {
        return reinterpret_cast<::Il2CppArray<::TMPro::MaterialReference>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4C480u));
    }
    [[nodiscard]] static ::TMPro::WordWrapState* StaticGet_m_SavedLastValidState() noexcept {
        return reinterpret_cast<::TMPro::WordWrapState*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x4C488u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_InsertNewLineMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_LargePositiveInt() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112C8u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_k_LargePositiveFloat() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112CCu));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_LargeNegativeVector2() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_k_LargeNegativeInt() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112D8u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ParseTextMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112E0u));
    }
    [[nodiscard]] static ::UnityEngine::Color32* StaticGet_s_colorWhite() noexcept {
        return reinterpret_cast<::UnityEngine::Color32*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112E8u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_k_LargePositiveVector2() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112ECu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_k_LargeNegativeFloat() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_Text_TypeDefinitionIndex, 0x112F4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214EC6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214ED020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x214CF670u; static constexpr int slot = 72; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_text() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 72);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x214CF7E0u; static constexpr int slot = 73; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_text(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 73, a1);
    }
    using Fn_get_textPreprocessor = ::TMPro::ITextPreprocessor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textPreprocessor { static constexpr ::std::uintptr_t rva = 0x214CF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textPreprocessor"; using Fn = Fn_get_textPreprocessor; };
    ::TMPro::ITextPreprocessor* get_textPreprocessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_TEXTPREPROCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::ITextPreprocessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_TEXTPREPROCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textPreprocessor = ::System::Void (*)(void*, ::TMPro::ITextPreprocessor*, const ::MethodInfo*);
    struct Hook_set_textPreprocessor { static constexpr ::std::uintptr_t rva = 0x214CF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textPreprocessor"; using Fn = Fn_set_textPreprocessor; };
    ::System::Void set_textPreprocessor(::TMPro::ITextPreprocessor* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_TEXTPREPROCESSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::ITextPreprocessor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_TEXTPREPROCESSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isRightToLeftText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isRightToLeftText { static constexpr ::std::uintptr_t rva = 0x214CF950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isRightToLeftText"; using Fn = Fn_get_isRightToLeftText; };
    ::System::Boolean get_isRightToLeftText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISRIGHTTOLEFTTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISRIGHTTOLEFTTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isRightToLeftText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isRightToLeftText { static constexpr ::std::uintptr_t rva = 0x214CF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isRightToLeftText"; using Fn = Fn_set_isRightToLeftText; };
    ::System::Void set_isRightToLeftText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ISRIGHTTOLEFTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ISRIGHTTOLEFTTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_font = ::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_font { static constexpr ::std::uintptr_t rva = 0x214CFA70u; static constexpr int slot = 74; static constexpr ::std::string_view name = "get_font"; using Fn = Fn_get_font; };
    ::TMPro::TMP_FontAsset* get_font(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::TMPro::TMP_FontAsset* CallVirtual_get_font() {
        return ::unitysdk::invoke_virtual<::TMPro::TMP_FontAsset*>(reinterpret_cast<::Il2CppObject*>(this), 74);
    }
    using Fn_set_font = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_set_font { static constexpr ::std::uintptr_t rva = 0x214CFA80u; static constexpr int slot = 75; static constexpr ::std::string_view name = "set_font"; using Fn = Fn_set_font; };
    ::System::Void set_font(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_font(::TMPro::TMP_FontAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 75, a1);
    }
    using Fn_get_fontSharedMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CFC30u; static constexpr int slot = 76; static constexpr ::std::string_view name = "get_fontSharedMaterial"; using Fn = Fn_get_fontSharedMaterial; };
    ::UnityEngine::Material* get_fontSharedMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTSHAREDMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTSHAREDMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_get_fontSharedMaterial() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 76);
    }
    using Fn_set_fontSharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_fontSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214CFC40u; static constexpr int slot = 77; static constexpr ::std::string_view name = "set_fontSharedMaterial"; using Fn = Fn_set_fontSharedMaterial; };
    ::System::Void set_fontSharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTSHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTSHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_fontSharedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 77, a1);
    }
    using Fn_get_fontSharedMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSharedMaterials { static constexpr ::std::uintptr_t rva = 0x214CFE00u; static constexpr int slot = 78; static constexpr ::std::string_view name = "get_fontSharedMaterials"; using Fn = Fn_get_fontSharedMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_fontSharedMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTSHAREDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTSHAREDMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_get_fontSharedMaterials() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 78);
    }
    using Fn_set_fontSharedMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_fontSharedMaterials { static constexpr ::std::uintptr_t rva = 0x214CFE80u; static constexpr int slot = 79; static constexpr ::std::string_view name = "set_fontSharedMaterials"; using Fn = Fn_set_fontSharedMaterials; };
    ::System::Void set_fontSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTSHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTSHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_fontSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 79, a1);
    }
    using Fn_get_fontMaterial = ::UnityEngine::Material* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontMaterial { static constexpr ::std::uintptr_t rva = 0x214CFFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontMaterial"; using Fn = Fn_get_fontMaterial; };
    ::UnityEngine::Material* get_fontMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_set_fontMaterial { static constexpr ::std::uintptr_t rva = 0x214D0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontMaterial"; using Fn = Fn_set_fontMaterial; };
    ::System::Void set_fontMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontMaterials { static constexpr ::std::uintptr_t rva = 0x214D0270u; static constexpr int slot = 80; static constexpr ::std::string_view name = "get_fontMaterials"; using Fn = Fn_get_fontMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_fontMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_get_fontMaterials() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 80);
    }
    using Fn_set_fontMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_set_fontMaterials { static constexpr ::std::uintptr_t rva = 0x214D0300u; static constexpr int slot = 81; static constexpr ::std::string_view name = "set_fontMaterials"; using Fn = Fn_set_fontMaterials; };
    ::System::Void set_fontMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_fontMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 81, a1);
    }
    using Fn_get_color = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_color { static constexpr ::std::uintptr_t rva = 0x214D0470u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_color"; using Fn = Fn_get_color; };
    ::UnityEngine::Color get_color(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_COLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_COLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_color() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_set_color = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_color { static constexpr ::std::uintptr_t rva = 0x214D0480u; static constexpr int slot = 26; static constexpr ::std::string_view name = "set_color"; using Fn = Fn_set_color; };
    ::System::Void set_color(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_COLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_COLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_color(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_get_alpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_alpha { static constexpr ::std::uintptr_t rva = 0x214D0560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alpha"; using Fn = Fn_get_alpha; };
    ::System::Single get_alpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_alpha { static constexpr ::std::uintptr_t rva = 0x214D0570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alpha"; using Fn = Fn_set_alpha; };
    ::System::Void set_alpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableVertexGradient = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableVertexGradient { static constexpr ::std::uintptr_t rva = 0x214D0620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableVertexGradient"; using Fn = Fn_get_enableVertexGradient; };
    ::System::Boolean get_enableVertexGradient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ENABLEVERTEXGRADIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ENABLEVERTEXGRADIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableVertexGradient = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableVertexGradient { static constexpr ::std::uintptr_t rva = 0x214D0630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableVertexGradient"; using Fn = Fn_set_enableVertexGradient; };
    ::System::Void set_enableVertexGradient(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ENABLEVERTEXGRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ENABLEVERTEXGRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorGradient = ::TMPro::VertexGradient (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorGradient { static constexpr ::std::uintptr_t rva = 0x214D06D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorGradient"; using Fn = Fn_get_colorGradient; };
    ::TMPro::VertexGradient get_colorGradient(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_COLORGRADIENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::VertexGradient (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_COLORGRADIENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorGradient = ::System::Void (*)(void*, ::TMPro::VertexGradient, const ::MethodInfo*);
    struct Hook_set_colorGradient { static constexpr ::std::uintptr_t rva = 0x214D0700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorGradient"; using Fn = Fn_set_colorGradient; };
    ::System::Void set_colorGradient(::TMPro::VertexGradient a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_COLORGRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::VertexGradient, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_COLORGRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_colorGradientPreset = ::TMPro::TMP_ColorGradient* (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorGradientPreset { static constexpr ::std::uintptr_t rva = 0x214D07B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_colorGradientPreset"; using Fn = Fn_get_colorGradientPreset; };
    ::TMPro::TMP_ColorGradient* get_colorGradientPreset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_COLORGRADIENTPRESET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_ColorGradient* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_COLORGRADIENTPRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_colorGradientPreset = ::System::Void (*)(void*, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*);
    struct Hook_set_colorGradientPreset { static constexpr ::std::uintptr_t rva = 0x214D07C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_colorGradientPreset"; using Fn = Fn_set_colorGradientPreset; };
    ::System::Void set_colorGradientPreset(::TMPro::TMP_ColorGradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_COLORGRADIENTPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_COLORGRADIENTPRESET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_spriteAsset = ::TMPro::TMP_SpriteAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteAsset { static constexpr ::std::uintptr_t rva = 0x214D0850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteAsset"; using Fn = Fn_get_spriteAsset; };
    ::TMPro::TMP_SpriteAsset* get_spriteAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_SPRITEASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_SPRITEASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_spriteAsset = ::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*);
    struct Hook_set_spriteAsset { static constexpr ::std::uintptr_t rva = 0x214D0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_spriteAsset"; using Fn = Fn_set_spriteAsset; };
    ::System::Void set_spriteAsset(::TMPro::TMP_SpriteAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_SPRITEASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_SpriteAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_SPRITEASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_tintAllSprites = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_tintAllSprites { static constexpr ::std::uintptr_t rva = 0x214D0960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_tintAllSprites"; using Fn = Fn_get_tintAllSprites; };
    ::System::Boolean get_tintAllSprites(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_TINTALLSPRITES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_TINTALLSPRITES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_tintAllSprites = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_tintAllSprites { static constexpr ::std::uintptr_t rva = 0x214D0970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_tintAllSprites"; using Fn = Fn_set_tintAllSprites; };
    ::System::Void set_tintAllSprites(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_TINTALLSPRITES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_TINTALLSPRITES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_styleSheet = ::TMPro::TMP_StyleSheet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_styleSheet { static constexpr ::std::uintptr_t rva = 0x214D0A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_styleSheet"; using Fn = Fn_get_styleSheet; };
    ::TMPro::TMP_StyleSheet* get_styleSheet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_STYLESHEET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_StyleSheet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_STYLESHEET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_styleSheet = ::System::Void (*)(void*, ::TMPro::TMP_StyleSheet*, const ::MethodInfo*);
    struct Hook_set_styleSheet { static constexpr ::std::uintptr_t rva = 0x214D0A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_styleSheet"; using Fn = Fn_set_styleSheet; };
    ::System::Void set_styleSheet(::TMPro::TMP_StyleSheet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_STYLESHEET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_StyleSheet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_STYLESHEET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textStyle = ::TMPro::TMP_Style* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textStyle { static constexpr ::std::uintptr_t rva = 0x214D0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textStyle"; using Fn = Fn_get_textStyle; };
    ::TMPro::TMP_Style* get_textStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_TEXTSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Style* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_TEXTSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textStyle = ::System::Void (*)(void*, ::TMPro::TMP_Style*, const ::MethodInfo*);
    struct Hook_set_textStyle { static constexpr ::std::uintptr_t rva = 0x214D0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textStyle"; using Fn = Fn_set_textStyle; };
    ::System::Void set_textStyle(::TMPro::TMP_Style* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_TEXTSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Style*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_TEXTSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overrideColorTags = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_overrideColorTags { static constexpr ::std::uintptr_t rva = 0x214D0E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overrideColorTags"; using Fn = Fn_get_overrideColorTags; };
    ::System::Boolean get_overrideColorTags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_OVERRIDECOLORTAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_OVERRIDECOLORTAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overrideColorTags = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_overrideColorTags { static constexpr ::std::uintptr_t rva = 0x214D0E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overrideColorTags"; using Fn = Fn_set_overrideColorTags; };
    ::System::Void set_overrideColorTags(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_OVERRIDECOLORTAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_OVERRIDECOLORTAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_faceColor = ::UnityEngine::Color32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_faceColor { static constexpr ::std::uintptr_t rva = 0x214D0F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_faceColor"; using Fn = Fn_get_faceColor; };
    ::UnityEngine::Color32 get_faceColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FACECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FACECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_faceColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_set_faceColor { static constexpr ::std::uintptr_t rva = 0x214D0FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_faceColor"; using Fn = Fn_set_faceColor; };
    ::System::Void set_faceColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FACECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FACECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outlineColor = ::UnityEngine::Color32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_outlineColor { static constexpr ::std::uintptr_t rva = 0x214D1130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outlineColor"; using Fn = Fn_get_outlineColor; };
    ::UnityEngine::Color32 get_outlineColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_OUTLINECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_OUTLINECOLOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outlineColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_set_outlineColor { static constexpr ::std::uintptr_t rva = 0x214D11B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outlineColor"; using Fn = Fn_set_outlineColor; };
    ::System::Void set_outlineColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_OUTLINECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_OUTLINECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_outlineWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_outlineWidth { static constexpr ::std::uintptr_t rva = 0x214D12C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_outlineWidth"; using Fn = Fn_get_outlineWidth; };
    ::System::Single get_outlineWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_OUTLINEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_OUTLINEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_outlineWidth = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_outlineWidth { static constexpr ::std::uintptr_t rva = 0x214D1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_outlineWidth"; using Fn = Fn_set_outlineWidth; };
    ::System::Void set_outlineWidth(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_OUTLINEWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_OUTLINEWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontSize = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSize { static constexpr ::std::uintptr_t rva = 0x214D1450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSize"; using Fn = Fn_get_fontSize; };
    ::System::Single get_fontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontSize = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fontSize { static constexpr ::std::uintptr_t rva = 0x214D1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontSize"; using Fn = Fn_set_fontSize; };
    ::System::Void set_fontSize(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontWeight = ::TMPro::FontWeight (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontWeight { static constexpr ::std::uintptr_t rva = 0x214D1580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontWeight"; using Fn = Fn_get_fontWeight; };
    ::TMPro::FontWeight get_fontWeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTWEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::FontWeight (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTWEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontWeight = ::System::Void (*)(void*, ::TMPro::FontWeight, const ::MethodInfo*);
    struct Hook_set_fontWeight { static constexpr ::std::uintptr_t rva = 0x214D1590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontWeight"; using Fn = Fn_set_fontWeight; };
    ::System::Void set_fontWeight(::TMPro::FontWeight a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTWEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::FontWeight, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTWEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x214D16A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerUnit"; using Fn = Fn_get_pixelsPerUnit; };
    ::System::Single get_pixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_PIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_PIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enableAutoSizing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableAutoSizing { static constexpr ::std::uintptr_t rva = 0x214D17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableAutoSizing"; using Fn = Fn_get_enableAutoSizing; };
    ::System::Boolean get_enableAutoSizing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ENABLEAUTOSIZING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ENABLEAUTOSIZING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableAutoSizing = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableAutoSizing { static constexpr ::std::uintptr_t rva = 0x214D17C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableAutoSizing"; using Fn = Fn_set_enableAutoSizing; };
    ::System::Void set_enableAutoSizing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ENABLEAUTOSIZING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ENABLEAUTOSIZING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontSizeMin = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSizeMin { static constexpr ::std::uintptr_t rva = 0x214D18C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSizeMin"; using Fn = Fn_get_fontSizeMin; };
    ::System::Single get_fontSizeMin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTSIZEMIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTSIZEMIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontSizeMin = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fontSizeMin { static constexpr ::std::uintptr_t rva = 0x214D18D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontSizeMin"; using Fn = Fn_set_fontSizeMin; };
    ::System::Void set_fontSizeMin(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTSIZEMIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTSIZEMIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontSizeMax = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSizeMax { static constexpr ::std::uintptr_t rva = 0x214D19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSizeMax"; using Fn = Fn_get_fontSizeMax; };
    ::System::Single get_fontSizeMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTSIZEMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTSIZEMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontSizeMax = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_fontSizeMax { static constexpr ::std::uintptr_t rva = 0x214D19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontSizeMax"; using Fn = Fn_set_fontSizeMax; };
    ::System::Void set_fontSizeMax(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTSIZEMAX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTSIZEMAX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontStyle = ::TMPro::FontStyles (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontStyle { static constexpr ::std::uintptr_t rva = 0x214D1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontStyle"; using Fn = Fn_get_fontStyle; };
    ::TMPro::FontStyles get_fontStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FONTSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::FontStyles (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FONTSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontStyle = ::System::Void (*)(void*, ::TMPro::FontStyles, const ::MethodInfo*);
    struct Hook_set_fontStyle { static constexpr ::std::uintptr_t rva = 0x214D1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontStyle"; using Fn = Fn_set_fontStyle; };
    ::System::Void set_fontStyle(::TMPro::FontStyles a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FONTSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::FontStyles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FONTSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isUsingBold = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isUsingBold { static constexpr ::std::uintptr_t rva = 0x214D1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isUsingBold"; using Fn = Fn_get_isUsingBold; };
    ::System::Boolean get_isUsingBold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISUSINGBOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISUSINGBOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_horizontalAlignment = ::TMPro::HorizontalAlignmentOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalAlignment { static constexpr ::std::uintptr_t rva = 0x214D1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalAlignment"; using Fn = Fn_get_horizontalAlignment; };
    ::TMPro::HorizontalAlignmentOptions get_horizontalAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_HORIZONTALALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::HorizontalAlignmentOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_HORIZONTALALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalAlignment = ::System::Void (*)(void*, ::TMPro::HorizontalAlignmentOptions, const ::MethodInfo*);
    struct Hook_set_horizontalAlignment { static constexpr ::std::uintptr_t rva = 0x214D1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalAlignment"; using Fn = Fn_set_horizontalAlignment; };
    ::System::Void set_horizontalAlignment(::TMPro::HorizontalAlignmentOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_HORIZONTALALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::HorizontalAlignmentOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_HORIZONTALALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalAlignment = ::TMPro::VerticalAlignmentOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalAlignment { static constexpr ::std::uintptr_t rva = 0x214D1CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalAlignment"; using Fn = Fn_get_verticalAlignment; };
    ::TMPro::VerticalAlignmentOptions get_verticalAlignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_VERTICALALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::VerticalAlignmentOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_VERTICALALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalAlignment = ::System::Void (*)(void*, ::TMPro::VerticalAlignmentOptions, const ::MethodInfo*);
    struct Hook_set_verticalAlignment { static constexpr ::std::uintptr_t rva = 0x214D1CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalAlignment"; using Fn = Fn_set_verticalAlignment; };
    ::System::Void set_verticalAlignment(::TMPro::VerticalAlignmentOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_VERTICALALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::VerticalAlignmentOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_VERTICALALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alignment = ::TMPro::TextAlignmentOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_alignment { static constexpr ::std::uintptr_t rva = 0x214D1D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alignment"; using Fn = Fn_get_alignment; };
    ::TMPro::TextAlignmentOptions get_alignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextAlignmentOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignment = ::System::Void (*)(void*, ::TMPro::TextAlignmentOptions, const ::MethodInfo*);
    struct Hook_set_alignment { static constexpr ::std::uintptr_t rva = 0x214D1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignment"; using Fn = Fn_set_alignment; };
    ::System::Void set_alignment(::TMPro::TextAlignmentOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TextAlignmentOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_characterSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterSpacing { static constexpr ::std::uintptr_t rva = 0x214D1E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterSpacing"; using Fn = Fn_get_characterSpacing; };
    ::System::Single get_characterSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_CHARACTERSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_CHARACTERSPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_characterSpacing { static constexpr ::std::uintptr_t rva = 0x214D1E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterSpacing"; using Fn = Fn_set_characterSpacing; };
    ::System::Void set_characterSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_CHARACTERSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_CHARACTERSPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wordSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_wordSpacing { static constexpr ::std::uintptr_t rva = 0x214D1F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wordSpacing"; using Fn = Fn_get_wordSpacing; };
    ::System::Single get_wordSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_WORDSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_WORDSPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wordSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_wordSpacing { static constexpr ::std::uintptr_t rva = 0x214D1F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wordSpacing"; using Fn = Fn_set_wordSpacing; };
    ::System::Void set_wordSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_WORDSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_WORDSPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineSpacing { static constexpr ::std::uintptr_t rva = 0x214D2090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineSpacing"; using Fn = Fn_get_lineSpacing; };
    ::System::Single get_lineSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_LINESPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_LINESPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lineSpacing { static constexpr ::std::uintptr_t rva = 0x214D20A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineSpacing"; using Fn = Fn_set_lineSpacing; };
    ::System::Void set_lineSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_LINESPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_LINESPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineSpacingAdjustment = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineSpacingAdjustment { static constexpr ::std::uintptr_t rva = 0x214D21B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineSpacingAdjustment"; using Fn = Fn_get_lineSpacingAdjustment; };
    ::System::Single get_lineSpacingAdjustment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_LINESPACINGADJUSTMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_LINESPACINGADJUSTMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineSpacingAdjustment = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lineSpacingAdjustment { static constexpr ::std::uintptr_t rva = 0x214D21C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineSpacingAdjustment"; using Fn = Fn_set_lineSpacingAdjustment; };
    ::System::Void set_lineSpacingAdjustment(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_LINESPACINGADJUSTMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_LINESPACINGADJUSTMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_paragraphSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_paragraphSpacing { static constexpr ::std::uintptr_t rva = 0x214D22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_paragraphSpacing"; using Fn = Fn_get_paragraphSpacing; };
    ::System::Single get_paragraphSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_PARAGRAPHSPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_PARAGRAPHSPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_paragraphSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_paragraphSpacing { static constexpr ::std::uintptr_t rva = 0x214D22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_paragraphSpacing"; using Fn = Fn_set_paragraphSpacing; };
    ::System::Void set_paragraphSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_PARAGRAPHSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_PARAGRAPHSPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_characterWidthAdjustment = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterWidthAdjustment { static constexpr ::std::uintptr_t rva = 0x214D23F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterWidthAdjustment"; using Fn = Fn_get_characterWidthAdjustment; };
    ::System::Single get_characterWidthAdjustment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_CHARACTERWIDTHADJUSTMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_CHARACTERWIDTHADJUSTMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterWidthAdjustment = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_characterWidthAdjustment { static constexpr ::std::uintptr_t rva = 0x214D2400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterWidthAdjustment"; using Fn = Fn_set_characterWidthAdjustment; };
    ::System::Void set_characterWidthAdjustment(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_CHARACTERWIDTHADJUSTMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_CHARACTERWIDTHADJUSTMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableWordWrapping = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableWordWrapping { static constexpr ::std::uintptr_t rva = 0x214D2510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableWordWrapping"; using Fn = Fn_get_enableWordWrapping; };
    ::System::Boolean get_enableWordWrapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ENABLEWORDWRAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ENABLEWORDWRAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableWordWrapping = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableWordWrapping { static constexpr ::std::uintptr_t rva = 0x214D2520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableWordWrapping"; using Fn = Fn_set_enableWordWrapping; };
    ::System::Void set_enableWordWrapping(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ENABLEWORDWRAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ENABLEWORDWRAPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_wordWrappingRatios = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_wordWrappingRatios { static constexpr ::std::uintptr_t rva = 0x214D2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_wordWrappingRatios"; using Fn = Fn_get_wordWrappingRatios; };
    ::System::Single get_wordWrappingRatios(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_WORDWRAPPINGRATIOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_WORDWRAPPINGRATIOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_wordWrappingRatios = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_wordWrappingRatios { static constexpr ::std::uintptr_t rva = 0x214D2640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_wordWrappingRatios"; using Fn = Fn_set_wordWrappingRatios; };
    ::System::Void set_wordWrappingRatios(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_WORDWRAPPINGRATIOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_WORDWRAPPINGRATIOS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_overflowMode = ::TMPro::TextOverflowModes (*)(void*, const ::MethodInfo*);
    struct Hook_get_overflowMode { static constexpr ::std::uintptr_t rva = 0x214D2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_overflowMode"; using Fn = Fn_get_overflowMode; };
    ::TMPro::TextOverflowModes get_overflowMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_OVERFLOWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextOverflowModes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_OVERFLOWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_overflowMode = ::System::Void (*)(void*, ::TMPro::TextOverflowModes, const ::MethodInfo*);
    struct Hook_set_overflowMode { static constexpr ::std::uintptr_t rva = 0x214D2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_overflowMode"; using Fn = Fn_set_overflowMode; };
    ::System::Void set_overflowMode(::TMPro::TextOverflowModes a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_OVERFLOWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TextOverflowModes, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_OVERFLOWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isTextOverflowing = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isTextOverflowing { static constexpr ::std::uintptr_t rva = 0x214D2870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isTextOverflowing"; using Fn = Fn_get_isTextOverflowing; };
    ::System::Boolean get_isTextOverflowing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISTEXTOVERFLOWING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISTEXTOVERFLOWING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_firstOverflowCharacterIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstOverflowCharacterIndex { static constexpr ::std::uintptr_t rva = 0x214D2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstOverflowCharacterIndex"; using Fn = Fn_get_firstOverflowCharacterIndex; };
    ::System::Int32 get_firstOverflowCharacterIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FIRSTOVERFLOWCHARACTERINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FIRSTOVERFLOWCHARACTERINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_linkedTextComponent = ::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*);
    struct Hook_get_linkedTextComponent { static constexpr ::std::uintptr_t rva = 0x214D2890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_linkedTextComponent"; using Fn = Fn_get_linkedTextComponent; };
    ::TMPro::TMP_Text* get_linkedTextComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_LINKEDTEXTCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Text* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_LINKEDTEXTCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_linkedTextComponent = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_set_linkedTextComponent { static constexpr ::std::uintptr_t rva = 0x214D28A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_linkedTextComponent"; using Fn = Fn_set_linkedTextComponent; };
    ::System::Void set_linkedTextComponent(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_LINKEDTEXTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_LINKEDTEXTCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isTextTruncated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isTextTruncated { static constexpr ::std::uintptr_t rva = 0x214D2C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isTextTruncated"; using Fn = Fn_get_isTextTruncated; };
    ::System::Boolean get_isTextTruncated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISTEXTTRUNCATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISTEXTTRUNCATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_enableKerning = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableKerning { static constexpr ::std::uintptr_t rva = 0x214D2C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableKerning"; using Fn = Fn_get_enableKerning; };
    ::System::Boolean get_enableKerning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ENABLEKERNING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ENABLEKERNING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableKerning = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableKerning { static constexpr ::std::uintptr_t rva = 0x214D2C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableKerning"; using Fn = Fn_set_enableKerning; };
    ::System::Void set_enableKerning(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ENABLEKERNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ENABLEKERNING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_extraPadding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_extraPadding { static constexpr ::std::uintptr_t rva = 0x214D2D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_extraPadding"; using Fn = Fn_get_extraPadding; };
    ::System::Boolean get_extraPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_EXTRAPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_EXTRAPADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_extraPadding = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_extraPadding { static constexpr ::std::uintptr_t rva = 0x214D2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_extraPadding"; using Fn = Fn_set_extraPadding; };
    ::System::Void set_extraPadding(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_EXTRAPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_EXTRAPADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_richText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_richText { static constexpr ::std::uintptr_t rva = 0x214D2E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_richText"; using Fn = Fn_get_richText; };
    ::System::Boolean get_richText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_RICHTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_RICHTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_richText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_richText { static constexpr ::std::uintptr_t rva = 0x214D2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_richText"; using Fn = Fn_set_richText; };
    ::System::Void set_richText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_RICHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_RICHTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_parseCtrlCharacters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_parseCtrlCharacters { static constexpr ::std::uintptr_t rva = 0x214D2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_parseCtrlCharacters"; using Fn = Fn_get_parseCtrlCharacters; };
    ::System::Boolean get_parseCtrlCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_PARSECTRLCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_PARSECTRLCHARACTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_parseCtrlCharacters = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_parseCtrlCharacters { static constexpr ::std::uintptr_t rva = 0x214D2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_parseCtrlCharacters"; using Fn = Fn_set_parseCtrlCharacters; };
    ::System::Void set_parseCtrlCharacters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_PARSECTRLCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_PARSECTRLCHARACTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isOverlay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isOverlay { static constexpr ::std::uintptr_t rva = 0x214D3090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isOverlay"; using Fn = Fn_get_isOverlay; };
    ::System::Boolean get_isOverlay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISOVERLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISOVERLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isOverlay = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isOverlay { static constexpr ::std::uintptr_t rva = 0x214D30A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isOverlay"; using Fn = Fn_set_isOverlay; };
    ::System::Void set_isOverlay(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ISOVERLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ISOVERLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isOrthographic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isOrthographic { static constexpr ::std::uintptr_t rva = 0x214D31B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isOrthographic"; using Fn = Fn_get_isOrthographic; };
    ::System::Boolean get_isOrthographic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISORTHOGRAPHIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISORTHOGRAPHIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isOrthographic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isOrthographic { static constexpr ::std::uintptr_t rva = 0x214D31C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isOrthographic"; using Fn = Fn_set_isOrthographic; };
    ::System::Void set_isOrthographic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ISORTHOGRAPHIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ISORTHOGRAPHIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableCulling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableCulling { static constexpr ::std::uintptr_t rva = 0x214D3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableCulling"; using Fn = Fn_get_enableCulling; };
    ::System::Boolean get_enableCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ENABLECULLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ENABLECULLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableCulling = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableCulling { static constexpr ::std::uintptr_t rva = 0x214D3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableCulling"; using Fn = Fn_set_enableCulling; };
    ::System::Void set_enableCulling(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ENABLECULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ENABLECULLING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ignoreVisibility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ignoreVisibility { static constexpr ::std::uintptr_t rva = 0x214D3300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ignoreVisibility"; using Fn = Fn_get_ignoreVisibility; };
    ::System::Boolean get_ignoreVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_IGNOREVISIBILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_IGNOREVISIBILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ignoreVisibility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ignoreVisibility { static constexpr ::std::uintptr_t rva = 0x214D3310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ignoreVisibility"; using Fn = Fn_set_ignoreVisibility; };
    ::System::Void set_ignoreVisibility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_IGNOREVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_IGNOREVISIBILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalMapping = ::TMPro::TextureMappingOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalMapping { static constexpr ::std::uintptr_t rva = 0x214D3330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalMapping"; using Fn = Fn_get_horizontalMapping; };
    ::TMPro::TextureMappingOptions get_horizontalMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_HORIZONTALMAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextureMappingOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_HORIZONTALMAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalMapping = ::System::Void (*)(void*, ::TMPro::TextureMappingOptions, const ::MethodInfo*);
    struct Hook_set_horizontalMapping { static constexpr ::std::uintptr_t rva = 0x214D3340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalMapping"; using Fn = Fn_set_horizontalMapping; };
    ::System::Void set_horizontalMapping(::TMPro::TextureMappingOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_HORIZONTALMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TextureMappingOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_HORIZONTALMAPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalMapping = ::TMPro::TextureMappingOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalMapping { static constexpr ::std::uintptr_t rva = 0x214D33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalMapping"; using Fn = Fn_get_verticalMapping; };
    ::TMPro::TextureMappingOptions get_verticalMapping(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_VERTICALMAPPING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextureMappingOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_VERTICALMAPPING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalMapping = ::System::Void (*)(void*, ::TMPro::TextureMappingOptions, const ::MethodInfo*);
    struct Hook_set_verticalMapping { static constexpr ::std::uintptr_t rva = 0x214D33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalMapping"; using Fn = Fn_set_verticalMapping; };
    ::System::Void set_verticalMapping(::TMPro::TextureMappingOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_VERTICALMAPPING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TextureMappingOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_VERTICALMAPPING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_mappingUvLineOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_mappingUvLineOffset { static constexpr ::std::uintptr_t rva = 0x214D3490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_mappingUvLineOffset"; using Fn = Fn_get_mappingUvLineOffset; };
    ::System::Single get_mappingUvLineOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MAPPINGUVLINEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MAPPINGUVLINEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_mappingUvLineOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_mappingUvLineOffset { static constexpr ::std::uintptr_t rva = 0x214D34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_mappingUvLineOffset"; using Fn = Fn_set_mappingUvLineOffset; };
    ::System::Void set_mappingUvLineOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_MAPPINGUVLINEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_MAPPINGUVLINEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_renderMode = ::TMPro::TextRenderFlags (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderMode { static constexpr ::std::uintptr_t rva = 0x214D3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_renderMode"; using Fn = Fn_get_renderMode; };
    ::TMPro::TextRenderFlags get_renderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_RENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TextRenderFlags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_RENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_renderMode = ::System::Void (*)(void*, ::TMPro::TextRenderFlags, const ::MethodInfo*);
    struct Hook_set_renderMode { static constexpr ::std::uintptr_t rva = 0x214D3560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_renderMode"; using Fn = Fn_set_renderMode; };
    ::System::Void set_renderMode(::TMPro::TextRenderFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_RENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TextRenderFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_RENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_geometrySortingOrder = ::TMPro::VertexSortingOrder (*)(void*, const ::MethodInfo*);
    struct Hook_get_geometrySortingOrder { static constexpr ::std::uintptr_t rva = 0x214D3580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_geometrySortingOrder"; using Fn = Fn_get_geometrySortingOrder; };
    ::TMPro::VertexSortingOrder get_geometrySortingOrder(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_GEOMETRYSORTINGORDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::VertexSortingOrder (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_GEOMETRYSORTINGORDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_geometrySortingOrder = ::System::Void (*)(void*, ::TMPro::VertexSortingOrder, const ::MethodInfo*);
    struct Hook_set_geometrySortingOrder { static constexpr ::std::uintptr_t rva = 0x214D3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_geometrySortingOrder"; using Fn = Fn_set_geometrySortingOrder; };
    ::System::Void set_geometrySortingOrder(::TMPro::VertexSortingOrder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_GEOMETRYSORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::VertexSortingOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_GEOMETRYSORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isTextObjectScaleStatic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isTextObjectScaleStatic { static constexpr ::std::uintptr_t rva = 0x214D3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isTextObjectScaleStatic"; using Fn = Fn_get_isTextObjectScaleStatic; };
    ::System::Boolean get_isTextObjectScaleStatic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISTEXTOBJECTSCALESTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISTEXTOBJECTSCALESTATIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isTextObjectScaleStatic = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isTextObjectScaleStatic { static constexpr ::std::uintptr_t rva = 0x214D3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isTextObjectScaleStatic"; using Fn = Fn_set_isTextObjectScaleStatic; };
    ::System::Void set_isTextObjectScaleStatic(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ISTEXTOBJECTSCALESTATIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ISTEXTOBJECTSCALESTATIC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_vertexBufferAutoSizeReduction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_vertexBufferAutoSizeReduction { static constexpr ::std::uintptr_t rva = 0x214D37D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_vertexBufferAutoSizeReduction"; using Fn = Fn_get_vertexBufferAutoSizeReduction; };
    ::System::Boolean get_vertexBufferAutoSizeReduction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_VERTEXBUFFERAUTOSIZEREDUCTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_VERTEXBUFFERAUTOSIZEREDUCTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_vertexBufferAutoSizeReduction = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_vertexBufferAutoSizeReduction { static constexpr ::std::uintptr_t rva = 0x214D37E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_vertexBufferAutoSizeReduction"; using Fn = Fn_set_vertexBufferAutoSizeReduction; };
    ::System::Void set_vertexBufferAutoSizeReduction(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_VERTEXBUFFERAUTOSIZEREDUCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_VERTEXBUFFERAUTOSIZEREDUCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_firstVisibleCharacter = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_firstVisibleCharacter { static constexpr ::std::uintptr_t rva = 0x214D3870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_firstVisibleCharacter"; using Fn = Fn_get_firstVisibleCharacter; };
    ::System::Int32 get_firstVisibleCharacter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FIRSTVISIBLECHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FIRSTVISIBLECHARACTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_firstVisibleCharacter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_firstVisibleCharacter { static constexpr ::std::uintptr_t rva = 0x214D3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_firstVisibleCharacter"; using Fn = Fn_set_firstVisibleCharacter; };
    ::System::Void set_firstVisibleCharacter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_FIRSTVISIBLECHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_FIRSTVISIBLECHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxVisibleCharacters = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxVisibleCharacters { static constexpr ::std::uintptr_t rva = 0x214D3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxVisibleCharacters"; using Fn = Fn_get_maxVisibleCharacters; };
    ::System::Int32 get_maxVisibleCharacters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MAXVISIBLECHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MAXVISIBLECHARACTERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxVisibleCharacters = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxVisibleCharacters { static constexpr ::std::uintptr_t rva = 0x214D3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxVisibleCharacters"; using Fn = Fn_set_maxVisibleCharacters; };
    ::System::Void set_maxVisibleCharacters(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_MAXVISIBLECHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_MAXVISIBLECHARACTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxVisibleWords = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxVisibleWords { static constexpr ::std::uintptr_t rva = 0x214D39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxVisibleWords"; using Fn = Fn_get_maxVisibleWords; };
    ::System::Int32 get_maxVisibleWords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MAXVISIBLEWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MAXVISIBLEWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxVisibleWords = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxVisibleWords { static constexpr ::std::uintptr_t rva = 0x214D39E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxVisibleWords"; using Fn = Fn_set_maxVisibleWords; };
    ::System::Void set_maxVisibleWords(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_MAXVISIBLEWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_MAXVISIBLEWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_maxVisibleLines = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxVisibleLines { static constexpr ::std::uintptr_t rva = 0x214D3A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_maxVisibleLines"; using Fn = Fn_get_maxVisibleLines; };
    ::System::Int32 get_maxVisibleLines(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MAXVISIBLELINES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MAXVISIBLELINES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_maxVisibleLines = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_maxVisibleLines { static constexpr ::std::uintptr_t rva = 0x214D3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_maxVisibleLines"; using Fn = Fn_set_maxVisibleLines; };
    ::System::Void set_maxVisibleLines(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_MAXVISIBLELINES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_MAXVISIBLELINES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useMaxVisibleDescender = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useMaxVisibleDescender { static constexpr ::std::uintptr_t rva = 0x214D3B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useMaxVisibleDescender"; using Fn = Fn_get_useMaxVisibleDescender; };
    ::System::Boolean get_useMaxVisibleDescender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_USEMAXVISIBLEDESCENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_USEMAXVISIBLEDESCENDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useMaxVisibleDescender = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useMaxVisibleDescender { static constexpr ::std::uintptr_t rva = 0x214D3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useMaxVisibleDescender"; using Fn = Fn_set_useMaxVisibleDescender; };
    ::System::Void set_useMaxVisibleDescender(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_USEMAXVISIBLEDESCENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_USEMAXVISIBLEDESCENDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pageToDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_pageToDisplay { static constexpr ::std::uintptr_t rva = 0x214D3BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pageToDisplay"; using Fn = Fn_get_pageToDisplay; };
    ::System::Int32 get_pageToDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_PAGETODISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_PAGETODISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_pageToDisplay = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_pageToDisplay { static constexpr ::std::uintptr_t rva = 0x214D3BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_pageToDisplay"; using Fn = Fn_set_pageToDisplay; };
    ::System::Void set_pageToDisplay(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_PAGETODISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_PAGETODISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_margin = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_margin { static constexpr ::std::uintptr_t rva = 0x214D3C90u; static constexpr int slot = 82; static constexpr ::std::string_view name = "get_margin"; using Fn = Fn_get_margin; };
    ::UnityEngine::Vector4 get_margin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MARGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MARGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector4 CallVirtual_get_margin() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector4>(reinterpret_cast<::Il2CppObject*>(this), 82);
    }
    using Fn_set_margin = ::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_set_margin { static constexpr ::std::uintptr_t rva = 0x214D3CA0u; static constexpr int slot = 83; static constexpr ::std::string_view name = "set_margin"; using Fn = Fn_set_margin; };
    ::System::Void set_margin(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_MARGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_MARGIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_margin(::UnityEngine::Vector4 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 83, a1);
    }
    using Fn_get_textInfo = ::TMPro::TMP_TextInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textInfo { static constexpr ::std::uintptr_t rva = 0x214D3DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textInfo"; using Fn = Fn_get_textInfo; };
    ::TMPro::TMP_TextInfo* get_textInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_TEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_TextInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_TEXTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_havePropertiesChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_havePropertiesChanged { static constexpr ::std::uintptr_t rva = 0x214D3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_havePropertiesChanged"; using Fn = Fn_get_havePropertiesChanged; };
    ::System::Boolean get_havePropertiesChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_HAVEPROPERTIESCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_HAVEPROPERTIESCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_havePropertiesChanged = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_havePropertiesChanged { static constexpr ::std::uintptr_t rva = 0x214CD410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_havePropertiesChanged"; using Fn = Fn_set_havePropertiesChanged; };
    ::System::Void set_havePropertiesChanged(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_HAVEPROPERTIESCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_HAVEPROPERTIESCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_isUsingLegacyAnimationComponent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isUsingLegacyAnimationComponent { static constexpr ::std::uintptr_t rva = 0x214D3E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isUsingLegacyAnimationComponent"; using Fn = Fn_get_isUsingLegacyAnimationComponent; };
    ::System::Boolean get_isUsingLegacyAnimationComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISUSINGLEGACYANIMATIONCOMPONENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISUSINGLEGACYANIMATIONCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isUsingLegacyAnimationComponent = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isUsingLegacyAnimationComponent { static constexpr ::std::uintptr_t rva = 0x214D3E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isUsingLegacyAnimationComponent"; using Fn = Fn_set_isUsingLegacyAnimationComponent; };
    ::System::Void set_isUsingLegacyAnimationComponent(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ISUSINGLEGACYANIMATIONCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ISUSINGLEGACYANIMATIONCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_transform = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_transform { static constexpr ::std::uintptr_t rva = 0x214CE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_transform"; using Fn = Fn_get_transform; };
    ::UnityEngine::Transform* get_transform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_TRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_TRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_rectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_rectTransform { static constexpr ::std::uintptr_t rva = 0x214CE780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_rectTransform"; using Fn = Fn_get_rectTransform; };
    ::UnityEngine::RectTransform* get_rectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_RECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_RECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_autoSizeTextContainer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_autoSizeTextContainer { static constexpr ::std::uintptr_t rva = 0x214D3E30u; static constexpr int slot = 84; static constexpr ::std::string_view name = "get_autoSizeTextContainer"; using Fn = Fn_get_autoSizeTextContainer; };
    ::System::Boolean get_autoSizeTextContainer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_AUTOSIZETEXTCONTAINER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_AUTOSIZETEXTCONTAINER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_autoSizeTextContainer() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 84);
    }
    using Fn_set_autoSizeTextContainer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_autoSizeTextContainer { static constexpr ::std::uintptr_t rva = 0x214D3E40u; static constexpr int slot = 85; static constexpr ::std::string_view name = "set_autoSizeTextContainer"; using Fn = Fn_set_autoSizeTextContainer; };
    ::System::Void set_autoSizeTextContainer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_AUTOSIZETEXTCONTAINER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_AUTOSIZETEXTCONTAINER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_autoSizeTextContainer(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 85, a1);
    }
    using Fn_get_mesh = ::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mesh { static constexpr ::std::uintptr_t rva = 0x214D3E50u; static constexpr int slot = 86; static constexpr ::std::string_view name = "get_mesh"; using Fn = Fn_get_mesh; };
    ::UnityEngine::Mesh* get_mesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MESH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Mesh* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MESH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Mesh* CallVirtual_get_mesh() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Mesh*>(reinterpret_cast<::Il2CppObject*>(this), 86);
    }
    using Fn_get_isVolumetricText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isVolumetricText { static constexpr ::std::uintptr_t rva = 0x214D3E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isVolumetricText"; using Fn = Fn_get_isVolumetricText; };
    ::System::Boolean get_isVolumetricText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_ISVOLUMETRICTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_ISVOLUMETRICTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isVolumetricText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isVolumetricText { static constexpr ::std::uintptr_t rva = 0x214D3E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isVolumetricText"; using Fn = Fn_set_isVolumetricText; };
    ::System::Void set_isVolumetricText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SET_ISVOLUMETRICTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SET_ISVOLUMETRICTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_bounds { static constexpr ::std::uintptr_t rva = 0x214D4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_bounds"; using Fn = Fn_get_bounds; };
    ::UnityEngine::Bounds get_bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_textBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_textBounds { static constexpr ::std::uintptr_t rva = 0x214D4130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textBounds"; using Fn = Fn_get_textBounds; };
    ::UnityEngine::Bounds get_textBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_TEXTBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_TEXTBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_add_OnFontAssetRequest = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnFontAssetRequest { static constexpr ::std::uintptr_t rva = 0x214D42C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnFontAssetRequest"; using Fn = Fn_add_OnFontAssetRequest; };
    static ::System::Void add_OnFontAssetRequest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ADD_ONFONTASSETREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ADD_ONFONTASSETREQUEST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnFontAssetRequest = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnFontAssetRequest { static constexpr ::std::uintptr_t rva = 0x214D4360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnFontAssetRequest"; using Fn = Fn_remove_OnFontAssetRequest; };
    static ::System::Void remove_OnFontAssetRequest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REMOVE_ONFONTASSETREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REMOVE_ONFONTASSETREQUEST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnSpriteAssetRequest = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnSpriteAssetRequest { static constexpr ::std::uintptr_t rva = 0x214D4400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnSpriteAssetRequest"; using Fn = Fn_add_OnSpriteAssetRequest; };
    static ::System::Void add_OnSpriteAssetRequest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ADD_ONSPRITEASSETREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ADD_ONSPRITEASSETREQUEST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_remove_OnSpriteAssetRequest = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnSpriteAssetRequest { static constexpr ::std::uintptr_t rva = 0x214D44A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnSpriteAssetRequest"; using Fn = Fn_remove_OnSpriteAssetRequest; };
    static ::System::Void remove_OnSpriteAssetRequest(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REMOVE_ONSPRITEASSETREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REMOVE_ONSPRITEASSETREQUEST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_add_OnPreRenderText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnPreRenderText { static constexpr ::std::uintptr_t rva = 0x214D4540u; static constexpr int slot = 87; static constexpr ::std::string_view name = "add_OnPreRenderText"; using Fn = Fn_add_OnPreRenderText; };
    ::System::Void add_OnPreRenderText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ADD_ONPRERENDERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ADD_ONPRERENDERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnPreRenderText(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 87, a1);
    }
    using Fn_remove_OnPreRenderText = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnPreRenderText { static constexpr ::std::uintptr_t rva = 0x214D45B0u; static constexpr int slot = 88; static constexpr ::std::string_view name = "remove_OnPreRenderText"; using Fn = Fn_remove_OnPreRenderText; };
    ::System::Void remove_OnPreRenderText(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REMOVE_ONPRERENDERTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REMOVE_ONPRERENDERTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnPreRenderText(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 88, a1);
    }
    using Fn_add_ModifyMeshBeforeUpload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ModifyMeshBeforeUpload { static constexpr ::std::uintptr_t rva = 0x214D4620u; static constexpr int slot = 89; static constexpr ::std::string_view name = "add_ModifyMeshBeforeUpload"; using Fn = Fn_add_ModifyMeshBeforeUpload; };
    ::System::Void add_ModifyMeshBeforeUpload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ADD_MODIFYMESHBEFOREUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ModifyMeshBeforeUpload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 89, a1);
    }
    using Fn_remove_ModifyMeshBeforeUpload = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ModifyMeshBeforeUpload { static constexpr ::std::uintptr_t rva = 0x214D4690u; static constexpr int slot = 90; static constexpr ::std::string_view name = "remove_ModifyMeshBeforeUpload"; using Fn = Fn_remove_ModifyMeshBeforeUpload; };
    ::System::Void remove_ModifyMeshBeforeUpload(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REMOVE_MODIFYMESHBEFOREUPLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ModifyMeshBeforeUpload(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 90, a1);
    }
    using Fn_get_spriteAnimator = ::TMPro::TMP_SpriteAnimator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_spriteAnimator { static constexpr ::std::uintptr_t rva = 0x214D4700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_spriteAnimator"; using Fn = Fn_get_spriteAnimator; };
    ::TMPro::TMP_SpriteAnimator* get_spriteAnimator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_SPRITEANIMATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_SpriteAnimator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_SPRITEANIMATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x214D4800u; static constexpr int slot = 91; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 91);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x214D4810u; static constexpr int slot = 92; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 92);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x214D4820u; static constexpr int slot = 93; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 93);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x214D4830u; static constexpr int slot = 94; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 94);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x214D4840u; static constexpr int slot = 95; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 95);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x214D4850u; static constexpr int slot = 96; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 96);
    }
    using Fn_get_layoutElement = ::UnityEngine::UI::LayoutElement* (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutElement { static constexpr ::std::uintptr_t rva = 0x214D4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_layoutElement"; using Fn = Fn_get_layoutElement; };
    ::UnityEngine::UI::LayoutElement* get_layoutElement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_LAYOUTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::LayoutElement* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_LAYOUTELEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x214D4910u; static constexpr int slot = 97; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 97);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x214D4AD0u; static constexpr int slot = 98; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 98);
    }
    using Fn_get_renderedWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderedWidth { static constexpr ::std::uintptr_t rva = 0x214D4D30u; static constexpr int slot = 99; static constexpr ::std::string_view name = "get_renderedWidth"; using Fn = Fn_get_renderedWidth; };
    ::System::Single get_renderedWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_RENDEREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_RENDEREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_renderedWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 99);
    }
    using Fn_get_renderedHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_renderedHeight { static constexpr ::std::uintptr_t rva = 0x214D4DB0u; static constexpr int slot = 100; static constexpr ::std::string_view name = "get_renderedHeight"; using Fn = Fn_get_renderedHeight; };
    ::System::Single get_renderedHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_RENDEREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_RENDEREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_renderedHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 100);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x214D4E30u; static constexpr int slot = 101; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 101);
    }
    using Fn_LoadFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadFontAsset { static constexpr ::std::uintptr_t rva = 0x214D4E40u; static constexpr int slot = 102; static constexpr ::std::string_view name = "LoadFontAsset"; using Fn = Fn_LoadFontAsset; };
    ::System::Void LoadFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_LOADFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_LOADFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LoadFontAsset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 102);
    }
    using Fn_SetSharedMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetSharedMaterial { static constexpr ::std::uintptr_t rva = 0x214D4E50u; static constexpr int slot = 103; static constexpr ::std::string_view name = "SetSharedMaterial"; using Fn = Fn_SetSharedMaterial; };
    ::System::Void SetSharedMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETSHAREDMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETSHAREDMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 103, a1);
    }
    using Fn_GetMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetMaterial { static constexpr ::std::uintptr_t rva = 0x214D4E60u; static constexpr int slot = 104; static constexpr ::std::string_view name = "GetMaterial"; using Fn = Fn_GetMaterial; };
    ::UnityEngine::Material* GetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_GetMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 104, a1);
    }
    using Fn_SetFontBaseMaterial = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetFontBaseMaterial { static constexpr ::std::uintptr_t rva = 0x214D4E70u; static constexpr int slot = 105; static constexpr ::std::string_view name = "SetFontBaseMaterial"; using Fn = Fn_SetFontBaseMaterial; };
    ::System::Void SetFontBaseMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETFONTBASEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETFONTBASEMATERIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFontBaseMaterial(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 105, a1);
    }
    using Fn_GetSharedMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x214D4E80u; static constexpr int slot = 106; static constexpr ::std::string_view name = "GetSharedMaterials"; using Fn = Fn_GetSharedMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* GetSharedMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETSHAREDMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETSHAREDMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_GetSharedMaterials() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 106);
    }
    using Fn_SetSharedMaterials = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_SetSharedMaterials { static constexpr ::std::uintptr_t rva = 0x214D4E90u; static constexpr int slot = 107; static constexpr ::std::string_view name = "SetSharedMaterials"; using Fn = Fn_SetSharedMaterials; };
    ::System::Void SetSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETSHAREDMATERIALS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETSHAREDMATERIALS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSharedMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 107, a1);
    }
    using Fn_GetMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_GetMaterials { static constexpr ::std::uintptr_t rva = 0x214D4EA0u; static constexpr int slot = 108; static constexpr ::std::string_view name = "GetMaterials"; using Fn = Fn_GetMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* GetMaterials(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Material*>* CallVirtual_GetMaterials(::Il2CppArray<::UnityEngine::Material*>* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Material*>*>(reinterpret_cast<::Il2CppObject*>(this), 108, a1);
    }
    using Fn_CreateMaterialInstance = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateMaterialInstance { static constexpr ::std::uintptr_t rva = 0x214D4EB0u; static constexpr int slot = 109; static constexpr ::std::string_view name = "CreateMaterialInstance"; using Fn = Fn_CreateMaterialInstance; };
    ::UnityEngine::Material* CreateMaterialInstance(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CREATEMATERIALINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CREATEMATERIALINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Material* CallVirtual_CreateMaterialInstance(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Material*>(reinterpret_cast<::Il2CppObject*>(this), 109, a1);
    }
    using Fn_SetVertexColorGradient = ::System::Void (*)(void*, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*);
    struct Hook_SetVertexColorGradient { static constexpr ::std::uintptr_t rva = 0x214D4F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertexColorGradient"; using Fn = Fn_SetVertexColorGradient; };
    ::System::Void SetVertexColorGradient(::TMPro::TMP_ColorGradient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETVERTEXCOLORGRADIENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_ColorGradient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETVERTEXCOLORGRADIENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextSortingOrder = ::System::Void (*)(void*, ::TMPro::VertexSortingOrder, const ::MethodInfo*);
    struct Hook_SetTextSortingOrder { static constexpr ::std::uintptr_t rva = 0x214D4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextSortingOrder"; using Fn = Fn_SetTextSortingOrder; };
    ::System::Void SetTextSortingOrder(::TMPro::VertexSortingOrder a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXTSORTINGORDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::VertexSortingOrder, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXTSORTINGORDER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTextSortingOrder_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*);
    struct Hook_SetTextSortingOrder_2 { static constexpr ::std::uintptr_t rva = 0x214D5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextSortingOrder"; using Fn = Fn_SetTextSortingOrder_2; };
    ::System::Void SetTextSortingOrder_2(::Il2CppArray<::System::Int32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXTSORTINGORDER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXTSORTINGORDER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetFaceColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetFaceColor { static constexpr ::std::uintptr_t rva = 0x214D5010u; static constexpr int slot = 110; static constexpr ::std::string_view name = "SetFaceColor"; using Fn = Fn_SetFaceColor; };
    ::System::Void SetFaceColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETFACECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETFACECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetFaceColor(::UnityEngine::Color32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 110, a1);
    }
    using Fn_SetOutlineColor = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SetOutlineColor { static constexpr ::std::uintptr_t rva = 0x214D5020u; static constexpr int slot = 111; static constexpr ::std::string_view name = "SetOutlineColor"; using Fn = Fn_SetOutlineColor; };
    ::System::Void SetOutlineColor(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETOUTLINECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETOUTLINECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOutlineColor(::UnityEngine::Color32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 111, a1);
    }
    using Fn_SetOutlineThickness = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetOutlineThickness { static constexpr ::std::uintptr_t rva = 0x214D5030u; static constexpr int slot = 112; static constexpr ::std::string_view name = "SetOutlineThickness"; using Fn = Fn_SetOutlineThickness; };
    ::System::Void SetOutlineThickness(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETOUTLINETHICKNESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETOUTLINETHICKNESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetOutlineThickness(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 112, a1);
    }
    using Fn_SetShaderDepth = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetShaderDepth { static constexpr ::std::uintptr_t rva = 0x214D5040u; static constexpr int slot = 113; static constexpr ::std::string_view name = "SetShaderDepth"; using Fn = Fn_SetShaderDepth; };
    ::System::Void SetShaderDepth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETSHADERDEPTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETSHADERDEPTH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetShaderDepth() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 113);
    }
    using Fn_SetCulling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetCulling { static constexpr ::std::uintptr_t rva = 0x214D5050u; static constexpr int slot = 114; static constexpr ::std::string_view name = "SetCulling"; using Fn = Fn_SetCulling; };
    ::System::Void SetCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETCULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETCULLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetCulling() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 114);
    }
    using Fn_UpdateCulling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateCulling { static constexpr ::std::uintptr_t rva = 0x214D5060u; static constexpr int slot = 115; static constexpr ::std::string_view name = "UpdateCulling"; using Fn = Fn_UpdateCulling; };
    ::System::Void UpdateCulling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_UPDATECULLING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_UPDATECULLING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateCulling() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 115);
    }
    using Fn_GetPaddingForMaterial = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPaddingForMaterial { static constexpr ::std::uintptr_t rva = 0x214D5070u; static constexpr int slot = 116; static constexpr ::std::string_view name = "GetPaddingForMaterial"; using Fn = Fn_GetPaddingForMaterial; };
    ::System::Single GetPaddingForMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPADDINGFORMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPADDINGFORMATERIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_GetPaddingForMaterial() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 116);
    }
    using Fn_GetPaddingForMaterial_2 = ::System::Single (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetPaddingForMaterial_2 { static constexpr ::std::uintptr_t rva = 0x214D5140u; static constexpr int slot = 117; static constexpr ::std::string_view name = "GetPaddingForMaterial"; using Fn = Fn_GetPaddingForMaterial_2; };
    ::System::Single GetPaddingForMaterial_2(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPADDINGFORMATERIAL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPADDINGFORMATERIAL_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Single CallVirtual_GetPaddingForMaterial_2(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 117, a1);
    }
    using Fn_GetTextContainerLocalCorners = ::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextContainerLocalCorners { static constexpr ::std::uintptr_t rva = 0x214D51D0u; static constexpr int slot = 118; static constexpr ::std::string_view name = "GetTextContainerLocalCorners"; using Fn = Fn_GetTextContainerLocalCorners; };
    ::Il2CppArray<::UnityEngine::Vector3>* GetTextContainerLocalCorners(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETTEXTCONTAINERLOCALCORNERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETTEXTCONTAINERLOCALCORNERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::UnityEngine::Vector3>* CallVirtual_GetTextContainerLocalCorners() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::UnityEngine::Vector3>*>(reinterpret_cast<::Il2CppObject*>(this), 118);
    }
    using Fn_ForceMeshUpdate = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceMeshUpdate { static constexpr ::std::uintptr_t rva = 0x214D51E0u; static constexpr int slot = 119; static constexpr ::std::string_view name = "ForceMeshUpdate"; using Fn = Fn_ForceMeshUpdate; };
    ::System::Void ForceMeshUpdate(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_FORCEMESHUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_FORCEMESHUPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_ForceMeshUpdate(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 119, a1, a2);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x214D51F0u; static constexpr int slot = 120; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(::UnityEngine::Mesh* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Mesh*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry(::UnityEngine::Mesh* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 120, a1, a2);
    }
    using Fn_UpdateVertexData = ::System::Void (*)(void*, ::TMPro::TMP_VertexDataUpdateFlags, const ::MethodInfo*);
    struct Hook_UpdateVertexData { static constexpr ::std::uintptr_t rva = 0x214D5200u; static constexpr int slot = 121; static constexpr ::std::string_view name = "UpdateVertexData"; using Fn = Fn_UpdateVertexData; };
    ::System::Void UpdateVertexData(::TMPro::TMP_VertexDataUpdateFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_UPDATEVERTEXDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_VertexDataUpdateFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_UPDATEVERTEXDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateVertexData(::TMPro::TMP_VertexDataUpdateFlags a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 121, a1);
    }
    using Fn_UpdateVertexData_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVertexData_2 { static constexpr ::std::uintptr_t rva = 0x214D5210u; static constexpr int slot = 122; static constexpr ::std::string_view name = "UpdateVertexData"; using Fn = Fn_UpdateVertexData_2; };
    ::System::Void UpdateVertexData_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_UPDATEVERTEXDATA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_UPDATEVERTEXDATA_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateVertexData_2() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 122);
    }
    using Fn_SetVertices = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*);
    struct Hook_SetVertices { static constexpr ::std::uintptr_t rva = 0x214D5220u; static constexpr int slot = 123; static constexpr ::std::string_view name = "SetVertices"; using Fn = Fn_SetVertices; };
    ::System::Void SetVertices(::Il2CppArray<::UnityEngine::Vector3>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Vector3>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETVERTICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetVertices(::Il2CppArray<::UnityEngine::Vector3>* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 123, a1);
    }
    using Fn_UpdateMeshPadding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMeshPadding { static constexpr ::std::uintptr_t rva = 0x214D5230u; static constexpr int slot = 124; static constexpr ::std::string_view name = "UpdateMeshPadding"; using Fn = Fn_UpdateMeshPadding; };
    ::System::Void UpdateMeshPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_UPDATEMESHPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_UPDATEMESHPADDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMeshPadding() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 124);
    }
    using Fn_CrossFadeColor = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CrossFadeColor { static constexpr ::std::uintptr_t rva = 0x214D5240u; static constexpr int slot = 52; static constexpr ::std::string_view name = "CrossFadeColor"; using Fn = Fn_CrossFadeColor; };
    ::System::Void CrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CROSSFADECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CROSSFADECOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_CrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2, a3, a4);
    }
    using Fn_CrossFadeAlpha = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CrossFadeAlpha { static constexpr ::std::uintptr_t rva = 0x214D53B0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "CrossFadeAlpha"; using Fn = Fn_CrossFadeAlpha; };
    ::System::Void CrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CROSSFADEALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CROSSFADEALPHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_CrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2, a3);
    }
    using Fn_InternalCrossFadeColor = ::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalCrossFadeColor { static constexpr ::std::uintptr_t rva = 0x214D5460u; static constexpr int slot = 125; static constexpr ::std::string_view name = "InternalCrossFadeColor"; using Fn = Fn_InternalCrossFadeColor; };
    ::System::Void InternalCrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_INTERNALCROSSFADECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_INTERNALCROSSFADECOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalCrossFadeColor(::UnityEngine::Color a1, ::System::Single a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 125, a1, a2, a3, a4);
    }
    using Fn_InternalCrossFadeAlpha = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalCrossFadeAlpha { static constexpr ::std::uintptr_t rva = 0x214D5470u; static constexpr int slot = 126; static constexpr ::std::string_view name = "InternalCrossFadeAlpha"; using Fn = Fn_InternalCrossFadeAlpha; };
    ::System::Void InternalCrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_INTERNALCROSSFADEALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_INTERNALCROSSFADEALPHA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalCrossFadeAlpha(::System::Single a1, ::System::Single a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 126, a1, a2, a3);
    }
    using Fn_ParseInputText = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ParseInputText { static constexpr ::std::uintptr_t rva = 0x214D5480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseInputText"; using Fn = Fn_ParseInputText; };
    ::System::Void ParseInputText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_PARSEINPUTTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_PARSEINPUTTEXT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PopulateTextBackingArray = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PopulateTextBackingArray { static constexpr ::std::uintptr_t rva = 0x214D5650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateTextBackingArray"; using Fn = Fn_PopulateTextBackingArray; };
    ::System::Void PopulateTextBackingArray(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopulateTextBackingArray_2 = ::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PopulateTextBackingArray_2 { static constexpr ::std::uintptr_t rva = 0x214D6410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateTextBackingArray"; using Fn = Fn_PopulateTextBackingArray_2; };
    ::System::Void PopulateTextBackingArray_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateTextBackingArray_3 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PopulateTextBackingArray_3 { static constexpr ::std::uintptr_t rva = 0x214D66C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateTextBackingArray"; using Fn = Fn_PopulateTextBackingArray_3; };
    ::System::Void PopulateTextBackingArray_3(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateTextBackingArray_4 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_PopulateTextBackingArray_4 { static constexpr ::std::uintptr_t rva = 0x214D6870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateTextBackingArray"; using Fn = Fn_PopulateTextBackingArray_4; };
    ::System::Void PopulateTextBackingArray_4(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_POPULATETEXTBACKINGARRAY_OFFSET_4);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PopulateTextProcessingArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PopulateTextProcessingArray { static constexpr ::std::uintptr_t rva = 0x214D5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopulateTextProcessingArray"; using Fn = Fn_PopulateTextProcessingArray; };
    ::System::Void PopulateTextProcessingArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_POPULATETEXTPROCESSINGARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_POPULATETEXTPROCESSINGARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTextInternal = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetTextInternal { static constexpr ::std::uintptr_t rva = 0x214D7F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTextInternal"; using Fn = Fn_SetTextInternal; };
    ::System::Void SetTextInternal(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXTINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetText { static constexpr ::std::uintptr_t rva = 0x214D7F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText; };
    ::System::Void SetText(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetText_2 = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_2 { static constexpr ::std::uintptr_t rva = 0x214D80B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_2; };
    ::System::Void SetText_2(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetText_3 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_3 { static constexpr ::std::uintptr_t rva = 0x214D86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_3; };
    ::System::Void SetText_3(::System::String* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetText_4 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_4 { static constexpr ::std::uintptr_t rva = 0x214D8730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_4; };
    ::System::Void SetText_4(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetText_5 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_5 { static constexpr ::std::uintptr_t rva = 0x214D8780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_5; };
    ::System::Void SetText_5(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_5);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetText_6 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_6 { static constexpr ::std::uintptr_t rva = 0x214D87D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_6; };
    ::System::Void SetText_6(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetText_7 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_7 { static constexpr ::std::uintptr_t rva = 0x214D8830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_7; };
    ::System::Void SetText_7(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_7);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetText_8 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_8 { static constexpr ::std::uintptr_t rva = 0x214D8890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_8; };
    ::System::Void SetText_8(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_8 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_8);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_SetText_9 = ::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetText_9 { static constexpr ::std::uintptr_t rva = 0x214D8100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_9; };
    ::System::Void SetText_9(::System::String* a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_9 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_9);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_SetText_10 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*);
    struct Hook_SetText_10 { static constexpr ::std::uintptr_t rva = 0x214D8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_10; };
    ::System::Void SetText_10(::System::Text::StringBuilder* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_10 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_10);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText_11 = ::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetText_11 { static constexpr ::std::uintptr_t rva = 0x214D8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_11; };
    ::System::Void SetText_11(::System::Text::StringBuilder* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_11 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_11);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetText_12 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_SetText_12 { static constexpr ::std::uintptr_t rva = 0x214D9030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_12; };
    ::System::Void SetText_12(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_12 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_12);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetText_13 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetText_13 { static constexpr ::std::uintptr_t rva = 0x214D9160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetText"; using Fn = Fn_SetText_13; };
    ::System::Void SetText_13(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETTEXT_OFFSET_13 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETTEXT_OFFSET_13);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCharArray = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*);
    struct Hook_SetCharArray { static constexpr ::std::uintptr_t rva = 0x214D9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharArray"; using Fn = Fn_SetCharArray; };
    ::System::Void SetCharArray(::Il2CppArray<::System::Char>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETCHARARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETCHARARRAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCharArray_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCharArray_2 { static constexpr ::std::uintptr_t rva = 0x214D9050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharArray"; using Fn = Fn_SetCharArray_2; };
    ::System::Void SetCharArray_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETCHARARRAY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETCHARARRAY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStyle = ::TMPro::TMP_Style* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStyle { static constexpr ::std::uintptr_t rva = 0x214D0BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyle"; using Fn = Fn_GetStyle; };
    ::TMPro::TMP_Style* GetStyle(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETSTYLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_Style* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETSTYLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceOpeningStyleTag = ::System::Boolean (*)(void*, ::TMPro::TMP_Text__TextBackingContainer*, ::System::Int32, ::System::Int32*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReplaceOpeningStyleTag { static constexpr ::std::uintptr_t rva = 0x214D71F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceOpeningStyleTag"; using Fn = Fn_ReplaceOpeningStyleTag; };
    ::System::Boolean ReplaceOpeningStyleTag(::TMPro::TMP_Text__TextBackingContainer* a1, ::System::Int32 a2, ::System::Int32* a3, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>** a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REPLACEOPENINGSTYLETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_Text__TextBackingContainer*, ::System::Int32, ::System::Int32*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REPLACEOPENINGSTYLETAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReplaceOpeningStyleTag_2 = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReplaceOpeningStyleTag_2 { static constexpr ::std::uintptr_t rva = 0x214D9590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceOpeningStyleTag"; using Fn = Fn_ReplaceOpeningStyleTag_2; };
    ::System::Boolean ReplaceOpeningStyleTag_2(::Il2CppArray<::System::Int32>** a1, ::System::Int32 a2, ::System::Int32* a3, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>** a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REPLACEOPENINGSTYLETAG_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REPLACEOPENINGSTYLETAG_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReplaceClosingStyleTag = ::System::Void (*)(void*, ::TMPro::TMP_Text__TextBackingContainer*, ::System::Int32, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReplaceClosingStyleTag { static constexpr ::std::uintptr_t rva = 0x214D7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceClosingStyleTag"; using Fn = Fn_ReplaceClosingStyleTag; };
    ::System::Void ReplaceClosingStyleTag(::TMPro::TMP_Text__TextBackingContainer* a1, ::System::Int32 a2, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>** a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REPLACECLOSINGSTYLETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text__TextBackingContainer*, ::System::Int32, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REPLACECLOSINGSTYLETAG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ReplaceClosingStyleTag_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReplaceClosingStyleTag_2 { static constexpr ::std::uintptr_t rva = 0x214D9A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceClosingStyleTag"; using Fn = Fn_ReplaceClosingStyleTag_2; };
    ::System::Void ReplaceClosingStyleTag_2(::Il2CppArray<::System::Int32>** a1, ::System::Int32 a2, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>** a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REPLACECLOSINGSTYLETAG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REPLACECLOSINGSTYLETAG_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InsertOpeningStyleTag = ::System::Boolean (*)(void*, ::TMPro::TMP_Style*, ::System::Int32, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_InsertOpeningStyleTag { static constexpr ::std::uintptr_t rva = 0x214D6A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertOpeningStyleTag"; using Fn = Fn_InsertOpeningStyleTag; };
    ::System::Boolean InsertOpeningStyleTag(::TMPro::TMP_Style* a1, ::System::Int32 a2, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>** a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_INSERTOPENINGSTYLETAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_Style*, ::System::Int32, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_INSERTOPENINGSTYLETAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InsertClosingStyleTag = ::System::Void (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_InsertClosingStyleTag { static constexpr ::std::uintptr_t rva = 0x214D7AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertClosingStyleTag"; using Fn = Fn_InsertClosingStyleTag; };
    ::System::Void InsertClosingStyleTag(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>** a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_INSERTCLOSINGSTYLETAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_INSERTCLOSINGSTYLETAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMarkupTagHashCode = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMarkupTagHashCode { static constexpr ::std::uintptr_t rva = 0x214D9470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkupTagHashCode"; using Fn = Fn_GetMarkupTagHashCode; };
    ::System::Int32 GetMarkupTagHashCode(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETMARKUPTAGHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETMARKUPTAGHASHCODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMarkupTagHashCode_2 = ::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMarkupTagHashCode_2 { static constexpr ::std::uintptr_t rva = 0x214D70C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMarkupTagHashCode"; using Fn = Fn_GetMarkupTagHashCode_2; };
    ::System::Int32 GetMarkupTagHashCode_2(::TMPro::TMP_Text__TextBackingContainer a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETMARKUPTAGHASHCODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETMARKUPTAGHASHCODE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetStyleHashCode = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetStyleHashCode { static constexpr ::std::uintptr_t rva = 0x214D9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyleHashCode"; using Fn = Fn_GetStyleHashCode; };
    ::System::Int32 GetStyleHashCode(::Il2CppArray<::System::Int32>** a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETSTYLEHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETSTYLEHASHCODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetStyleHashCode_2 = ::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetStyleHashCode_2 { static constexpr ::std::uintptr_t rva = 0x214D9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStyleHashCode"; using Fn = Fn_GetStyleHashCode_2; };
    ::System::Int32 GetStyleHashCode_2(::TMPro::TMP_Text__TextBackingContainer* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETSTYLEHASHCODE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETSTYLEHASHCODE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddFloatToInternalTextBackingArray = ::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AddFloatToInternalTextBackingArray { static constexpr ::std::uintptr_t rva = 0x214D8900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddFloatToInternalTextBackingArray"; using Fn = Fn_AddFloatToInternalTextBackingArray; };
    ::System::Void AddFloatToInternalTextBackingArray(::System::Single a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ADDFLOATTOINTERNALTEXTBACKINGARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ADDFLOATTOINTERNALTEXTBACKINGARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AddIntegerToInternalTextBackingArray = ::System::Void (*)(void*, ::System::Double, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AddIntegerToInternalTextBackingArray { static constexpr ::std::uintptr_t rva = 0x214DA000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddIntegerToInternalTextBackingArray"; using Fn = Fn_AddIntegerToInternalTextBackingArray; };
    ::System::Void AddIntegerToInternalTextBackingArray(::System::Double a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ADDINTEGERTOINTERNALTEXTBACKINGARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ADDINTEGERTOINTERNALTEXTBACKINGARRAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_InternalTextBackingArrayToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_InternalTextBackingArrayToString { static constexpr ::std::uintptr_t rva = 0x214CF690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalTextBackingArrayToString"; using Fn = Fn_InternalTextBackingArrayToString; };
    ::System::String* InternalTextBackingArrayToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_INTERNALTEXTBACKINGARRAYTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_INTERNALTEXTBACKINGARRAYTOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetArraySizes = ::System::Int32 (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, const ::MethodInfo*);
    struct Hook_SetArraySizes { static constexpr ::std::uintptr_t rva = 0x214DA240u; static constexpr int slot = 127; static constexpr ::std::string_view name = "SetArraySizes"; using Fn = Fn_SetArraySizes; };
    ::System::Int32 SetArraySizes(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETARRAYSIZES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETARRAYSIZES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_SetArraySizes(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 127, a1);
    }
    using Fn_GetPreferredValues = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreferredValues { static constexpr ::std::uintptr_t rva = 0x214DA250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredValues"; using Fn = Fn_GetPreferredValues; };
    ::UnityEngine::Vector2 GetPreferredValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreferredValues_2 = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPreferredValues_2 { static constexpr ::std::uintptr_t rva = 0x214DA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredValues"; using Fn = Fn_GetPreferredValues_2; };
    ::UnityEngine::Vector2 GetPreferredValues_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPreferredValues_3 = ::UnityEngine::Vector2 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPreferredValues_3 { static constexpr ::std::uintptr_t rva = 0x214DA600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredValues"; using Fn = Fn_GetPreferredValues_3; };
    ::UnityEngine::Vector2 GetPreferredValues_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreferredValues_4 = ::UnityEngine::Vector2 (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_GetPreferredValues_4 { static constexpr ::std::uintptr_t rva = 0x214DA7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredValues"; using Fn = Fn_GetPreferredValues_4; };
    ::UnityEngine::Vector2 GetPreferredValues_4(::System::String* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::String*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDVALUES_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPreferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreferredWidth { static constexpr ::std::uintptr_t rva = 0x214D4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredWidth"; using Fn = Fn_GetPreferredWidth; };
    ::System::Single GetPreferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreferredWidth_2 = ::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetPreferredWidth_2 { static constexpr ::std::uintptr_t rva = 0x214DA3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredWidth"; using Fn = Fn_GetPreferredWidth_2; };
    ::System::Single GetPreferredWidth_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDWIDTH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDWIDTH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPreferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetPreferredHeight { static constexpr ::std::uintptr_t rva = 0x214D4AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredHeight"; using Fn = Fn_GetPreferredHeight; };
    ::System::Single GetPreferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPreferredHeight_2 = ::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetPreferredHeight_2 { static constexpr ::std::uintptr_t rva = 0x214DA4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredHeight"; using Fn = Fn_GetPreferredHeight_2; };
    ::System::Single GetPreferredHeight_2(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPREFERREDHEIGHT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPREFERREDHEIGHT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRenderedValues = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRenderedValues { static constexpr ::std::uintptr_t rva = 0x214DA9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderedValues"; using Fn = Fn_GetRenderedValues; };
    ::UnityEngine::Vector2 GetRenderedValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETRENDEREDVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETRENDEREDVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderedValues_2 = ::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRenderedValues_2 { static constexpr ::std::uintptr_t rva = 0x214DAA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderedValues"; using Fn = Fn_GetRenderedValues_2; };
    ::UnityEngine::Vector2 GetRenderedValues_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETRENDEREDVALUES_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETRENDEREDVALUES_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRenderedWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRenderedWidth { static constexpr ::std::uintptr_t rva = 0x214D4D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderedWidth"; using Fn = Fn_GetRenderedWidth; };
    ::System::Single GetRenderedWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETRENDEREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETRENDEREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderedWidth_2 = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRenderedWidth_2 { static constexpr ::std::uintptr_t rva = 0x214DAC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderedWidth"; using Fn = Fn_GetRenderedWidth_2; };
    ::System::Single GetRenderedWidth_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETRENDEREDWIDTH_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETRENDEREDWIDTH_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRenderedHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_GetRenderedHeight { static constexpr ::std::uintptr_t rva = 0x214D4DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderedHeight"; using Fn = Fn_GetRenderedHeight; };
    ::System::Single GetRenderedHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETRENDEREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETRENDEREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRenderedHeight_2 = ::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetRenderedHeight_2 { static constexpr ::std::uintptr_t rva = 0x214DAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRenderedHeight"; using Fn = Fn_GetRenderedHeight_2; };
    ::System::Single GetRenderedHeight_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETRENDEREDHEIGHT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETRENDEREDHEIGHT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CalculatePreferredValues = ::UnityEngine::Vector2 (*)(void*, ::System::Single*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CalculatePreferredValues { static constexpr ::std::uintptr_t rva = 0x214DACA0u; static constexpr int slot = 128; static constexpr ::std::string_view name = "CalculatePreferredValues"; using Fn = Fn_CalculatePreferredValues; };
    ::UnityEngine::Vector2 CalculatePreferredValues(::System::Single* a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CALCULATEPREFERREDVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single*, ::UnityEngine::Vector2, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CALCULATEPREFERREDVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_CalculatePreferredValues(::System::Single* a1, ::UnityEngine::Vector2 a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 128, a1, a2, a3, a4);
    }
    using Fn_GetCompoundBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetCompoundBounds { static constexpr ::std::uintptr_t rva = 0x214E4320u; static constexpr int slot = 129; static constexpr ::std::string_view name = "GetCompoundBounds"; using Fn = Fn_GetCompoundBounds; };
    ::UnityEngine::Bounds GetCompoundBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETCOMPOUNDBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETCOMPOUNDBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_GetCompoundBounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 129);
    }
    using Fn_GetCanvasSpaceClippingRect = ::UnityEngine::Rect (*)(void*, const ::MethodInfo*);
    struct Hook_GetCanvasSpaceClippingRect { static constexpr ::std::uintptr_t rva = 0x214E4340u; static constexpr int slot = 130; static constexpr ::std::string_view name = "GetCanvasSpaceClippingRect"; using Fn = Fn_GetCanvasSpaceClippingRect; };
    ::UnityEngine::Rect GetCanvasSpaceClippingRect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETCANVASSPACECLIPPINGRECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Rect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETCANVASSPACECLIPPINGRECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Rect CallVirtual_GetCanvasSpaceClippingRect() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Rect>(reinterpret_cast<::Il2CppObject*>(this), 130);
    }
    using Fn_GetTextBounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_GetTextBounds { static constexpr ::std::uintptr_t rva = 0x214D4180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextBounds"; using Fn = Fn_GetTextBounds; };
    ::UnityEngine::Bounds GetTextBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETTEXTBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETTEXTBOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTextBounds_2 = ::UnityEngine::Bounds (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetTextBounds_2 { static constexpr ::std::uintptr_t rva = 0x214DAA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextBounds"; using Fn = Fn_GetTextBounds_2; };
    ::UnityEngine::Bounds GetTextBounds_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETTEXTBOUNDS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETTEXTBOUNDS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AdjustLineOffset = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_AdjustLineOffset { static constexpr ::std::uintptr_t rva = 0x214E4350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AdjustLineOffset"; using Fn = Fn_AdjustLineOffset; };
    ::System::Void AdjustLineOffset(::System::Int32 a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ADJUSTLINEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ADJUSTLINEOFFSET_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ResizeLineExtents = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ResizeLineExtents { static constexpr ::std::uintptr_t rva = 0x214E4600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResizeLineExtents"; using Fn = Fn_ResizeLineExtents; };
    ::System::Void ResizeLineExtents(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_RESIZELINEEXTENTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_RESIZELINEEXTENTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextInfo = ::TMPro::TMP_TextInfo* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetTextInfo { static constexpr ::std::uintptr_t rva = 0x214E47E0u; static constexpr int slot = 131; static constexpr ::std::string_view name = "GetTextInfo"; using Fn = Fn_GetTextInfo; };
    ::TMPro::TMP_TextInfo* GetTextInfo(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETTEXTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_TextInfo* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETTEXTINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::TMPro::TMP_TextInfo* CallVirtual_GetTextInfo(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::TMPro::TMP_TextInfo*>(reinterpret_cast<::Il2CppObject*>(this), 131, a1);
    }
    using Fn_ComputeMarginSize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ComputeMarginSize { static constexpr ::std::uintptr_t rva = 0x214E47F0u; static constexpr int slot = 132; static constexpr ::std::string_view name = "ComputeMarginSize"; using Fn = Fn_ComputeMarginSize; };
    ::System::Void ComputeMarginSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_COMPUTEMARGINSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_COMPUTEMARGINSIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ComputeMarginSize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 132);
    }
    using Fn_InsertNewLine = ::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean*, ::System::Single*, const ::MethodInfo*);
    struct Hook_InsertNewLine { static constexpr ::std::uintptr_t rva = 0x214E4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertNewLine"; using Fn = Fn_InsertNewLine; };
    ::System::Void InsertNewLine(::System::Int32 a1, ::System::Single a2, ::System::Single a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::System::Single a8, ::System::Single a9, ::System::Boolean* a10, ::System::Single* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_INSERTNEWLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Boolean*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_INSERTNEWLINE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_SaveWordWrappingState = ::System::Void (*)(void*, ::TMPro::WordWrapState*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SaveWordWrappingState { static constexpr ::std::uintptr_t rva = 0x214E3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveWordWrappingState"; using Fn = Fn_SaveWordWrappingState; };
    ::System::Void SaveWordWrappingState(::TMPro::WordWrapState* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SAVEWORDWRAPPINGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::WordWrapState*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SAVEWORDWRAPPINGSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RestoreWordWrappingState = ::System::Int32 (*)(void*, ::TMPro::WordWrapState*, const ::MethodInfo*);
    struct Hook_RestoreWordWrappingState { static constexpr ::std::uintptr_t rva = 0x214E3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestoreWordWrappingState"; using Fn = Fn_RestoreWordWrappingState; };
    ::System::Int32 RestoreWordWrappingState(::TMPro::WordWrapState* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_RESTOREWORDWRAPPINGSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::TMPro::WordWrapState*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_RESTOREWORDWRAPPINGSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SaveGlyphVertexInfo = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SaveGlyphVertexInfo { static constexpr ::std::uintptr_t rva = 0x214E4DD0u; static constexpr int slot = 133; static constexpr ::std::string_view name = "SaveGlyphVertexInfo"; using Fn = Fn_SaveGlyphVertexInfo; };
    ::System::Void SaveGlyphVertexInfo(::System::Single a1, ::System::Single a2, ::UnityEngine::Color32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SAVEGLYPHVERTEXINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SAVEGLYPHVERTEXINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_SaveGlyphVertexInfo(::System::Single a1, ::System::Single a2, ::UnityEngine::Color32 a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 133, a1, a2, a3);
    }
    using Fn_SaveSpriteVertexInfo = ::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_SaveSpriteVertexInfo { static constexpr ::std::uintptr_t rva = 0x214E5C60u; static constexpr int slot = 134; static constexpr ::std::string_view name = "SaveSpriteVertexInfo"; using Fn = Fn_SaveSpriteVertexInfo; };
    ::System::Void SaveSpriteVertexInfo(::UnityEngine::Color32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SAVESPRITEVERTEXINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SAVESPRITEVERTEXINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SaveSpriteVertexInfo(::UnityEngine::Color32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 134, a1);
    }
    using Fn_FillCharacterVertexBuffers = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillCharacterVertexBuffers { static constexpr ::std::uintptr_t rva = 0x214E6F70u; static constexpr int slot = 135; static constexpr ::std::string_view name = "FillCharacterVertexBuffers"; using Fn = Fn_FillCharacterVertexBuffers; };
    ::System::Void FillCharacterVertexBuffers(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_FILLCHARACTERVERTEXBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_FILLCHARACTERVERTEXBUFFERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FillCharacterVertexBuffers(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 135, a1, a2);
    }
    using Fn_FillCharacterVertexBuffers_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FillCharacterVertexBuffers_2 { static constexpr ::std::uintptr_t rva = 0x214E7720u; static constexpr int slot = 136; static constexpr ::std::string_view name = "FillCharacterVertexBuffers"; using Fn = Fn_FillCharacterVertexBuffers_2; };
    ::System::Void FillCharacterVertexBuffers_2(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_FILLCHARACTERVERTEXBUFFERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_FILLCHARACTERVERTEXBUFFERS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_FillCharacterVertexBuffers_2(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 136, a1, a2, a3);
    }
    using Fn_FillSpriteVertexBuffers = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_FillSpriteVertexBuffers { static constexpr ::std::uintptr_t rva = 0x214E8390u; static constexpr int slot = 137; static constexpr ::std::string_view name = "FillSpriteVertexBuffers"; using Fn = Fn_FillSpriteVertexBuffers; };
    ::System::Void FillSpriteVertexBuffers(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_FILLSPRITEVERTEXBUFFERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_FILLSPRITEVERTEXBUFFERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_FillSpriteVertexBuffers(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 137, a1, a2);
    }
    using Fn_DrawUnderlineMesh = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_DrawUnderlineMesh { static constexpr ::std::uintptr_t rva = 0x214E8B40u; static constexpr int slot = 138; static constexpr ::std::string_view name = "DrawUnderlineMesh"; using Fn = Fn_DrawUnderlineMesh; };
    ::System::Void DrawUnderlineMesh(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::Color32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_DRAWUNDERLINEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_DRAWUNDERLINEMESH_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Void CallVirtual_DrawUnderlineMesh(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, ::UnityEngine::Color32 a8) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 138, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_DrawTextHighlight = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32*, ::UnityEngine::Color32, const ::MethodInfo*);
    struct Hook_DrawTextHighlight { static constexpr ::std::uintptr_t rva = 0x214E9AE0u; static constexpr int slot = 139; static constexpr ::std::string_view name = "DrawTextHighlight"; using Fn = Fn_DrawTextHighlight; };
    ::System::Void DrawTextHighlight(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32* a3, ::UnityEngine::Color32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_DRAWTEXTHIGHLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32*, ::UnityEngine::Color32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_DRAWTEXTHIGHLIGHT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_DrawTextHighlight(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Int32* a3, ::UnityEngine::Color32 a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 139, a1, a2, a3, a4);
    }
    using Fn_LoadDefaultSettings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadDefaultSettings { static constexpr ::std::uintptr_t rva = 0x214EA020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadDefaultSettings"; using Fn = Fn_LoadDefaultSettings; };
    ::System::Void LoadDefaultSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_LOADDEFAULTSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_LOADDEFAULTSETTINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialCharacters = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_GetSpecialCharacters { static constexpr ::std::uintptr_t rva = 0x214EA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialCharacters"; using Fn = Fn_GetSpecialCharacters; };
    ::System::Void GetSpecialCharacters(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETSPECIALCHARACTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETSPECIALCHARACTERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEllipsisSpecialCharacter = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_GetEllipsisSpecialCharacter { static constexpr ::std::uintptr_t rva = 0x214EA6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEllipsisSpecialCharacter"; using Fn = Fn_GetEllipsisSpecialCharacter; };
    ::System::Void GetEllipsisSpecialCharacter(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETELLIPSISSPECIALCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETELLIPSISSPECIALCHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnderlineSpecialCharacter = ::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_GetUnderlineSpecialCharacter { static constexpr ::std::uintptr_t rva = 0x214E98C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnderlineSpecialCharacter"; using Fn = Fn_GetUnderlineSpecialCharacter; };
    ::System::Void GetUnderlineSpecialCharacter(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUNDERLINESPECIALCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUNDERLINESPECIALCHARACTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceTagWithCharacter = ::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Char, const ::MethodInfo*);
    struct Hook_ReplaceTagWithCharacter { static constexpr ::std::uintptr_t rva = 0x214EAB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceTagWithCharacter"; using Fn = Fn_ReplaceTagWithCharacter; };
    ::System::Void ReplaceTagWithCharacter(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Char a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_REPLACETAGWITHCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_REPLACETAGWITHCHARACTER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetFontAssetForWeight = ::TMPro::TMP_FontAsset* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFontAssetForWeight { static constexpr ::std::uintptr_t rva = 0x214EAC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFontAssetForWeight"; using Fn = Fn_GetFontAssetForWeight; };
    ::TMPro::TMP_FontAsset* GetFontAssetForWeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETFONTASSETFORWEIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETFONTASSETFORWEIGHT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextElement = ::TMPro::TMP_TextElement* (*)(void*, ::System::UInt32, ::TMPro::TMP_FontAsset*, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetTextElement { static constexpr ::std::uintptr_t rva = 0x214EACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextElement"; using Fn = Fn_GetTextElement; };
    ::TMPro::TMP_TextElement* GetTextElement(::System::UInt32 a1, ::TMPro::TMP_FontAsset* a2, ::TMPro::FontStyles a3, ::TMPro::FontWeight a4, ::System::Boolean* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETTEXTELEMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_TextElement* (*)(void*, ::System::UInt32, ::TMPro::TMP_FontAsset*, ::TMPro::FontStyles, ::TMPro::FontWeight, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETTEXTELEMENT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_SetActiveSubMeshes = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetActiveSubMeshes { static constexpr ::std::uintptr_t rva = 0x214EB310u; static constexpr int slot = 140; static constexpr ::std::string_view name = "SetActiveSubMeshes"; using Fn = Fn_SetActiveSubMeshes; };
    ::System::Void SetActiveSubMeshes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_SETACTIVESUBMESHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_SETACTIVESUBMESHES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetActiveSubMeshes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 140, a1);
    }
    using Fn_DestroySubMeshObjects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroySubMeshObjects { static constexpr ::std::uintptr_t rva = 0x214EB320u; static constexpr int slot = 141; static constexpr ::std::string_view name = "DestroySubMeshObjects"; using Fn = Fn_DestroySubMeshObjects; };
    ::System::Void DestroySubMeshObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_DESTROYSUBMESHOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_DESTROYSUBMESHOBJECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroySubMeshObjects() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 141);
    }
    using Fn_ClearMesh = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearMesh { static constexpr ::std::uintptr_t rva = 0x214EB330u; static constexpr int slot = 142; static constexpr ::std::string_view name = "ClearMesh"; using Fn = Fn_ClearMesh; };
    ::System::Void ClearMesh(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CLEARMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CLEARMESH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearMesh() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 142);
    }
    using Fn_ClearMesh_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearMesh_2 { static constexpr ::std::uintptr_t rva = 0x214EB340u; static constexpr int slot = 143; static constexpr ::std::string_view name = "ClearMesh"; using Fn = Fn_ClearMesh_2; };
    ::System::Void ClearMesh_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CLEARMESH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CLEARMESH_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearMesh_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 143, a1);
    }
    using Fn_GetParsedText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParsedText { static constexpr ::std::uintptr_t rva = 0x214EB350u; static constexpr int slot = 144; static constexpr ::std::string_view name = "GetParsedText"; using Fn = Fn_GetParsedText; };
    ::System::String* GetParsedText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETPARSEDTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETPARSEDTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetParsedText() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 144);
    }
    using Fn_IsSelfOrLinkedAncestor = ::System::Boolean (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_IsSelfOrLinkedAncestor { static constexpr ::std::uintptr_t rva = 0x214D2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSelfOrLinkedAncestor"; using Fn = Fn_IsSelfOrLinkedAncestor; };
    ::System::Boolean IsSelfOrLinkedAncestor(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_ISSELFORLINKEDANCESTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_ISSELFORLINKEDANCESTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseLinkedTextComponent = ::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*);
    struct Hook_ReleaseLinkedTextComponent { static constexpr ::std::uintptr_t rva = 0x214D29F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseLinkedTextComponent"; using Fn = Fn_ReleaseLinkedTextComponent; };
    ::System::Void ReleaseLinkedTextComponent(::TMPro::TMP_Text* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_RELEASELINKEDTEXTCOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_Text*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_RELEASELINKEDTEXTCOMPONENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PackUV = ::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PackUV { static constexpr ::std::uintptr_t rva = 0x214E9AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackUV"; using Fn = Fn_PackUV; };
    ::UnityEngine::Vector2 PackUV(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_PACKUV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_PACKUV_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PackUV_2 = ::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PackUV_2 { static constexpr ::std::uintptr_t rva = 0x214EB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PackUV"; using Fn = Fn_PackUV_2; };
    ::System::Single PackUV_2(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_PACKUV_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_PACKUV_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InternalUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalUpdate { static constexpr ::std::uintptr_t rva = 0x214EB500u; static constexpr int slot = 145; static constexpr ::std::string_view name = "InternalUpdate"; using Fn = Fn_InternalUpdate; };
    ::System::Void InternalUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_INTERNALUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_INTERNALUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_InternalUpdate() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 145);
    }
    using Fn_HexToInt = ::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_HexToInt { static constexpr ::std::uintptr_t rva = 0x214EB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexToInt"; using Fn = Fn_HexToInt; };
    ::System::Int32 HexToInt(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_HEXTOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_HEXTOINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUTF16 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF16 { static constexpr ::std::uintptr_t rva = 0x214EB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF16"; using Fn = Fn_GetUTF16; };
    ::System::Int32 GetUTF16(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF16_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF16_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF16_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF16_2 { static constexpr ::std::uintptr_t rva = 0x214D9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF16"; using Fn = Fn_GetUTF16_2; };
    ::System::Int32 GetUTF16_2(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF16_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF16_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF16_3 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF16_3 { static constexpr ::std::uintptr_t rva = 0x214EB680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF16"; using Fn = Fn_GetUTF16_3; };
    ::System::Int32 GetUTF16_3(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF16_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF16_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF16_4 = ::System::Int32 (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF16_4 { static constexpr ::std::uintptr_t rva = 0x214EB720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF16"; using Fn = Fn_GetUTF16_4; };
    ::System::Int32 GetUTF16_4(::System::Text::StringBuilder* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF16_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF16_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF16_5 = ::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF16_5 { static constexpr ::std::uintptr_t rva = 0x214D6EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF16"; using Fn = Fn_GetUTF16_5; };
    ::System::Int32 GetUTF16_5(::TMPro::TMP_Text__TextBackingContainer a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF16_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF16_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF32 = ::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF32 { static constexpr ::std::uintptr_t rva = 0x214EB7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF32"; using Fn = Fn_GetUTF32; };
    ::System::Int32 GetUTF32(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF32_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF32_2 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF32_2 { static constexpr ::std::uintptr_t rva = 0x214D9300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF32"; using Fn = Fn_GetUTF32_2; };
    ::System::Int32 GetUTF32_2(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF32_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF32_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF32_3 = ::System::Int32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF32_3 { static constexpr ::std::uintptr_t rva = 0x214EBA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF32"; using Fn = Fn_GetUTF32_3; };
    ::System::Int32 GetUTF32_3(::Il2CppArray<::System::UInt32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF32_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF32_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF32_4 = ::System::Int32 (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF32_4 { static constexpr ::std::uintptr_t rva = 0x214EBBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF32"; using Fn = Fn_GetUTF32_4; };
    ::System::Int32 GetUTF32_4(::System::Text::StringBuilder* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF32_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Text::StringBuilder*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF32_OFFSET_4);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUTF32_5 = ::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUTF32_5 { static constexpr ::std::uintptr_t rva = 0x214D6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUTF32"; using Fn = Fn_GetUTF32_5; };
    ::System::Int32 GetUTF32_5(::TMPro::TMP_Text__TextBackingContainer a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETUTF32_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::TMPro::TMP_Text__TextBackingContainer, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETUTF32_OFFSET_5);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HexCharsToColor = ::UnityEngine::Color32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HexCharsToColor { static constexpr ::std::uintptr_t rva = 0x214EBCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexCharsToColor"; using Fn = Fn_HexCharsToColor; };
    ::UnityEngine::Color32 HexCharsToColor(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_HEXCHARSTOCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_HEXCHARSTOCOLOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HexCharsToColor_2 = ::UnityEngine::Color32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_HexCharsToColor_2 { static constexpr ::std::uintptr_t rva = 0x214EC200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexCharsToColor"; using Fn = Fn_HexCharsToColor_2; };
    ::UnityEngine::Color32 HexCharsToColor_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_HEXCHARSTOCOLOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_HEXCHARSTOCOLOR_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetAttributeParameters = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_GetAttributeParameters { static constexpr ::std::uintptr_t rva = 0x214EC460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributeParameters"; using Fn = Fn_GetAttributeParameters; };
    ::System::Int32 GetAttributeParameters(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Single>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_GETATTRIBUTEPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_GETATTRIBUTEPARAMETERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertToFloat = ::System::Single (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConvertToFloat { static constexpr ::std::uintptr_t rva = 0x214EC690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToFloat"; using Fn = Fn_ConvertToFloat; };
    ::System::Single ConvertToFloat(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CONVERTTOFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CONVERTTOFLOAT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertToFloat_2 = ::System::Single (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ConvertToFloat_2 { static constexpr ::std::uintptr_t rva = 0x214EC500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToFloat"; using Fn = Fn_ConvertToFloat_2; };
    ::System::Single ConvertToFloat_2(::Il2CppArray<::System::Char>* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_CONVERTTOFLOAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::Il2CppArray<::System::Char>*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_CONVERTTOFLOAT_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ValidateHtmlTag = ::System::Boolean (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ValidateHtmlTag { static constexpr ::std::uintptr_t rva = 0x214DD210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateHtmlTag"; using Fn = Fn_ValidateHtmlTag; };
    ::System::Boolean ValidateHtmlTag(::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>* a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_TEXT_VALIDATEHTMLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::TMPro::TMP_Text__UnicodeChar>*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_TEXT_VALIDATEHTMLTAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_Text) == 0x6E8, "TMP_Text size mismatch");
static_assert(offsetof(TMP_Text, m_text) == 0xF0, "TMP_Text.m_text offset mismatch");
static_assert(offsetof(TMP_Text, m_IsTextBackingStringDirty) == 0xF8, "TMP_Text.m_IsTextBackingStringDirty offset mismatch");
static_assert(offsetof(TMP_Text, m_TextPreprocessor) == 0x100, "TMP_Text.m_TextPreprocessor offset mismatch");
static_assert(offsetof(TMP_Text, m_isRightToLeft) == 0x108, "TMP_Text.m_isRightToLeft offset mismatch");
static_assert(offsetof(TMP_Text, m_fontAsset) == 0x110, "TMP_Text.m_fontAsset offset mismatch");
static_assert(offsetof(TMP_Text, m_currentFontAsset) == 0x118, "TMP_Text.m_currentFontAsset offset mismatch");
static_assert(offsetof(TMP_Text, m_isSDFShader) == 0x120, "TMP_Text.m_isSDFShader offset mismatch");
static_assert(offsetof(TMP_Text, m_sharedMaterial) == 0x128, "TMP_Text.m_sharedMaterial offset mismatch");
static_assert(offsetof(TMP_Text, m_currentMaterial) == 0x130, "TMP_Text.m_currentMaterial offset mismatch");
static_assert(offsetof(TMP_Text, m_currentMaterialIndex) == 0x138, "TMP_Text.m_currentMaterialIndex offset mismatch");
static_assert(offsetof(TMP_Text, m_fontSharedMaterials) == 0x140, "TMP_Text.m_fontSharedMaterials offset mismatch");
static_assert(offsetof(TMP_Text, m_fontMaterial) == 0x148, "TMP_Text.m_fontMaterial offset mismatch");
static_assert(offsetof(TMP_Text, m_fontMaterials) == 0x150, "TMP_Text.m_fontMaterials offset mismatch");
static_assert(offsetof(TMP_Text, m_isMaterialDirty) == 0x158, "TMP_Text.m_isMaterialDirty offset mismatch");
static_assert(offsetof(TMP_Text, m_fontColor32) == 0x15C, "TMP_Text.m_fontColor32 offset mismatch");
static_assert(offsetof(TMP_Text, m_fontColor) == 0x160, "TMP_Text.m_fontColor offset mismatch");
static_assert(offsetof(TMP_Text, m_underlineColor) == 0x170, "TMP_Text.m_underlineColor offset mismatch");
static_assert(offsetof(TMP_Text, m_strikethroughColor) == 0x174, "TMP_Text.m_strikethroughColor offset mismatch");
static_assert(offsetof(TMP_Text, m_enableVertexGradient) == 0x178, "TMP_Text.m_enableVertexGradient offset mismatch");
static_assert(offsetof(TMP_Text, m_colorMode) == 0x17C, "TMP_Text.m_colorMode offset mismatch");
static_assert(offsetof(TMP_Text, m_fontColorGradient) == 0x180, "TMP_Text.m_fontColorGradient offset mismatch");
static_assert(offsetof(TMP_Text, m_fontColorGradientPreset) == 0x1C0, "TMP_Text.m_fontColorGradientPreset offset mismatch");
static_assert(offsetof(TMP_Text, m_spriteAsset) == 0x1C8, "TMP_Text.m_spriteAsset offset mismatch");
static_assert(offsetof(TMP_Text, m_tintAllSprites) == 0x1D0, "TMP_Text.m_tintAllSprites offset mismatch");
static_assert(offsetof(TMP_Text, m_tintSprite) == 0x1D1, "TMP_Text.m_tintSprite offset mismatch");
static_assert(offsetof(TMP_Text, m_spriteColor) == 0x1D4, "TMP_Text.m_spriteColor offset mismatch");
static_assert(offsetof(TMP_Text, m_StyleSheet) == 0x1D8, "TMP_Text.m_StyleSheet offset mismatch");
static_assert(offsetof(TMP_Text, m_TextStyle) == 0x1E0, "TMP_Text.m_TextStyle offset mismatch");
static_assert(offsetof(TMP_Text, m_TextStyleHashCode) == 0x1E8, "TMP_Text.m_TextStyleHashCode offset mismatch");
static_assert(offsetof(TMP_Text, m_overrideHtmlColors) == 0x1EC, "TMP_Text.m_overrideHtmlColors offset mismatch");
static_assert(offsetof(TMP_Text, m_faceColor) == 0x1F0, "TMP_Text.m_faceColor offset mismatch");
static_assert(offsetof(TMP_Text, m_outlineColor) == 0x1F4, "TMP_Text.m_outlineColor offset mismatch");
static_assert(offsetof(TMP_Text, m_outlineWidth) == 0x1F8, "TMP_Text.m_outlineWidth offset mismatch");
static_assert(offsetof(TMP_Text, m_fontSize) == 0x1FC, "TMP_Text.m_fontSize offset mismatch");
static_assert(offsetof(TMP_Text, m_currentFontSize) == 0x200, "TMP_Text.m_currentFontSize offset mismatch");
static_assert(offsetof(TMP_Text, m_fontSizeBase) == 0x204, "TMP_Text.m_fontSizeBase offset mismatch");
static_assert(offsetof(TMP_Text, m_sizeStack) == 0x208, "TMP_Text.m_sizeStack offset mismatch");
static_assert(offsetof(TMP_Text, m_fontWeight) == 0x228, "TMP_Text.m_fontWeight offset mismatch");
static_assert(offsetof(TMP_Text, m_FontWeightInternal) == 0x22C, "TMP_Text.m_FontWeightInternal offset mismatch");
static_assert(offsetof(TMP_Text, m_FontWeightStack) == 0x230, "TMP_Text.m_FontWeightStack offset mismatch");
static_assert(offsetof(TMP_Text, m_enableAutoSizing) == 0x250, "TMP_Text.m_enableAutoSizing offset mismatch");
static_assert(offsetof(TMP_Text, m_maxFontSize) == 0x254, "TMP_Text.m_maxFontSize offset mismatch");
static_assert(offsetof(TMP_Text, m_minFontSize) == 0x258, "TMP_Text.m_minFontSize offset mismatch");
static_assert(offsetof(TMP_Text, m_AutoSizeIterationCount) == 0x25C, "TMP_Text.m_AutoSizeIterationCount offset mismatch");
static_assert(offsetof(TMP_Text, m_AutoSizeMaxIterationCount) == 0x260, "TMP_Text.m_AutoSizeMaxIterationCount offset mismatch");
static_assert(offsetof(TMP_Text, m_IsAutoSizePointSizeSet) == 0x264, "TMP_Text.m_IsAutoSizePointSizeSet offset mismatch");
static_assert(offsetof(TMP_Text, m_fontSizeMin) == 0x268, "TMP_Text.m_fontSizeMin offset mismatch");
static_assert(offsetof(TMP_Text, m_fontSizeMax) == 0x26C, "TMP_Text.m_fontSizeMax offset mismatch");
static_assert(offsetof(TMP_Text, m_fontStyle) == 0x270, "TMP_Text.m_fontStyle offset mismatch");
static_assert(offsetof(TMP_Text, m_FontStyleInternal) == 0x274, "TMP_Text.m_FontStyleInternal offset mismatch");
static_assert(offsetof(TMP_Text, m_fontStyleStack) == 0x278, "TMP_Text.m_fontStyleStack offset mismatch");
static_assert(offsetof(TMP_Text, m_isUsingBold) == 0x282, "TMP_Text.m_isUsingBold offset mismatch");
static_assert(offsetof(TMP_Text, m_HorizontalAlignment) == 0x284, "TMP_Text.m_HorizontalAlignment offset mismatch");
static_assert(offsetof(TMP_Text, m_VerticalAlignment) == 0x288, "TMP_Text.m_VerticalAlignment offset mismatch");
static_assert(offsetof(TMP_Text, m_textAlignment) == 0x28C, "TMP_Text.m_textAlignment offset mismatch");
static_assert(offsetof(TMP_Text, m_lineJustification) == 0x290, "TMP_Text.m_lineJustification offset mismatch");
static_assert(offsetof(TMP_Text, m_lineJustificationStack) == 0x298, "TMP_Text.m_lineJustificationStack offset mismatch");
static_assert(offsetof(TMP_Text, m_textContainerLocalCorners) == 0x2B8, "TMP_Text.m_textContainerLocalCorners offset mismatch");
static_assert(offsetof(TMP_Text, m_characterSpacing) == 0x2C0, "TMP_Text.m_characterSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_cSpacing) == 0x2C4, "TMP_Text.m_cSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_monoSpacing) == 0x2C8, "TMP_Text.m_monoSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_wordSpacing) == 0x2CC, "TMP_Text.m_wordSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_lineSpacing) == 0x2D0, "TMP_Text.m_lineSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_lineSpacingDelta) == 0x2D4, "TMP_Text.m_lineSpacingDelta offset mismatch");
static_assert(offsetof(TMP_Text, m_lineHeight) == 0x2D8, "TMP_Text.m_lineHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_IsDrivenLineSpacing) == 0x2DC, "TMP_Text.m_IsDrivenLineSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_lineSpacingMax) == 0x2E0, "TMP_Text.m_lineSpacingMax offset mismatch");
static_assert(offsetof(TMP_Text, m_paragraphSpacing) == 0x2E4, "TMP_Text.m_paragraphSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_charWidthMaxAdj) == 0x2E8, "TMP_Text.m_charWidthMaxAdj offset mismatch");
static_assert(offsetof(TMP_Text, m_charWidthAdjDelta) == 0x2EC, "TMP_Text.m_charWidthAdjDelta offset mismatch");
static_assert(offsetof(TMP_Text, m_enableWordWrapping) == 0x2F0, "TMP_Text.m_enableWordWrapping offset mismatch");
static_assert(offsetof(TMP_Text, m_isCharacterWrappingEnabled) == 0x2F1, "TMP_Text.m_isCharacterWrappingEnabled offset mismatch");
static_assert(offsetof(TMP_Text, m_isNonBreakingSpace) == 0x2F2, "TMP_Text.m_isNonBreakingSpace offset mismatch");
static_assert(offsetof(TMP_Text, m_isIgnoringAlignment) == 0x2F3, "TMP_Text.m_isIgnoringAlignment offset mismatch");
static_assert(offsetof(TMP_Text, m_wordWrappingRatios) == 0x2F4, "TMP_Text.m_wordWrappingRatios offset mismatch");
static_assert(offsetof(TMP_Text, m_overflowMode) == 0x2F8, "TMP_Text.m_overflowMode offset mismatch");
static_assert(offsetof(TMP_Text, m_firstOverflowCharacterIndex) == 0x2FC, "TMP_Text.m_firstOverflowCharacterIndex offset mismatch");
static_assert(offsetof(TMP_Text, m_linkedTextComponent) == 0x300, "TMP_Text.m_linkedTextComponent offset mismatch");
static_assert(offsetof(TMP_Text, parentLinkedComponent) == 0x308, "TMP_Text.parentLinkedComponent offset mismatch");
static_assert(offsetof(TMP_Text, m_isTextTruncated) == 0x310, "TMP_Text.m_isTextTruncated offset mismatch");
static_assert(offsetof(TMP_Text, m_enableKerning) == 0x311, "TMP_Text.m_enableKerning offset mismatch");
static_assert(offsetof(TMP_Text, m_GlyphHorizontalAdvanceAdjustment) == 0x314, "TMP_Text.m_GlyphHorizontalAdvanceAdjustment offset mismatch");
static_assert(offsetof(TMP_Text, m_enableExtraPadding) == 0x318, "TMP_Text.m_enableExtraPadding offset mismatch");
static_assert(offsetof(TMP_Text, checkPaddingRequired) == 0x319, "TMP_Text.checkPaddingRequired offset mismatch");
static_assert(offsetof(TMP_Text, m_isRichText) == 0x31A, "TMP_Text.m_isRichText offset mismatch");
static_assert(offsetof(TMP_Text, m_parseCtrlCharacters) == 0x31B, "TMP_Text.m_parseCtrlCharacters offset mismatch");
static_assert(offsetof(TMP_Text, m_isOverlay) == 0x31C, "TMP_Text.m_isOverlay offset mismatch");
static_assert(offsetof(TMP_Text, m_isOrthographic) == 0x31D, "TMP_Text.m_isOrthographic offset mismatch");
static_assert(offsetof(TMP_Text, m_isCullingEnabled) == 0x31E, "TMP_Text.m_isCullingEnabled offset mismatch");
static_assert(offsetof(TMP_Text, m_isMaskingEnabled) == 0x31F, "TMP_Text.m_isMaskingEnabled offset mismatch");
static_assert(offsetof(TMP_Text, isMaskUpdateRequired) == 0x320, "TMP_Text.isMaskUpdateRequired offset mismatch");
static_assert(offsetof(TMP_Text, m_ignoreCulling) == 0x321, "TMP_Text.m_ignoreCulling offset mismatch");
static_assert(offsetof(TMP_Text, m_horizontalMapping) == 0x324, "TMP_Text.m_horizontalMapping offset mismatch");
static_assert(offsetof(TMP_Text, m_verticalMapping) == 0x328, "TMP_Text.m_verticalMapping offset mismatch");
static_assert(offsetof(TMP_Text, m_uvLineOffset) == 0x32C, "TMP_Text.m_uvLineOffset offset mismatch");
static_assert(offsetof(TMP_Text, m_renderMode) == 0x330, "TMP_Text.m_renderMode offset mismatch");
static_assert(offsetof(TMP_Text, m_geometrySortingOrder) == 0x334, "TMP_Text.m_geometrySortingOrder offset mismatch");
static_assert(offsetof(TMP_Text, m_IsTextObjectScaleStatic) == 0x338, "TMP_Text.m_IsTextObjectScaleStatic offset mismatch");
static_assert(offsetof(TMP_Text, m_VertexBufferAutoSizeReduction) == 0x339, "TMP_Text.m_VertexBufferAutoSizeReduction offset mismatch");
static_assert(offsetof(TMP_Text, m_firstVisibleCharacter) == 0x33C, "TMP_Text.m_firstVisibleCharacter offset mismatch");
static_assert(offsetof(TMP_Text, m_maxVisibleCharacters) == 0x340, "TMP_Text.m_maxVisibleCharacters offset mismatch");
static_assert(offsetof(TMP_Text, m_maxVisibleWords) == 0x344, "TMP_Text.m_maxVisibleWords offset mismatch");
static_assert(offsetof(TMP_Text, m_maxVisibleLines) == 0x348, "TMP_Text.m_maxVisibleLines offset mismatch");
static_assert(offsetof(TMP_Text, m_useMaxVisibleDescender) == 0x34C, "TMP_Text.m_useMaxVisibleDescender offset mismatch");
static_assert(offsetof(TMP_Text, m_pageToDisplay) == 0x350, "TMP_Text.m_pageToDisplay offset mismatch");
static_assert(offsetof(TMP_Text, m_isNewPage) == 0x354, "TMP_Text.m_isNewPage offset mismatch");
static_assert(offsetof(TMP_Text, m_margin) == 0x358, "TMP_Text.m_margin offset mismatch");
static_assert(offsetof(TMP_Text, m_marginLeft) == 0x368, "TMP_Text.m_marginLeft offset mismatch");
static_assert(offsetof(TMP_Text, m_marginRight) == 0x36C, "TMP_Text.m_marginRight offset mismatch");
static_assert(offsetof(TMP_Text, m_marginWidth) == 0x370, "TMP_Text.m_marginWidth offset mismatch");
static_assert(offsetof(TMP_Text, m_marginHeight) == 0x374, "TMP_Text.m_marginHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_width) == 0x378, "TMP_Text.m_width offset mismatch");
static_assert(offsetof(TMP_Text, m_textInfo) == 0x380, "TMP_Text.m_textInfo offset mismatch");
static_assert(offsetof(TMP_Text, m_havePropertiesChanged) == 0x388, "TMP_Text.m_havePropertiesChanged offset mismatch");
static_assert(offsetof(TMP_Text, m_isUsingLegacyAnimationComponent) == 0x389, "TMP_Text.m_isUsingLegacyAnimationComponent offset mismatch");
static_assert(offsetof(TMP_Text, m_transform) == 0x390, "TMP_Text.m_transform offset mismatch");
static_assert(offsetof(TMP_Text, m_rectTransform) == 0x398, "TMP_Text.m_rectTransform offset mismatch");
static_assert(offsetof(TMP_Text, m_PreviousRectTransformSize) == 0x3A0, "TMP_Text.m_PreviousRectTransformSize offset mismatch");
static_assert(offsetof(TMP_Text, m_PreviousPivotPosition) == 0x3A8, "TMP_Text.m_PreviousPivotPosition offset mismatch");
static_assert(offsetof(TMP_Text, _autoSizeTextContainer_k_u_BackingField) == 0x3B0, "TMP_Text._autoSizeTextContainer_k_u_BackingField offset mismatch");
static_assert(offsetof(TMP_Text, m_autoSizeTextContainer) == 0x3B1, "TMP_Text.m_autoSizeTextContainer offset mismatch");
static_assert(offsetof(TMP_Text, m_mesh) == 0x3B8, "TMP_Text.m_mesh offset mismatch");
static_assert(offsetof(TMP_Text, m_isVolumetricText) == 0x3C0, "TMP_Text.m_isVolumetricText offset mismatch");
static_assert(offsetof(TMP_Text, OnPreRenderText) == 0x3C8, "TMP_Text.OnPreRenderText offset mismatch");
static_assert(offsetof(TMP_Text, ModifyMeshBeforeUpload) == 0x3D0, "TMP_Text.ModifyMeshBeforeUpload offset mismatch");
static_assert(offsetof(TMP_Text, m_spriteAnimator) == 0x3D8, "TMP_Text.m_spriteAnimator offset mismatch");
static_assert(offsetof(TMP_Text, m_flexibleHeight) == 0x3E0, "TMP_Text.m_flexibleHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_flexibleWidth) == 0x3E4, "TMP_Text.m_flexibleWidth offset mismatch");
static_assert(offsetof(TMP_Text, m_minWidth) == 0x3E8, "TMP_Text.m_minWidth offset mismatch");
static_assert(offsetof(TMP_Text, m_minHeight) == 0x3EC, "TMP_Text.m_minHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_maxWidth) == 0x3F0, "TMP_Text.m_maxWidth offset mismatch");
static_assert(offsetof(TMP_Text, m_maxHeight) == 0x3F4, "TMP_Text.m_maxHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_LayoutElement) == 0x3F8, "TMP_Text.m_LayoutElement offset mismatch");
static_assert(offsetof(TMP_Text, m_preferredWidth) == 0x400, "TMP_Text.m_preferredWidth offset mismatch");
static_assert(offsetof(TMP_Text, m_renderedWidth) == 0x404, "TMP_Text.m_renderedWidth offset mismatch");
static_assert(offsetof(TMP_Text, m_isPreferredWidthDirty) == 0x408, "TMP_Text.m_isPreferredWidthDirty offset mismatch");
static_assert(offsetof(TMP_Text, m_preferredHeight) == 0x40C, "TMP_Text.m_preferredHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_renderedHeight) == 0x410, "TMP_Text.m_renderedHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_isPreferredHeightDirty) == 0x414, "TMP_Text.m_isPreferredHeightDirty offset mismatch");
static_assert(offsetof(TMP_Text, m_isCalculatingPreferredValues) == 0x415, "TMP_Text.m_isCalculatingPreferredValues offset mismatch");
static_assert(offsetof(TMP_Text, m_layoutPriority) == 0x418, "TMP_Text.m_layoutPriority offset mismatch");
static_assert(offsetof(TMP_Text, m_isLayoutDirty) == 0x41C, "TMP_Text.m_isLayoutDirty offset mismatch");
static_assert(offsetof(TMP_Text, m_isAwake) == 0x41D, "TMP_Text.m_isAwake offset mismatch");
static_assert(offsetof(TMP_Text, m_isWaitingOnResourceLoad) == 0x41E, "TMP_Text.m_isWaitingOnResourceLoad offset mismatch");
static_assert(offsetof(TMP_Text, m_inputSource) == 0x420, "TMP_Text.m_inputSource offset mismatch");
static_assert(offsetof(TMP_Text, m_fontScaleMultiplier) == 0x424, "TMP_Text.m_fontScaleMultiplier offset mismatch");
static_assert(offsetof(TMP_Text, tag_LineIndent) == 0x428, "TMP_Text.tag_LineIndent offset mismatch");
static_assert(offsetof(TMP_Text, tag_Indent) == 0x42C, "TMP_Text.tag_Indent offset mismatch");
static_assert(offsetof(TMP_Text, m_indentStack) == 0x430, "TMP_Text.m_indentStack offset mismatch");
static_assert(offsetof(TMP_Text, tag_NoParsing) == 0x450, "TMP_Text.tag_NoParsing offset mismatch");
static_assert(offsetof(TMP_Text, m_isParsingText) == 0x451, "TMP_Text.m_isParsingText offset mismatch");
static_assert(offsetof(TMP_Text, m_FXMatrix) == 0x454, "TMP_Text.m_FXMatrix offset mismatch");
static_assert(offsetof(TMP_Text, m_isFXMatrixSet) == 0x494, "TMP_Text.m_isFXMatrixSet offset mismatch");
static_assert(offsetof(TMP_Text, m_TextProcessingArray) == 0x498, "TMP_Text.m_TextProcessingArray offset mismatch");
static_assert(offsetof(TMP_Text, m_InternalTextProcessingArraySize) == 0x4A0, "TMP_Text.m_InternalTextProcessingArraySize offset mismatch");
static_assert(offsetof(TMP_Text, m_internalCharacterInfo) == 0x4A8, "TMP_Text.m_internalCharacterInfo offset mismatch");
static_assert(offsetof(TMP_Text, m_totalCharacterCount) == 0x4B0, "TMP_Text.m_totalCharacterCount offset mismatch");
static_assert(offsetof(TMP_Text, m_characterCount) == 0x4B4, "TMP_Text.m_characterCount offset mismatch");
static_assert(offsetof(TMP_Text, m_firstCharacterOfLine) == 0x4B8, "TMP_Text.m_firstCharacterOfLine offset mismatch");
static_assert(offsetof(TMP_Text, m_firstVisibleCharacterOfLine) == 0x4BC, "TMP_Text.m_firstVisibleCharacterOfLine offset mismatch");
static_assert(offsetof(TMP_Text, m_lastCharacterOfLine) == 0x4C0, "TMP_Text.m_lastCharacterOfLine offset mismatch");
static_assert(offsetof(TMP_Text, m_lastVisibleCharacterOfLine) == 0x4C4, "TMP_Text.m_lastVisibleCharacterOfLine offset mismatch");
static_assert(offsetof(TMP_Text, m_lineNumber) == 0x4C8, "TMP_Text.m_lineNumber offset mismatch");
static_assert(offsetof(TMP_Text, m_lineVisibleCharacterCount) == 0x4CC, "TMP_Text.m_lineVisibleCharacterCount offset mismatch");
static_assert(offsetof(TMP_Text, m_pageNumber) == 0x4D0, "TMP_Text.m_pageNumber offset mismatch");
static_assert(offsetof(TMP_Text, m_PageAscender) == 0x4D4, "TMP_Text.m_PageAscender offset mismatch");
static_assert(offsetof(TMP_Text, m_maxTextAscender) == 0x4D8, "TMP_Text.m_maxTextAscender offset mismatch");
static_assert(offsetof(TMP_Text, m_maxCapHeight) == 0x4DC, "TMP_Text.m_maxCapHeight offset mismatch");
static_assert(offsetof(TMP_Text, m_ElementAscender) == 0x4E0, "TMP_Text.m_ElementAscender offset mismatch");
static_assert(offsetof(TMP_Text, m_ElementDescender) == 0x4E4, "TMP_Text.m_ElementDescender offset mismatch");
static_assert(offsetof(TMP_Text, m_maxLineAscender) == 0x4E8, "TMP_Text.m_maxLineAscender offset mismatch");
static_assert(offsetof(TMP_Text, m_maxLineDescender) == 0x4EC, "TMP_Text.m_maxLineDescender offset mismatch");
static_assert(offsetof(TMP_Text, m_startOfLineAscender) == 0x4F0, "TMP_Text.m_startOfLineAscender offset mismatch");
static_assert(offsetof(TMP_Text, m_startOfLineDescender) == 0x4F4, "TMP_Text.m_startOfLineDescender offset mismatch");
static_assert(offsetof(TMP_Text, m_lineOffset) == 0x4F8, "TMP_Text.m_lineOffset offset mismatch");
static_assert(offsetof(TMP_Text, m_meshExtents) == 0x4FC, "TMP_Text.m_meshExtents offset mismatch");
static_assert(offsetof(TMP_Text, m_htmlColor) == 0x50C, "TMP_Text.m_htmlColor offset mismatch");
static_assert(offsetof(TMP_Text, m_colorStack) == 0x510, "TMP_Text.m_colorStack offset mismatch");
static_assert(offsetof(TMP_Text, m_underlineColorStack) == 0x530, "TMP_Text.m_underlineColorStack offset mismatch");
static_assert(offsetof(TMP_Text, m_strikethroughColorStack) == 0x550, "TMP_Text.m_strikethroughColorStack offset mismatch");
static_assert(offsetof(TMP_Text, m_HighlightStateStack) == 0x570, "TMP_Text.m_HighlightStateStack offset mismatch");
static_assert(offsetof(TMP_Text, m_colorGradientPreset) == 0x5A0, "TMP_Text.m_colorGradientPreset offset mismatch");
static_assert(offsetof(TMP_Text, m_colorGradientStack) == 0x5A8, "TMP_Text.m_colorGradientStack offset mismatch");
static_assert(offsetof(TMP_Text, m_colorGradientPresetIsTinted) == 0x5D0, "TMP_Text.m_colorGradientPresetIsTinted offset mismatch");
static_assert(offsetof(TMP_Text, m_tabSpacing) == 0x5D4, "TMP_Text.m_tabSpacing offset mismatch");
static_assert(offsetof(TMP_Text, m_spacing) == 0x5D8, "TMP_Text.m_spacing offset mismatch");
static_assert(offsetof(TMP_Text, m_TextStyleStacks) == 0x5E0, "TMP_Text.m_TextStyleStacks offset mismatch");
static_assert(offsetof(TMP_Text, m_TextStyleStackDepth) == 0x5E8, "TMP_Text.m_TextStyleStackDepth offset mismatch");
static_assert(offsetof(TMP_Text, m_ItalicAngleStack) == 0x5F0, "TMP_Text.m_ItalicAngleStack offset mismatch");
static_assert(offsetof(TMP_Text, m_ItalicAngle) == 0x610, "TMP_Text.m_ItalicAngle offset mismatch");
static_assert(offsetof(TMP_Text, m_actionStack) == 0x618, "TMP_Text.m_actionStack offset mismatch");
static_assert(offsetof(TMP_Text, m_padding) == 0x638, "TMP_Text.m_padding offset mismatch");
static_assert(offsetof(TMP_Text, m_baselineOffset) == 0x63C, "TMP_Text.m_baselineOffset offset mismatch");
static_assert(offsetof(TMP_Text, m_baselineOffsetStack) == 0x640, "TMP_Text.m_baselineOffsetStack offset mismatch");
static_assert(offsetof(TMP_Text, m_xAdvance) == 0x660, "TMP_Text.m_xAdvance offset mismatch");
static_assert(offsetof(TMP_Text, m_textElementType) == 0x664, "TMP_Text.m_textElementType offset mismatch");
static_assert(offsetof(TMP_Text, m_cached_TextElement) == 0x668, "TMP_Text.m_cached_TextElement offset mismatch");
static_assert(offsetof(TMP_Text, m_Ellipsis) == 0x670, "TMP_Text.m_Ellipsis offset mismatch");
static_assert(offsetof(TMP_Text, m_Underline) == 0x690, "TMP_Text.m_Underline offset mismatch");
static_assert(offsetof(TMP_Text, m_defaultSpriteAsset) == 0x6B0, "TMP_Text.m_defaultSpriteAsset offset mismatch");
static_assert(offsetof(TMP_Text, m_currentSpriteAsset) == 0x6B8, "TMP_Text.m_currentSpriteAsset offset mismatch");
static_assert(offsetof(TMP_Text, m_spriteCount) == 0x6C0, "TMP_Text.m_spriteCount offset mismatch");
static_assert(offsetof(TMP_Text, m_spriteIndex) == 0x6C4, "TMP_Text.m_spriteIndex offset mismatch");
static_assert(offsetof(TMP_Text, m_spriteAnimationID) == 0x6C8, "TMP_Text.m_spriteAnimationID offset mismatch");
static_assert(offsetof(TMP_Text, m_ignoreActiveState) == 0x6CC, "TMP_Text.m_ignoreActiveState offset mismatch");
static_assert(offsetof(TMP_Text, m_TextBackingArray) == 0x6D0, "TMP_Text.m_TextBackingArray offset mismatch");
static_assert(offsetof(TMP_Text, k_Power) == 0x6E0, "TMP_Text.k_Power offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
