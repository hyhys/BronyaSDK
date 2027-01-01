#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeStringRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_TextRenderingMod_08A514/TextGenerationSettings.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/co/ColorMode.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ma/MaskableGraphic.h"

#define UNITYENGINE_UI_TEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x216FD130)
#define UNITYENGINE_UI_TEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0x21704990)
#define UNITYENGINE_UI_TEXT_CLEAR_OFFSET UNITYSDK_OFFSET(0x216FD260)
#define UNITYENGINE_UI_TEXT_GET_CACHEDTEXTGENERATOR_OFFSET UNITYSDK_OFFSET(0x216FD280)
#define UNITYENGINE_UI_TEXT_GET_CACHEDTEXTGENERATORFORLAYOUT_OFFSET UNITYSDK_OFFSET(0x216FD300)
#define UNITYENGINE_UI_TEXT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x216FD380)
#define UNITYENGINE_UI_TEXT_GET_MAINTEXTURE_OFFSET UNITYSDK_OFFSET(0x216FD4A0)
#define UNITYENGINE_UI_TEXT_GET_COLORMODE_OFFSET UNITYSDK_OFFSET(0x216FD900)
#define UNITYENGINE_UI_TEXT_SET_COLORMODE_OFFSET UNITYSDK_OFFSET(0x216FD910)
#define UNITYENGINE_UI_TEXT_GET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0x216FD9A0)
#define UNITYENGINE_UI_TEXT_SET_COLORLEFT_OFFSET UNITYSDK_OFFSET(0x216FD9B0)
#define UNITYENGINE_UI_TEXT_GET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0x216FDA40)
#define UNITYENGINE_UI_TEXT_SET_COLORRIGHT_OFFSET UNITYSDK_OFFSET(0x216FDA50)
#define UNITYENGINE_UI_TEXT_GET_COLORLT_OFFSET UNITYSDK_OFFSET(0x216FDAE0)
#define UNITYENGINE_UI_TEXT_SET_COLORLT_OFFSET UNITYSDK_OFFSET(0x216FDAF0)
#define UNITYENGINE_UI_TEXT_GET_COLORRT_OFFSET UNITYSDK_OFFSET(0x216FDB80)
#define UNITYENGINE_UI_TEXT_SET_COLORRT_OFFSET UNITYSDK_OFFSET(0x216FDB90)
#define UNITYENGINE_UI_TEXT_GET_COLORLB_OFFSET UNITYSDK_OFFSET(0x216FDC20)
#define UNITYENGINE_UI_TEXT_SET_COLORLB_OFFSET UNITYSDK_OFFSET(0x216FDC30)
#define UNITYENGINE_UI_TEXT_GET_COLORRB_OFFSET UNITYSDK_OFFSET(0x216FDCC0)
#define UNITYENGINE_UI_TEXT_SET_COLORRB_OFFSET UNITYSDK_OFFSET(0x216FDCD0)
#define UNITYENGINE_UI_TEXT_GET_RAMPROTATION_OFFSET UNITYSDK_OFFSET(0x216FDD60)
#define UNITYENGINE_UI_TEXT_SET_RAMPROTATION_OFFSET UNITYSDK_OFFSET(0x216FDD70)
#define UNITYENGINE_UI_TEXT_GET_RAMPSCALE_OFFSET UNITYSDK_OFFSET(0x216FDE00)
#define UNITYENGINE_UI_TEXT_SET_RAMPSCALE_OFFSET UNITYSDK_OFFSET(0x216FDE10)
#define UNITYENGINE_UI_TEXT_GET_RAMPOFFSET_OFFSET UNITYSDK_OFFSET(0x216FDEA0)
#define UNITYENGINE_UI_TEXT_SET_RAMPOFFSET_OFFSET UNITYSDK_OFFSET(0x216FDEB0)
#define UNITYENGINE_UI_TEXT_FONTTEXTURECHANGED_OFFSET UNITYSDK_OFFSET(0x216FDF40)
#define UNITYENGINE_UI_TEXT_GET_FONT_OFFSET UNITYSDK_OFFSET(0x216FE100)
#define UNITYENGINE_UI_TEXT_SET_FONT_OFFSET UNITYSDK_OFFSET(0x216FE120)
#define UNITYENGINE_UI_TEXT_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x216FE1D0)
#define UNITYENGINE_UI_TEXT_SET_TEXT_OFFSET UNITYSDK_OFFSET(0x216FE1E0)
#define UNITYENGINE_UI_TEXT_SETNATIVESTRING_OFFSET UNITYSDK_OFFSET(0x216FE400)
#define UNITYENGINE_UI_TEXT_ONTEXTCHANGED_OFFSET UNITYSDK_OFFSET(0x216FE8B0)
#define UNITYENGINE_UI_TEXT_GET_SUPPORTRICHTEXT_OFFSET UNITYSDK_OFFSET(0x216FE8C0)
#define UNITYENGINE_UI_TEXT_SET_SUPPORTRICHTEXT_OFFSET UNITYSDK_OFFSET(0x216FE8E0)
#define UNITYENGINE_UI_TEXT_GET_ENABLEUNDERLINE_OFFSET UNITYSDK_OFFSET(0x216FEA00)
#define UNITYENGINE_UI_TEXT_SET_ENABLEUNDERLINE_OFFSET UNITYSDK_OFFSET(0x216FEA10)
#define UNITYENGINE_UI_TEXT_GET_RESIZETEXTFORBESTFIT_OFFSET UNITYSDK_OFFSET(0x216FEA20)
#define UNITYENGINE_UI_TEXT_SET_RESIZETEXTFORBESTFIT_OFFSET UNITYSDK_OFFSET(0x216FEA40)
#define UNITYENGINE_UI_TEXT_GET_RESIZETEXTALLOWHORIZONTALWRAP_OFFSET UNITYSDK_OFFSET(0x216FEB60)
#define UNITYENGINE_UI_TEXT_SET_RESIZETEXTALLOWHORIZONTALWRAP_OFFSET UNITYSDK_OFFSET(0x216FEB80)
#define UNITYENGINE_UI_TEXT_GET_RESIZETEXTMINSIZE_OFFSET UNITYSDK_OFFSET(0x216FECA0)
#define UNITYENGINE_UI_TEXT_SET_RESIZETEXTMINSIZE_OFFSET UNITYSDK_OFFSET(0x216FECC0)
#define UNITYENGINE_UI_TEXT_GET_RESIZETEXTMAXSIZE_OFFSET UNITYSDK_OFFSET(0x216FEDD0)
#define UNITYENGINE_UI_TEXT_SET_RESIZETEXTMAXSIZE_OFFSET UNITYSDK_OFFSET(0x216FEDF0)
#define UNITYENGINE_UI_TEXT_GET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x216FEF00)
#define UNITYENGINE_UI_TEXT_SET_ALIGNMENT_OFFSET UNITYSDK_OFFSET(0x216FEF20)
#define UNITYENGINE_UI_TEXT_GET_ALIGNBYGEOMETRY_OFFSET UNITYSDK_OFFSET(0x216FF030)
#define UNITYENGINE_UI_TEXT_SET_ALIGNBYGEOMETRY_OFFSET UNITYSDK_OFFSET(0x216FF050)
#define UNITYENGINE_UI_TEXT_GET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x216FF100)
#define UNITYENGINE_UI_TEXT_SET_FONTSIZE_OFFSET UNITYSDK_OFFSET(0x216FF120)
#define UNITYENGINE_UI_TEXT_GET_HORIZONTALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x216FF230)
#define UNITYENGINE_UI_TEXT_SET_HORIZONTALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x216FF250)
#define UNITYENGINE_UI_TEXT_GET_VERTICALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x216FF360)
#define UNITYENGINE_UI_TEXT_SET_VERTICALOVERFLOW_OFFSET UNITYSDK_OFFSET(0x216FF380)
#define UNITYENGINE_UI_TEXT_GET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x216FF490)
#define UNITYENGINE_UI_TEXT_SET_LINESPACING_OFFSET UNITYSDK_OFFSET(0x216FF4B0)
#define UNITYENGINE_UI_TEXT_GET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x216FF5D0)
#define UNITYENGINE_UI_TEXT_SET_FONTSTYLE_OFFSET UNITYSDK_OFFSET(0x216FF5F0)
#define UNITYENGINE_UI_TEXT_GET_INVALIDTAG_OFFSET UNITYSDK_OFFSET(0x216FF700)
#define UNITYENGINE_UI_TEXT_SET_INVALIDTAG_OFFSET UNITYSDK_OFFSET(0x216FF720)
#define UNITYENGINE_UI_TEXT_GET_TEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x216FF830)
#define UNITYENGINE_UI_TEXT_SET_TEXTURESCALE_OFFSET UNITYSDK_OFFSET(0x216FF840)
#define UNITYENGINE_UI_TEXT_GET_PIXELSPERUNIT_OFFSET UNITYSDK_OFFSET(0x216FF910)
#define UNITYENGINE_UI_TEXT_ONENABLE_OFFSET UNITYSDK_OFFSET(0x216FFBF0)
#define UNITYENGINE_UI_TEXT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x216FFD10)
#define UNITYENGINE_UI_TEXT_SETMATERIALDIRTY_OFFSET UNITYSDK_OFFSET(0x216FFE70)
#define UNITYENGINE_UI_TEXT_CULL_OFFSET UNITYSDK_OFFSET(0x216FFF40)
#define UNITYENGINE_UI_TEXT_SETCLIPRECT_OFFSET UNITYSDK_OFFSET(0x21700100)
#define UNITYENGINE_UI_TEXT_UPDATEGEOMETRY_OFFSET UNITYSDK_OFFSET(0x217001A0)
#define UNITYENGINE_UI_TEXT_UPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0x21700250)
#define UNITYENGINE_UI_TEXT_ASSIGNDEFAULTFONT_OFFSET UNITYSDK_OFFSET(0x21700290)
#define UNITYENGINE_UI_TEXT_GETGENERATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x21700350)
#define UNITYENGINE_UI_TEXT_GETCUSTOMGENERATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x217006C0)
#define UNITYENGINE_UI_TEXT_GETTEXTANCHORPIVOT_OFFSET UNITYSDK_OFFSET(0x217008E0)
#define UNITYENGINE_UI_TEXT_GET_M_TEMPVERTS_OFFSET UNITYSDK_OFFSET(0x21700900)
#define UNITYENGINE_UI_TEXT_ONPOPULATEMESH_OFFSET UNITYSDK_OFFSET(0x21700A10)
#define UNITYENGINE_UI_TEXT_FILLVERTICES_OFFSET UNITYSDK_OFFSET(0x21702250)
#define UNITYENGINE_UI_TEXT_GET_ELLIPSISCHAR_OFFSET UNITYSDK_OFFSET(0x21702EA0)
#define UNITYENGINE_UI_TEXT_SET_ELLIPSISCHAR_OFFSET UNITYSDK_OFFSET(0x21702EB0)
#define UNITYENGINE_UI_TEXT_REPLACEENDWITHELLIPSIS_OFFSET UNITYSDK_OFFSET(0x217019A0)
#define UNITYENGINE_UI_TEXT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x21702EC0)
#define UNITYENGINE_UI_TEXT_CALCULATELAYOUTINPUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x21702ED0)
#define UNITYENGINE_UI_TEXT_GET_MINWIDTH_OFFSET UNITYSDK_OFFSET(0x21702EE0)
#define UNITYENGINE_UI_TEXT_GET_PREFERREDWIDTH_OFFSET UNITYSDK_OFFSET(0x21702EF0)
#define UNITYENGINE_UI_TEXT_GET_FLEXIBLEWIDTH_OFFSET UNITYSDK_OFFSET(0x217031E0)
#define UNITYENGINE_UI_TEXT_GET_MINHEIGHT_OFFSET UNITYSDK_OFFSET(0x217031F0)
#define UNITYENGINE_UI_TEXT_GET_MAXHEIGHT_OFFSET UNITYSDK_OFFSET(0x21703200)
#define UNITYENGINE_UI_TEXT_GET_MAXWIDTH_OFFSET UNITYSDK_OFFSET(0x21703210)
#define UNITYENGINE_UI_TEXT_GET_REQUIRETEXTFORMATFLAGS_OFFSET UNITYSDK_OFFSET(0x21703220)
#define UNITYENGINE_UI_TEXT_SET_REQUIRETEXTFORMATFLAGS_OFFSET UNITYSDK_OFFSET(0x21703230)
#define UNITYENGINE_UI_TEXT_GET_PREFERREDHEIGHT_OFFSET UNITYSDK_OFFSET(0x21703240)
#define UNITYENGINE_UI_TEXT_GETPREFERREDHEIGHTALLSCALEFACTORS_OFFSET UNITYSDK_OFFSET(0x21704350)
#define UNITYENGINE_UI_TEXT_GET_FLEXIBLEHEIGHT_OFFSET UNITYSDK_OFFSET(0x21704970)
#define UNITYENGINE_UI_TEXT_GET_LAYOUTPRIORITY_OFFSET UNITYSDK_OFFSET(0x21704980)

namespace UnityEngine::UI {
namespace offsets {
struct Text_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6887u;
    static constexpr ::std::size_t kSize = 0x190u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_FontData = 0xF0u;
    static constexpr ::std::size_t kField_m_Text = 0xF8u;
    static constexpr ::std::size_t kField_m_EnableUnderline = 0x100u;
    static constexpr ::std::size_t kField_m_TextCache = 0x108u;
    static constexpr ::std::size_t kField_m_TextCacheForLayout = 0x110u;
    static constexpr ::std::size_t kField_m_needForceUpdate = 0x118u;
    static constexpr ::std::size_t kField_m_DisableFontTextureRebuiltCallback = 0x119u;
    static constexpr ::std::size_t kField_m_ColorMode = 0x11Cu;
    static constexpr ::std::size_t kField_m_RampData = 0x120u;
    static constexpr ::std::size_t kField_m_RampColorLeft = 0x128u;
    static constexpr ::std::size_t kField_m_RampColorRight = 0x138u;
    static constexpr ::std::size_t kField_m_4RampColorLB = 0x148u;
    static constexpr ::std::size_t kField_m_4RampColorRB = 0x158u;
    static constexpr ::std::size_t kField_m_RampRotation = 0x168u;
    static constexpr ::std::size_t kField_m_RampScale = 0x16Cu;
    static constexpr ::std::size_t kField_m_RampOffset = 0x170u;
    static constexpr ::std::size_t kField_m_TextureScale = 0x174u;
    static constexpr ::std::size_t kField_tempVerts = 0x178u;
    static constexpr ::std::size_t kField_m_EllipsisChar = 0x180u;
    static constexpr ::std::size_t kField__requireTextFormatFlags_k_u_BackingField = 0x182u;
    static constexpr ::std::size_t kField_usingRuntimeAtlas = 0x183u;
    static constexpr ::std::size_t kField_m_Icons = 0x188u;
    static constexpr ::std::uint32_t kStatic_textGeneratorPool = 0x300E0u;
    static constexpr ::std::uint32_t kStatic_s_DefaultText = 0x300E8u;
    static constexpr ::std::uint32_t kStatic_tempFixEllipsis = 0x97E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216FD130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21704990u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x216FD260u;
    static constexpr ::std::uintptr_t kRva_get_cachedTextGenerator = 0x216FD280u;
    static constexpr ::std::uintptr_t kRva_get_cachedTextGeneratorForLayout = 0x216FD300u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0x216FD380u;
    static constexpr int kSlot_OnDestroy = 10;
    static constexpr ::std::uintptr_t kRva_get_mainTexture = 0x216FD4A0u;
    static constexpr int kSlot_get_mainTexture = 38;
    static constexpr ::std::uintptr_t kRva_get_colorMode = 0x216FD900u;
    static constexpr int kSlot_get_colorMode = 83;
    static constexpr ::std::uintptr_t kRva_set_colorMode = 0x216FD910u;
    static constexpr int kSlot_set_colorMode = 84;
    static constexpr ::std::uintptr_t kRva_get_colorLeft = 0x216FD9A0u;
    static constexpr int kSlot_get_colorLeft = 85;
    static constexpr ::std::uintptr_t kRva_set_colorLeft = 0x216FD9B0u;
    static constexpr int kSlot_set_colorLeft = 86;
    static constexpr ::std::uintptr_t kRva_get_colorRight = 0x216FDA40u;
    static constexpr int kSlot_get_colorRight = 87;
    static constexpr ::std::uintptr_t kRva_set_colorRight = 0x216FDA50u;
    static constexpr int kSlot_set_colorRight = 88;
    static constexpr ::std::uintptr_t kRva_get_colorLT = 0x216FDAE0u;
    static constexpr int kSlot_get_colorLT = 89;
    static constexpr ::std::uintptr_t kRva_set_colorLT = 0x216FDAF0u;
    static constexpr int kSlot_set_colorLT = 90;
    static constexpr ::std::uintptr_t kRva_get_colorRT = 0x216FDB80u;
    static constexpr int kSlot_get_colorRT = 91;
    static constexpr ::std::uintptr_t kRva_set_colorRT = 0x216FDB90u;
    static constexpr int kSlot_set_colorRT = 92;
    static constexpr ::std::uintptr_t kRva_get_colorLB = 0x216FDC20u;
    static constexpr int kSlot_get_colorLB = 93;
    static constexpr ::std::uintptr_t kRva_set_colorLB = 0x216FDC30u;
    static constexpr int kSlot_set_colorLB = 94;
    static constexpr ::std::uintptr_t kRva_get_colorRB = 0x216FDCC0u;
    static constexpr int kSlot_get_colorRB = 95;
    static constexpr ::std::uintptr_t kRva_set_colorRB = 0x216FDCD0u;
    static constexpr int kSlot_set_colorRB = 96;
    static constexpr ::std::uintptr_t kRva_get_rampRotation = 0x216FDD60u;
    static constexpr int kSlot_get_rampRotation = 97;
    static constexpr ::std::uintptr_t kRva_set_rampRotation = 0x216FDD70u;
    static constexpr int kSlot_set_rampRotation = 98;
    static constexpr ::std::uintptr_t kRva_get_rampScale = 0x216FDE00u;
    static constexpr int kSlot_get_rampScale = 99;
    static constexpr ::std::uintptr_t kRva_set_rampScale = 0x216FDE10u;
    static constexpr int kSlot_set_rampScale = 100;
    static constexpr ::std::uintptr_t kRva_get_rampOffset = 0x216FDEA0u;
    static constexpr int kSlot_get_rampOffset = 101;
    static constexpr ::std::uintptr_t kRva_set_rampOffset = 0x216FDEB0u;
    static constexpr int kSlot_set_rampOffset = 102;
    static constexpr ::std::uintptr_t kRva_FontTextureChanged = 0x216FDF40u;
    static constexpr ::std::uintptr_t kRva_get_font = 0x216FE100u;
    static constexpr int kSlot_get_font = 103;
    static constexpr ::std::uintptr_t kRva_set_font = 0x216FE120u;
    static constexpr int kSlot_set_font = 104;
    static constexpr ::std::uintptr_t kRva_get_text = 0x216FE1D0u;
    static constexpr int kSlot_get_text = 105;
    static constexpr ::std::uintptr_t kRva_set_text = 0x216FE1E0u;
    static constexpr int kSlot_set_text = 106;
    static constexpr ::std::uintptr_t kRva_SetNativeString = 0x216FE400u;
    static constexpr ::std::uintptr_t kRva_OnTextChanged = 0x216FE8B0u;
    static constexpr int kSlot_OnTextChanged = 107;
    static constexpr ::std::uintptr_t kRva_get_supportRichText = 0x216FE8C0u;
    static constexpr ::std::uintptr_t kRva_set_supportRichText = 0x216FE8E0u;
    static constexpr ::std::uintptr_t kRva_get_enableUnderline = 0x216FEA00u;
    static constexpr ::std::uintptr_t kRva_set_enableUnderline = 0x216FEA10u;
    static constexpr ::std::uintptr_t kRva_get_resizeTextForBestFit = 0x216FEA20u;
    static constexpr ::std::uintptr_t kRva_set_resizeTextForBestFit = 0x216FEA40u;
    static constexpr ::std::uintptr_t kRva_get_resizeTextAllowHorizontalWrap = 0x216FEB60u;
    static constexpr ::std::uintptr_t kRva_set_resizeTextAllowHorizontalWrap = 0x216FEB80u;
    static constexpr ::std::uintptr_t kRva_get_resizeTextMinSize = 0x216FECA0u;
    static constexpr ::std::uintptr_t kRva_set_resizeTextMinSize = 0x216FECC0u;
    static constexpr ::std::uintptr_t kRva_get_resizeTextMaxSize = 0x216FEDD0u;
    static constexpr ::std::uintptr_t kRva_set_resizeTextMaxSize = 0x216FEDF0u;
    static constexpr ::std::uintptr_t kRva_get_alignment = 0x216FEF00u;
    static constexpr ::std::uintptr_t kRva_set_alignment = 0x216FEF20u;
    static constexpr ::std::uintptr_t kRva_get_alignByGeometry = 0x216FF030u;
    static constexpr ::std::uintptr_t kRva_set_alignByGeometry = 0x216FF050u;
    static constexpr ::std::uintptr_t kRva_get_fontSize = 0x216FF100u;
    static constexpr ::std::uintptr_t kRva_set_fontSize = 0x216FF120u;
    static constexpr ::std::uintptr_t kRva_get_horizontalOverflow = 0x216FF230u;
    static constexpr ::std::uintptr_t kRva_set_horizontalOverflow = 0x216FF250u;
    static constexpr ::std::uintptr_t kRva_get_verticalOverflow = 0x216FF360u;
    static constexpr ::std::uintptr_t kRva_set_verticalOverflow = 0x216FF380u;
    static constexpr ::std::uintptr_t kRva_get_lineSpacing = 0x216FF490u;
    static constexpr ::std::uintptr_t kRva_set_lineSpacing = 0x216FF4B0u;
    static constexpr ::std::uintptr_t kRva_get_fontStyle = 0x216FF5D0u;
    static constexpr ::std::uintptr_t kRva_set_fontStyle = 0x216FF5F0u;
    static constexpr ::std::uintptr_t kRva_get_invalidTag = 0x216FF700u;
    static constexpr ::std::uintptr_t kRva_set_invalidTag = 0x216FF720u;
    static constexpr ::std::uintptr_t kRva_get_textureScale = 0x216FF830u;
    static constexpr ::std::uintptr_t kRva_set_textureScale = 0x216FF840u;
    static constexpr ::std::uintptr_t kRva_get_pixelsPerUnit = 0x216FF910u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x216FFBF0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x216FFD10u;
    static constexpr int kSlot_OnDisable = 7;
    static constexpr ::std::uintptr_t kRva_SetMaterialDirty = 0x216FFE70u;
    static constexpr int kSlot_SetMaterialDirty = 32;
    static constexpr ::std::uintptr_t kRva_Cull = 0x216FFF40u;
    static constexpr int kSlot_Cull = 65;
    static constexpr ::std::uintptr_t kRva_SetClipRect = 0x21700100u;
    static constexpr int kSlot_SetClipRect = 66;
    static constexpr ::std::uintptr_t kRva_UpdateGeometry = 0x217001A0u;
    static constexpr int kSlot_UpdateGeometry = 44;
    static constexpr ::std::uintptr_t kRva_UpdateMaterial = 0x21700250u;
    static constexpr int kSlot_UpdateMaterial = 43;
    static constexpr ::std::uintptr_t kRva_AssignDefaultFont = 0x21700290u;
    static constexpr ::std::uintptr_t kRva_GetGenerationSettings = 0x21700350u;
    static constexpr ::std::uintptr_t kRva_GetCustomGenerationSettings = 0x217006C0u;
    static constexpr ::std::uintptr_t kRva_GetTextAnchorPivot = 0x217008E0u;
    static constexpr ::std::uintptr_t kRva_get_m_TempVerts = 0x21700900u;
    static constexpr ::std::uintptr_t kRva_OnPopulateMesh = 0x21700A10u;
    static constexpr int kSlot_OnPopulateMesh = 47;
    static constexpr ::std::uintptr_t kRva_FillVertices = 0x21702250u;
    static constexpr ::std::uintptr_t kRva_get_ellipsisChar = 0x21702EA0u;
    static constexpr ::std::uintptr_t kRva_set_ellipsisChar = 0x21702EB0u;
    static constexpr ::std::uintptr_t kRva_ReplaceEndWithEllipsis = 0x217019A0u;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputHorizontal = 0x21702EC0u;
    static constexpr int kSlot_CalculateLayoutInputHorizontal = 108;
    static constexpr ::std::uintptr_t kRva_CalculateLayoutInputVertical = 0x21702ED0u;
    static constexpr int kSlot_CalculateLayoutInputVertical = 109;
    static constexpr ::std::uintptr_t kRva_get_minWidth = 0x21702EE0u;
    static constexpr int kSlot_get_minWidth = 110;
    static constexpr ::std::uintptr_t kRva_get_preferredWidth = 0x21702EF0u;
    static constexpr int kSlot_get_preferredWidth = 111;
    static constexpr ::std::uintptr_t kRva_get_flexibleWidth = 0x217031E0u;
    static constexpr int kSlot_get_flexibleWidth = 112;
    static constexpr ::std::uintptr_t kRva_get_minHeight = 0x217031F0u;
    static constexpr int kSlot_get_minHeight = 113;
    static constexpr ::std::uintptr_t kRva_get_maxHeight = 0x21703200u;
    static constexpr int kSlot_get_maxHeight = 114;
    static constexpr ::std::uintptr_t kRva_get_maxWidth = 0x21703210u;
    static constexpr int kSlot_get_maxWidth = 115;
    static constexpr ::std::uintptr_t kRva_get_requireTextFormatFlags = 0x21703220u;
    static constexpr ::std::uintptr_t kRva_set_requireTextFormatFlags = 0x21703230u;
    static constexpr ::std::uintptr_t kRva_get_preferredHeight = 0x21703240u;
    static constexpr int kSlot_get_preferredHeight = 116;
    static constexpr ::std::uintptr_t kRva_GetPreferredHeightAllScaleFactors = 0x21704350u;
    static constexpr ::std::uintptr_t kRva_get_flexibleHeight = 0x21704970u;
    static constexpr int kSlot_get_flexibleHeight = 117;
    static constexpr ::std::uintptr_t kRva_get_layoutPriority = 0x21704980u;
    static constexpr int kSlot_get_layoutPriority = 118;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Text_TypeDefinitionIndex = 6887u;
#pragma pack(push, 1)
class Text : public ::UnityEngine::UI::MaskableGraphic {
public:
    using ITextIcons = ::UnityEngine::UI::Text__ITextIcons;
    ::UnityEngine::UI::FontData* m_FontData; // 0xF0
    ::System::String* m_Text; // 0xF8
    ::System::Boolean m_EnableUnderline; // 0x100
    ::std::uint8_t _pad_0x101[0x7];
    ::UnityEngine::TextGenerator* m_TextCache; // 0x108
    ::UnityEngine::TextGenerator* m_TextCacheForLayout; // 0x110
    ::System::Boolean m_needForceUpdate; // 0x118
    ::System::Boolean m_DisableFontTextureRebuiltCallback; // 0x119
    ::std::uint8_t _pad_0x11A[0x2];
    ::UnityEngine::UI::ColorMode m_ColorMode; // 0x11C
    ::UnityEngine::UI::RampData* m_RampData; // 0x120
    ::UnityEngine::Color m_RampColorLeft; // 0x128
    ::UnityEngine::Color m_RampColorRight; // 0x138
    ::UnityEngine::Color m_4RampColorLB; // 0x148
    ::UnityEngine::Color m_4RampColorRB; // 0x158
    ::System::Single m_RampRotation; // 0x168
    ::System::Single m_RampScale; // 0x16C
    ::System::Single m_RampOffset; // 0x170
    ::System::Single m_TextureScale; // 0x174
    ::Il2CppArray<::UnityEngine::UIVertex>* tempVerts; // 0x178
    ::System::Char m_EllipsisChar; // 0x180
    ::System::Boolean _requireTextFormatFlags_k_u_BackingField; // 0x182
    ::System::Boolean usingRuntimeAtlas; // 0x183
    ::std::uint8_t _pad_0x184[0x4];
    ::UnityEngine::UI::Text__ITextIcons* m_Icons; // 0x188
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_textGeneratorPool() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(Text_TypeDefinitionIndex, 0x300E0u));
    }
    [[nodiscard]] static ::UnityEngine::Material** StaticGet_s_DefaultText() noexcept {
        return reinterpret_cast<::UnityEngine::Material**>(::Il2CppClass::GetStaticFieldFromIndex(Text_TypeDefinitionIndex, 0x300E8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_tempFixEllipsis() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(Text_TypeDefinitionIndex, 0x97E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216FD130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21704990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(::UnityEngine::TextGenerator*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x216FD260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    static ::System::Void Clear(::UnityEngine::TextGenerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::TextGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_CLEAR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_cachedTextGenerator = ::UnityEngine::TextGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cachedTextGenerator { static constexpr ::std::uintptr_t rva = 0x216FD280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cachedTextGenerator"; using Fn = Fn_get_cachedTextGenerator; };
    ::UnityEngine::TextGenerator* get_cachedTextGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_CACHEDTEXTGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_CACHEDTEXTGENERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_cachedTextGeneratorForLayout = ::UnityEngine::TextGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_get_cachedTextGeneratorForLayout { static constexpr ::std::uintptr_t rva = 0x216FD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_cachedTextGeneratorForLayout"; using Fn = Fn_get_cachedTextGeneratorForLayout; };
    ::UnityEngine::TextGenerator* get_cachedTextGeneratorForLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_CACHEDTEXTGENERATORFORLAYOUT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_CACHEDTEXTGENERATORFORLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0x216FD380u; static constexpr int slot = 10; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_mainTexture = ::UnityEngine::Texture* (*)(void*, const ::MethodInfo*);
    struct Hook_get_mainTexture { static constexpr ::std::uintptr_t rva = 0x216FD4A0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_mainTexture"; using Fn = Fn_get_mainTexture; };
    ::UnityEngine::Texture* get_mainTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_MAINTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_MAINTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Texture* CallVirtual_get_mainTexture() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Texture*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_colorMode = ::UnityEngine::UI::ColorMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorMode { static constexpr ::std::uintptr_t rva = 0x216FD900u; static constexpr int slot = 83; static constexpr ::std::string_view name = "get_colorMode"; using Fn = Fn_get_colorMode; };
    ::UnityEngine::UI::ColorMode get_colorMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_COLORMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ColorMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_COLORMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::UI::ColorMode CallVirtual_get_colorMode() {
        return ::unitysdk::invoke_virtual<::UnityEngine::UI::ColorMode>(reinterpret_cast<::Il2CppObject*>(this), 83);
    }
    using Fn_set_colorMode = ::System::Void (*)(void*, ::UnityEngine::UI::ColorMode, const ::MethodInfo*);
    struct Hook_set_colorMode { static constexpr ::std::uintptr_t rva = 0x216FD910u; static constexpr int slot = 84; static constexpr ::std::string_view name = "set_colorMode"; using Fn = Fn_set_colorMode; };
    ::System::Void set_colorMode(::UnityEngine::UI::ColorMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_COLORMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ColorMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_COLORMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorMode(::UnityEngine::UI::ColorMode a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 84, a1);
    }
    using Fn_get_colorLeft = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLeft { static constexpr ::std::uintptr_t rva = 0x216FD9A0u; static constexpr int slot = 85; static constexpr ::std::string_view name = "get_colorLeft"; using Fn = Fn_get_colorLeft; };
    ::UnityEngine::Color get_colorLeft(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_COLORLEFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_COLORLEFT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLeft() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 85);
    }
    using Fn_set_colorLeft = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLeft { static constexpr ::std::uintptr_t rva = 0x216FD9B0u; static constexpr int slot = 86; static constexpr ::std::string_view name = "set_colorLeft"; using Fn = Fn_set_colorLeft; };
    ::System::Void set_colorLeft(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_COLORLEFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_COLORLEFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLeft(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 86, a1);
    }
    using Fn_get_colorRight = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRight { static constexpr ::std::uintptr_t rva = 0x216FDA40u; static constexpr int slot = 87; static constexpr ::std::string_view name = "get_colorRight"; using Fn = Fn_get_colorRight; };
    ::UnityEngine::Color get_colorRight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_COLORRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_COLORRIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRight() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 87);
    }
    using Fn_set_colorRight = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRight { static constexpr ::std::uintptr_t rva = 0x216FDA50u; static constexpr int slot = 88; static constexpr ::std::string_view name = "set_colorRight"; using Fn = Fn_set_colorRight; };
    ::System::Void set_colorRight(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_COLORRIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_COLORRIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRight(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 88, a1);
    }
    using Fn_get_colorLT = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLT { static constexpr ::std::uintptr_t rva = 0x216FDAE0u; static constexpr int slot = 89; static constexpr ::std::string_view name = "get_colorLT"; using Fn = Fn_get_colorLT; };
    ::UnityEngine::Color get_colorLT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_COLORLT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_COLORLT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLT() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 89);
    }
    using Fn_set_colorLT = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLT { static constexpr ::std::uintptr_t rva = 0x216FDAF0u; static constexpr int slot = 90; static constexpr ::std::string_view name = "set_colorLT"; using Fn = Fn_set_colorLT; };
    ::System::Void set_colorLT(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_COLORLT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_COLORLT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLT(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 90, a1);
    }
    using Fn_get_colorRT = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRT { static constexpr ::std::uintptr_t rva = 0x216FDB80u; static constexpr int slot = 91; static constexpr ::std::string_view name = "get_colorRT"; using Fn = Fn_get_colorRT; };
    ::UnityEngine::Color get_colorRT(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_COLORRT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_COLORRT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRT() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 91);
    }
    using Fn_set_colorRT = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRT { static constexpr ::std::uintptr_t rva = 0x216FDB90u; static constexpr int slot = 92; static constexpr ::std::string_view name = "set_colorRT"; using Fn = Fn_set_colorRT; };
    ::System::Void set_colorRT(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_COLORRT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_COLORRT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRT(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 92, a1);
    }
    using Fn_get_colorLB = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorLB { static constexpr ::std::uintptr_t rva = 0x216FDC20u; static constexpr int slot = 93; static constexpr ::std::string_view name = "get_colorLB"; using Fn = Fn_get_colorLB; };
    ::UnityEngine::Color get_colorLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_COLORLB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_COLORLB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorLB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 93);
    }
    using Fn_set_colorLB = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorLB { static constexpr ::std::uintptr_t rva = 0x216FDC30u; static constexpr int slot = 94; static constexpr ::std::string_view name = "set_colorLB"; using Fn = Fn_set_colorLB; };
    ::System::Void set_colorLB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_COLORLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_COLORLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorLB(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 94, a1);
    }
    using Fn_get_colorRB = ::UnityEngine::Color (*)(void*, const ::MethodInfo*);
    struct Hook_get_colorRB { static constexpr ::std::uintptr_t rva = 0x216FDCC0u; static constexpr int slot = 95; static constexpr ::std::string_view name = "get_colorRB"; using Fn = Fn_get_colorRB; };
    ::UnityEngine::Color get_colorRB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_COLORRB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_COLORRB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_get_colorRB() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 95);
    }
    using Fn_set_colorRB = ::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_colorRB { static constexpr ::std::uintptr_t rva = 0x216FDCD0u; static constexpr int slot = 96; static constexpr ::std::string_view name = "set_colorRB"; using Fn = Fn_set_colorRB; };
    ::System::Void set_colorRB(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_COLORRB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_COLORRB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_colorRB(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 96, a1);
    }
    using Fn_get_rampRotation = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampRotation { static constexpr ::std::uintptr_t rva = 0x216FDD60u; static constexpr int slot = 97; static constexpr ::std::string_view name = "get_rampRotation"; using Fn = Fn_get_rampRotation; };
    ::System::Single get_rampRotation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_RAMPROTATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_RAMPROTATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampRotation() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 97);
    }
    using Fn_set_rampRotation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampRotation { static constexpr ::std::uintptr_t rva = 0x216FDD70u; static constexpr int slot = 98; static constexpr ::std::string_view name = "set_rampRotation"; using Fn = Fn_set_rampRotation; };
    ::System::Void set_rampRotation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_RAMPROTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_RAMPROTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampRotation(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 98, a1);
    }
    using Fn_get_rampScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampScale { static constexpr ::std::uintptr_t rva = 0x216FDE00u; static constexpr int slot = 99; static constexpr ::std::string_view name = "get_rampScale"; using Fn = Fn_get_rampScale; };
    ::System::Single get_rampScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_RAMPSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_RAMPSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampScale() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 99);
    }
    using Fn_set_rampScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampScale { static constexpr ::std::uintptr_t rva = 0x216FDE10u; static constexpr int slot = 100; static constexpr ::std::string_view name = "set_rampScale"; using Fn = Fn_set_rampScale; };
    ::System::Void set_rampScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_RAMPSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_RAMPSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampScale(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 100, a1);
    }
    using Fn_get_rampOffset = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_rampOffset { static constexpr ::std::uintptr_t rva = 0x216FDEA0u; static constexpr int slot = 101; static constexpr ::std::string_view name = "get_rampOffset"; using Fn = Fn_get_rampOffset; };
    ::System::Single get_rampOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_RAMPOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_RAMPOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_rampOffset() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 101);
    }
    using Fn_set_rampOffset = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_rampOffset { static constexpr ::std::uintptr_t rva = 0x216FDEB0u; static constexpr int slot = 102; static constexpr ::std::string_view name = "set_rampOffset"; using Fn = Fn_set_rampOffset; };
    ::System::Void set_rampOffset(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_RAMPOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_RAMPOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_rampOffset(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 102, a1);
    }
    using Fn_FontTextureChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FontTextureChanged { static constexpr ::std::uintptr_t rva = 0x216FDF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FontTextureChanged"; using Fn = Fn_FontTextureChanged; };
    ::System::Void FontTextureChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_FONTTEXTURECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_FONTTEXTURECHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_font = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_font { static constexpr ::std::uintptr_t rva = 0x216FE100u; static constexpr int slot = 103; static constexpr ::std::string_view name = "get_font"; using Fn = Fn_get_font; };
    ::UnityEngine::Font* get_font(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_FONT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_FONT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Font* CallVirtual_get_font() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Font*>(reinterpret_cast<::Il2CppObject*>(this), 103);
    }
    using Fn_set_font = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_set_font { static constexpr ::std::uintptr_t rva = 0x216FE120u; static constexpr int slot = 104; static constexpr ::std::string_view name = "set_font"; using Fn = Fn_set_font; };
    ::System::Void set_font(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_FONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_FONT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_font(::UnityEngine::Font* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 104, a1);
    }
    using Fn_get_text = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_text { static constexpr ::std::uintptr_t rva = 0x216FE1D0u; static constexpr int slot = 105; static constexpr ::std::string_view name = "get_text"; using Fn = Fn_get_text; };
    ::System::String* get_text(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_TEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_TEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_text() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 105);
    }
    using Fn_set_text = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_text { static constexpr ::std::uintptr_t rva = 0x216FE1E0u; static constexpr int slot = 106; static constexpr ::std::string_view name = "set_text"; using Fn = Fn_set_text; };
    ::System::Void set_text(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_TEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_TEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_text(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 106, a1);
    }
    using Fn_SetNativeString = ::System::Void (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*);
    struct Hook_SetNativeString { static constexpr ::std::uintptr_t rva = 0x216FE400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNativeString"; using Fn = Fn_SetNativeString; };
    ::System::Void SetNativeString(::UnityEngine::NativeStringRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SETNATIVESTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SETNATIVESTRING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTextChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTextChanged { static constexpr ::std::uintptr_t rva = 0x216FE8B0u; static constexpr int slot = 107; static constexpr ::std::string_view name = "OnTextChanged"; using Fn = Fn_OnTextChanged; };
    ::System::Void OnTextChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_ONTEXTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_ONTEXTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTextChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 107);
    }
    using Fn_get_supportRichText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_supportRichText { static constexpr ::std::uintptr_t rva = 0x216FE8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_supportRichText"; using Fn = Fn_get_supportRichText; };
    ::System::Boolean get_supportRichText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_SUPPORTRICHTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_SUPPORTRICHTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_supportRichText = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_supportRichText { static constexpr ::std::uintptr_t rva = 0x216FE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_supportRichText"; using Fn = Fn_set_supportRichText; };
    ::System::Void set_supportRichText(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_SUPPORTRICHTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_SUPPORTRICHTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_enableUnderline = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_enableUnderline { static constexpr ::std::uintptr_t rva = 0x216FEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_enableUnderline"; using Fn = Fn_get_enableUnderline; };
    ::System::Boolean get_enableUnderline(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_ENABLEUNDERLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_ENABLEUNDERLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_enableUnderline = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_enableUnderline { static constexpr ::std::uintptr_t rva = 0x216FEA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_enableUnderline"; using Fn = Fn_set_enableUnderline; };
    ::System::Void set_enableUnderline(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_ENABLEUNDERLINE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_ENABLEUNDERLINE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_resizeTextForBestFit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_resizeTextForBestFit { static constexpr ::std::uintptr_t rva = 0x216FEA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resizeTextForBestFit"; using Fn = Fn_get_resizeTextForBestFit; };
    ::System::Boolean get_resizeTextForBestFit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_RESIZETEXTFORBESTFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_RESIZETEXTFORBESTFIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_resizeTextForBestFit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_resizeTextForBestFit { static constexpr ::std::uintptr_t rva = 0x216FEA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_resizeTextForBestFit"; using Fn = Fn_set_resizeTextForBestFit; };
    ::System::Void set_resizeTextForBestFit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_RESIZETEXTFORBESTFIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_RESIZETEXTFORBESTFIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_resizeTextAllowHorizontalWrap = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_resizeTextAllowHorizontalWrap { static constexpr ::std::uintptr_t rva = 0x216FEB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resizeTextAllowHorizontalWrap"; using Fn = Fn_get_resizeTextAllowHorizontalWrap; };
    ::System::Boolean get_resizeTextAllowHorizontalWrap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_RESIZETEXTALLOWHORIZONTALWRAP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_RESIZETEXTALLOWHORIZONTALWRAP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_resizeTextAllowHorizontalWrap = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_resizeTextAllowHorizontalWrap { static constexpr ::std::uintptr_t rva = 0x216FEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_resizeTextAllowHorizontalWrap"; using Fn = Fn_set_resizeTextAllowHorizontalWrap; };
    ::System::Void set_resizeTextAllowHorizontalWrap(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_RESIZETEXTALLOWHORIZONTALWRAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_RESIZETEXTALLOWHORIZONTALWRAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_resizeTextMinSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_resizeTextMinSize { static constexpr ::std::uintptr_t rva = 0x216FECA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resizeTextMinSize"; using Fn = Fn_get_resizeTextMinSize; };
    ::System::Int32 get_resizeTextMinSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_RESIZETEXTMINSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_RESIZETEXTMINSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_resizeTextMinSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_resizeTextMinSize { static constexpr ::std::uintptr_t rva = 0x216FECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_resizeTextMinSize"; using Fn = Fn_set_resizeTextMinSize; };
    ::System::Void set_resizeTextMinSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_RESIZETEXTMINSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_RESIZETEXTMINSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_resizeTextMaxSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_resizeTextMaxSize { static constexpr ::std::uintptr_t rva = 0x216FEDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_resizeTextMaxSize"; using Fn = Fn_get_resizeTextMaxSize; };
    ::System::Int32 get_resizeTextMaxSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_RESIZETEXTMAXSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_RESIZETEXTMAXSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_resizeTextMaxSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_resizeTextMaxSize { static constexpr ::std::uintptr_t rva = 0x216FEDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_resizeTextMaxSize"; using Fn = Fn_set_resizeTextMaxSize; };
    ::System::Void set_resizeTextMaxSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_RESIZETEXTMAXSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_RESIZETEXTMAXSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alignment = ::UnityEngine::TextAnchor (*)(void*, const ::MethodInfo*);
    struct Hook_get_alignment { static constexpr ::std::uintptr_t rva = 0x216FEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alignment"; using Fn = Fn_get_alignment; };
    ::UnityEngine::TextAnchor get_alignment(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_ALIGNMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextAnchor (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_ALIGNMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignment = ::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*);
    struct Hook_set_alignment { static constexpr ::std::uintptr_t rva = 0x216FEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignment"; using Fn = Fn_set_alignment; };
    ::System::Void set_alignment(::UnityEngine::TextAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_ALIGNMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_ALIGNMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_alignByGeometry = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_alignByGeometry { static constexpr ::std::uintptr_t rva = 0x216FF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_alignByGeometry"; using Fn = Fn_get_alignByGeometry; };
    ::System::Boolean get_alignByGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_ALIGNBYGEOMETRY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_ALIGNBYGEOMETRY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_alignByGeometry = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_alignByGeometry { static constexpr ::std::uintptr_t rva = 0x216FF050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_alignByGeometry"; using Fn = Fn_set_alignByGeometry; };
    ::System::Void set_alignByGeometry(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_ALIGNBYGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_ALIGNBYGEOMETRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontSize { static constexpr ::std::uintptr_t rva = 0x216FF100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontSize"; using Fn = Fn_get_fontSize; };
    ::System::Int32 get_fontSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_FONTSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_FONTSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontSize = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_fontSize { static constexpr ::std::uintptr_t rva = 0x216FF120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontSize"; using Fn = Fn_set_fontSize; };
    ::System::Void set_fontSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_FONTSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_FONTSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_horizontalOverflow = ::UnityEngine::HorizontalWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_horizontalOverflow { static constexpr ::std::uintptr_t rva = 0x216FF230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_horizontalOverflow"; using Fn = Fn_get_horizontalOverflow; };
    ::UnityEngine::HorizontalWrapMode get_horizontalOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_HORIZONTALOVERFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::HorizontalWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_HORIZONTALOVERFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_horizontalOverflow = ::System::Void (*)(void*, ::UnityEngine::HorizontalWrapMode, const ::MethodInfo*);
    struct Hook_set_horizontalOverflow { static constexpr ::std::uintptr_t rva = 0x216FF250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_horizontalOverflow"; using Fn = Fn_set_horizontalOverflow; };
    ::System::Void set_horizontalOverflow(::UnityEngine::HorizontalWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_HORIZONTALOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::HorizontalWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_HORIZONTALOVERFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_verticalOverflow = ::UnityEngine::VerticalWrapMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_verticalOverflow { static constexpr ::std::uintptr_t rva = 0x216FF360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_verticalOverflow"; using Fn = Fn_get_verticalOverflow; };
    ::UnityEngine::VerticalWrapMode get_verticalOverflow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_VERTICALOVERFLOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::VerticalWrapMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_VERTICALOVERFLOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_verticalOverflow = ::System::Void (*)(void*, ::UnityEngine::VerticalWrapMode, const ::MethodInfo*);
    struct Hook_set_verticalOverflow { static constexpr ::std::uintptr_t rva = 0x216FF380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_verticalOverflow"; using Fn = Fn_set_verticalOverflow; };
    ::System::Void set_verticalOverflow(::UnityEngine::VerticalWrapMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_VERTICALOVERFLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::VerticalWrapMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_VERTICALOVERFLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_lineSpacing = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_lineSpacing { static constexpr ::std::uintptr_t rva = 0x216FF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lineSpacing"; using Fn = Fn_get_lineSpacing; };
    ::System::Single get_lineSpacing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_LINESPACING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_LINESPACING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_lineSpacing = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_lineSpacing { static constexpr ::std::uintptr_t rva = 0x216FF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_lineSpacing"; using Fn = Fn_set_lineSpacing; };
    ::System::Void set_lineSpacing(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_LINESPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_LINESPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontStyle = ::UnityEngine::FontStyle (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontStyle { static constexpr ::std::uintptr_t rva = 0x216FF5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontStyle"; using Fn = Fn_get_fontStyle; };
    ::UnityEngine::FontStyle get_fontStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_FONTSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::FontStyle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_FONTSTYLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontStyle = ::System::Void (*)(void*, ::UnityEngine::FontStyle, const ::MethodInfo*);
    struct Hook_set_fontStyle { static constexpr ::std::uintptr_t rva = 0x216FF5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontStyle"; using Fn = Fn_set_fontStyle; };
    ::System::Void set_fontStyle(::UnityEngine::FontStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_FONTSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::FontStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_FONTSTYLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_invalidTag = ::UnityEngine::TextFormattingTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_invalidTag { static constexpr ::std::uintptr_t rva = 0x216FF700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_invalidTag"; using Fn = Fn_get_invalidTag; };
    ::UnityEngine::TextFormattingTag get_invalidTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_INVALIDTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextFormattingTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_INVALIDTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_invalidTag = ::System::Void (*)(void*, ::UnityEngine::TextFormattingTag, const ::MethodInfo*);
    struct Hook_set_invalidTag { static constexpr ::std::uintptr_t rva = 0x216FF720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_invalidTag"; using Fn = Fn_set_invalidTag; };
    ::System::Void set_invalidTag(::UnityEngine::TextFormattingTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_INVALIDTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextFormattingTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_INVALIDTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textureScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_textureScale { static constexpr ::std::uintptr_t rva = 0x216FF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textureScale"; using Fn = Fn_get_textureScale; };
    ::System::Single get_textureScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_TEXTURESCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_TEXTURESCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textureScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_textureScale { static constexpr ::std::uintptr_t rva = 0x216FF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textureScale"; using Fn = Fn_set_textureScale; };
    ::System::Void set_textureScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_TEXTURESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_TEXTURESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_pixelsPerUnit = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_pixelsPerUnit { static constexpr ::std::uintptr_t rva = 0x216FF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_pixelsPerUnit"; using Fn = Fn_get_pixelsPerUnit; };
    ::System::Single get_pixelsPerUnit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_PIXELSPERUNIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_PIXELSPERUNIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x216FFBF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x216FFD10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SetMaterialDirty = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetMaterialDirty { static constexpr ::std::uintptr_t rva = 0x216FFE70u; static constexpr int slot = 32; static constexpr ::std::string_view name = "SetMaterialDirty"; using Fn = Fn_SetMaterialDirty; };
    ::System::Void SetMaterialDirty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SETMATERIALDIRTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SETMATERIALDIRTY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialDirty() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_Cull = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cull { static constexpr ::std::uintptr_t rva = 0x216FFF40u; static constexpr int slot = 65; static constexpr ::std::string_view name = "Cull"; using Fn = Fn_Cull; };
    ::System::Void Cull(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_CULL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_CULL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Cull(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_SetClipRect = ::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetClipRect { static constexpr ::std::uintptr_t rva = 0x21700100u; static constexpr int slot = 66; static constexpr ::std::string_view name = "SetClipRect"; using Fn = Fn_SetClipRect; };
    ::System::Void SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SETCLIPRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Rect, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SETCLIPRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetClipRect(::UnityEngine::Rect a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2);
    }
    using Fn_UpdateGeometry = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGeometry { static constexpr ::std::uintptr_t rva = 0x217001A0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "UpdateGeometry"; using Fn = Fn_UpdateGeometry; };
    ::System::Void UpdateGeometry(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_UPDATEGEOMETRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_UPDATEGEOMETRY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateGeometry() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_UpdateMaterial = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateMaterial { static constexpr ::std::uintptr_t rva = 0x21700250u; static constexpr int slot = 43; static constexpr ::std::string_view name = "UpdateMaterial"; using Fn = Fn_UpdateMaterial; };
    ::System::Void UpdateMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_UPDATEMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_UPDATEMATERIAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateMaterial() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_AssignDefaultFont = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AssignDefaultFont { static constexpr ::std::uintptr_t rva = 0x21700290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AssignDefaultFont"; using Fn = Fn_AssignDefaultFont; };
    ::System::Void AssignDefaultFont(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_ASSIGNDEFAULTFONT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_ASSIGNDEFAULTFONT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGenerationSettings = ::UnityEngine::TextGenerationSettings (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetGenerationSettings { static constexpr ::std::uintptr_t rva = 0x21700350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenerationSettings"; using Fn = Fn_GetGenerationSettings; };
    ::UnityEngine::TextGenerationSettings GetGenerationSettings(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GETGENERATIONSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerationSettings (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GETGENERATIONSETTINGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomGenerationSettings = ::UnityEngine::TextGenerationSettings (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_GetCustomGenerationSettings { static constexpr ::std::uintptr_t rva = 0x217006C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomGenerationSettings"; using Fn = Fn_GetCustomGenerationSettings; };
    ::UnityEngine::TextGenerationSettings GetCustomGenerationSettings(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GETCUSTOMGENERATIONSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextGenerationSettings (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GETCUSTOMGENERATIONSETTINGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTextAnchorPivot = ::UnityEngine::Vector2 (*)(::UnityEngine::TextAnchor, const ::MethodInfo*);
    struct Hook_GetTextAnchorPivot { static constexpr ::std::uintptr_t rva = 0x217008E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTextAnchorPivot"; using Fn = Fn_GetTextAnchorPivot; };
    static ::UnityEngine::Vector2 GetTextAnchorPivot(::UnityEngine::TextAnchor a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GETTEXTANCHORPIVOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(::UnityEngine::TextAnchor, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GETTEXTANCHORPIVOT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_m_TempVerts = ::Il2CppArray<::UnityEngine::UIVertex>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_m_TempVerts { static constexpr ::std::uintptr_t rva = 0x21700900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_m_TempVerts"; using Fn = Fn_get_m_TempVerts; };
    ::Il2CppArray<::UnityEngine::UIVertex>* get_m_TempVerts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_M_TEMPVERTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::UIVertex>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_M_TEMPVERTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnPopulateMesh = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*);
    struct Hook_OnPopulateMesh { static constexpr ::std::uintptr_t rva = 0x21700A10u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnPopulateMesh"; using Fn = Fn_OnPopulateMesh; };
    ::System::Void OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_ONPOPULATEMESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_ONPOPULATEMESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPopulateMesh(::UnityEngine::UI::VertexHelper* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47, a1);
    }
    using Fn_FillVertices = ::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::System::Int32, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_FillVertices { static constexpr ::std::uintptr_t rva = 0x21702250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillVertices"; using Fn = Fn_FillVertices; };
    ::System::Void FillVertices(::UnityEngine::UI::VertexHelper* a1, ::Il2CppObject* a2, ::System::Int32 a3, ::UnityEngine::Vector2 a4, ::System::Single a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_FILLVERTICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::VertexHelper*, ::Il2CppObject*, ::System::Int32, ::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_FILLVERTICES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_ellipsisChar = ::System::Char (*)(void*, const ::MethodInfo*);
    struct Hook_get_ellipsisChar { static constexpr ::std::uintptr_t rva = 0x21702EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ellipsisChar"; using Fn = Fn_get_ellipsisChar; };
    ::System::Char get_ellipsisChar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_ELLIPSISCHAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Char (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_ELLIPSISCHAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ellipsisChar = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_set_ellipsisChar { static constexpr ::std::uintptr_t rva = 0x21702EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ellipsisChar"; using Fn = Fn_set_ellipsisChar; };
    ::System::Void set_ellipsisChar(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_ELLIPSISCHAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_ELLIPSISCHAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReplaceEndWithEllipsis = ::System::Boolean (*)(void*, ::UnityEngine::TextGenerationSettings*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ReplaceEndWithEllipsis { static constexpr ::std::uintptr_t rva = 0x217019A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceEndWithEllipsis"; using Fn = Fn_ReplaceEndWithEllipsis; };
    ::System::Boolean ReplaceEndWithEllipsis(::UnityEngine::TextGenerationSettings* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_REPLACEENDWITHELLIPSIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::TextGenerationSettings*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_REPLACEENDWITHELLIPSIS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CalculateLayoutInputHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputHorizontal { static constexpr ::std::uintptr_t rva = 0x21702EC0u; static constexpr int slot = 108; static constexpr ::std::string_view name = "CalculateLayoutInputHorizontal"; using Fn = Fn_CalculateLayoutInputHorizontal; };
    ::System::Void CalculateLayoutInputHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_CALCULATELAYOUTINPUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 108);
    }
    using Fn_CalculateLayoutInputVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CalculateLayoutInputVertical { static constexpr ::std::uintptr_t rva = 0x21702ED0u; static constexpr int slot = 109; static constexpr ::std::string_view name = "CalculateLayoutInputVertical"; using Fn = Fn_CalculateLayoutInputVertical; };
    ::System::Void CalculateLayoutInputVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_CALCULATELAYOUTINPUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_CALCULATELAYOUTINPUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CalculateLayoutInputVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 109);
    }
    using Fn_get_minWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minWidth { static constexpr ::std::uintptr_t rva = 0x21702EE0u; static constexpr int slot = 110; static constexpr ::std::string_view name = "get_minWidth"; using Fn = Fn_get_minWidth; };
    ::System::Single get_minWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_MINWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_MINWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 110);
    }
    using Fn_get_preferredWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredWidth { static constexpr ::std::uintptr_t rva = 0x21702EF0u; static constexpr int slot = 111; static constexpr ::std::string_view name = "get_preferredWidth"; using Fn = Fn_get_preferredWidth; };
    ::System::Single get_preferredWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_PREFERREDWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_PREFERREDWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 111);
    }
    using Fn_get_flexibleWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleWidth { static constexpr ::std::uintptr_t rva = 0x217031E0u; static constexpr int slot = 112; static constexpr ::std::string_view name = "get_flexibleWidth"; using Fn = Fn_get_flexibleWidth; };
    ::System::Single get_flexibleWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_FLEXIBLEWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_FLEXIBLEWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 112);
    }
    using Fn_get_minHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_minHeight { static constexpr ::std::uintptr_t rva = 0x217031F0u; static constexpr int slot = 113; static constexpr ::std::string_view name = "get_minHeight"; using Fn = Fn_get_minHeight; };
    ::System::Single get_minHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_MINHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_MINHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_minHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 113);
    }
    using Fn_get_maxHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxHeight { static constexpr ::std::uintptr_t rva = 0x21703200u; static constexpr int slot = 114; static constexpr ::std::string_view name = "get_maxHeight"; using Fn = Fn_get_maxHeight; };
    ::System::Single get_maxHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_MAXHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_MAXHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 114);
    }
    using Fn_get_maxWidth = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_maxWidth { static constexpr ::std::uintptr_t rva = 0x21703210u; static constexpr int slot = 115; static constexpr ::std::string_view name = "get_maxWidth"; using Fn = Fn_get_maxWidth; };
    ::System::Single get_maxWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_MAXWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_MAXWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_maxWidth() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 115);
    }
    using Fn_get_requireTextFormatFlags = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_requireTextFormatFlags { static constexpr ::std::uintptr_t rva = 0x21703220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_requireTextFormatFlags"; using Fn = Fn_get_requireTextFormatFlags; };
    ::System::Boolean get_requireTextFormatFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_REQUIRETEXTFORMATFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_REQUIRETEXTFORMATFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_requireTextFormatFlags = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_requireTextFormatFlags { static constexpr ::std::uintptr_t rva = 0x21703230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_requireTextFormatFlags"; using Fn = Fn_set_requireTextFormatFlags; };
    ::System::Void set_requireTextFormatFlags(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_SET_REQUIRETEXTFORMATFLAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_SET_REQUIRETEXTFORMATFLAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_preferredHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_preferredHeight { static constexpr ::std::uintptr_t rva = 0x21703240u; static constexpr int slot = 116; static constexpr ::std::string_view name = "get_preferredHeight"; using Fn = Fn_get_preferredHeight; };
    ::System::Single get_preferredHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_PREFERREDHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_PREFERREDHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_preferredHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 116);
    }
    using Fn_GetPreferredHeightAllScaleFactors = ::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*);
    struct Hook_GetPreferredHeightAllScaleFactors { static constexpr ::std::uintptr_t rva = 0x21704350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreferredHeightAllScaleFactors"; using Fn = Fn_GetPreferredHeightAllScaleFactors; };
    ::Il2CppObject* GetPreferredHeightAllScaleFactors(::Il2CppArray<::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GETPREFERREDHEIGHTALLSCALEFACTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppArray<::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GETPREFERREDHEIGHTALLSCALEFACTORS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_flexibleHeight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_flexibleHeight { static constexpr ::std::uintptr_t rva = 0x21704970u; static constexpr int slot = 117; static constexpr ::std::string_view name = "get_flexibleHeight"; using Fn = Fn_get_flexibleHeight; };
    ::System::Single get_flexibleHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_FLEXIBLEHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_FLEXIBLEHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_flexibleHeight() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 117);
    }
    using Fn_get_layoutPriority = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_layoutPriority { static constexpr ::std::uintptr_t rva = 0x21704980u; static constexpr int slot = 118; static constexpr ::std::string_view name = "get_layoutPriority"; using Fn = Fn_get_layoutPriority; };
    ::System::Int32 get_layoutPriority(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_TEXT_GET_LAYOUTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_TEXT_GET_LAYOUTPRIORITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_layoutPriority() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 118);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Text) == 0x190, "Text size mismatch");
static_assert(offsetof(Text, m_FontData) == 0xF0, "Text.m_FontData offset mismatch");
static_assert(offsetof(Text, m_Text) == 0xF8, "Text.m_Text offset mismatch");
static_assert(offsetof(Text, m_EnableUnderline) == 0x100, "Text.m_EnableUnderline offset mismatch");
static_assert(offsetof(Text, m_TextCache) == 0x108, "Text.m_TextCache offset mismatch");
static_assert(offsetof(Text, m_TextCacheForLayout) == 0x110, "Text.m_TextCacheForLayout offset mismatch");
static_assert(offsetof(Text, m_needForceUpdate) == 0x118, "Text.m_needForceUpdate offset mismatch");
static_assert(offsetof(Text, m_DisableFontTextureRebuiltCallback) == 0x119, "Text.m_DisableFontTextureRebuiltCallback offset mismatch");
static_assert(offsetof(Text, m_ColorMode) == 0x11C, "Text.m_ColorMode offset mismatch");
static_assert(offsetof(Text, m_RampData) == 0x120, "Text.m_RampData offset mismatch");
static_assert(offsetof(Text, m_RampColorLeft) == 0x128, "Text.m_RampColorLeft offset mismatch");
static_assert(offsetof(Text, m_RampColorRight) == 0x138, "Text.m_RampColorRight offset mismatch");
static_assert(offsetof(Text, m_4RampColorLB) == 0x148, "Text.m_4RampColorLB offset mismatch");
static_assert(offsetof(Text, m_4RampColorRB) == 0x158, "Text.m_4RampColorRB offset mismatch");
static_assert(offsetof(Text, m_RampRotation) == 0x168, "Text.m_RampRotation offset mismatch");
static_assert(offsetof(Text, m_RampScale) == 0x16C, "Text.m_RampScale offset mismatch");
static_assert(offsetof(Text, m_RampOffset) == 0x170, "Text.m_RampOffset offset mismatch");
static_assert(offsetof(Text, m_TextureScale) == 0x174, "Text.m_TextureScale offset mismatch");
static_assert(offsetof(Text, tempVerts) == 0x178, "Text.tempVerts offset mismatch");
static_assert(offsetof(Text, m_EllipsisChar) == 0x180, "Text.m_EllipsisChar offset mismatch");
static_assert(offsetof(Text, _requireTextFormatFlags_k_u_BackingField) == 0x182, "Text._requireTextFormatFlags_k_u_BackingField offset mismatch");
static_assert(offsetof(Text, usingRuntimeAtlas) == 0x183, "Text.usingRuntimeAtlas offset mismatch");
static_assert(offsetof(Text, m_Icons) == 0x188, "Text.m_Icons offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
