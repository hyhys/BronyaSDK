#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define TMPRO_SHADERUTILITIES_CCTOR_OFFSET UNITYSDK_OFFSET(0x214908E0)
#define TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILESDF_OFFSET UNITYSDK_OFFSET(0x214906E0)
#define TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILEBITMAP_OFFSET UNITYSDK_OFFSET(0x21490710)
#define TMPRO_SHADERUTILITIES_ARERUNTIMESHADERREFSREADY_OFFSET UNITYSDK_OFFSET(0x21490740)
#define TMPRO_SHADERUTILITIES_SETRUNTIMESHADERREFS_OFFSET UNITYSDK_OFFSET(0x214907D0)
#define TMPRO_SHADERUTILITIES_GETSHADERPROPERTYIDS_OFFSET UNITYSDK_OFFSET(0x21490990)
#define TMPRO_SHADERUTILITIES_UPDATESHADERRATIOS_OFFSET UNITYSDK_OFFSET(0x21490DD0)
#define TMPRO_SHADERUTILITIES_GETFONTEXTENT_OFFSET UNITYSDK_OFFSET(0x21491270)
#define TMPRO_SHADERUTILITIES_ISMASKINGENABLED_OFFSET UNITYSDK_OFFSET(0x21491280)
#define TMPRO_SHADERUTILITIES_GETPADDING_OFFSET UNITYSDK_OFFSET(0x214913D0)
#define TMPRO_SHADERUTILITIES_GETPADDING_OFFSET_2 UNITYSDK_OFFSET(0x21491AD0)

namespace TMPro {
namespace offsets {
struct ShaderUtilities_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46534u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ShaderTag_CullMode = 0x2D580u;
    static constexpr ::std::uint32_t kStatic_Keyword_Bevel = 0x2D588u;
    static constexpr ::std::uint32_t kStatic_Keyword_Glow = 0x2D590u;
    static constexpr ::std::uint32_t kStatic_Keyword_Underlay = 0x2D598u;
    static constexpr ::std::uint32_t kStatic_Keyword_Ratios = 0x2D5A0u;
    static constexpr ::std::uint32_t kStatic_k_ShaderRef_MobileSDF = 0x2D5A8u;
    static constexpr ::std::uint32_t kStatic_Keyword_MASK_HARD = 0x2D5B0u;
    static constexpr ::std::uint32_t kStatic_Keyword_Outline = 0x2D5B8u;
    static constexpr ::std::uint32_t kStatic_Keyword_MASK_TEX = 0x2D5C0u;
    static constexpr ::std::uint32_t kStatic_ShaderTag_ZTestMode = 0x2D5C8u;
    static constexpr ::std::uint32_t kStatic_Keyword_MASK_SOFT = 0x2D5D0u;
    static constexpr ::std::uint32_t kStatic_k_ShaderRef_MobileBitmap = 0x2D5D8u;
    static constexpr ::std::uint32_t kStatic_ID_Outline2Color = 0x9190u;
    static constexpr ::std::uint32_t kStatic_ID_LightAngle = 0x9194u;
    static constexpr ::std::uint32_t kStatic_ID_ScaleRatio_C = 0x9198u;
    static constexpr ::std::uint32_t kStatic_ID_FaceDilate = 0x919Cu;
    static constexpr ::std::uint32_t kStatic_ID_PerspectiveFilter = 0x91A0u;
    static constexpr ::std::uint32_t kStatic_ID_TextureHeight = 0x91A4u;
    static constexpr ::std::uint32_t kStatic_ID_OutlineWidth = 0x91A8u;
    static constexpr ::std::uint32_t kStatic_ID_OutlineColor = 0x91ACu;
    static constexpr ::std::uint32_t kStatic_ID_MaskSoftnessX = 0x91B0u;
    static constexpr ::std::uint32_t kStatic_m_clamp = 0x91B4u;
    static constexpr ::std::uint32_t kStatic_ID_EnvMatrixRotation = 0x91B8u;
    static constexpr ::std::uint32_t kStatic_ID_EnvMatrix = 0x91BCu;
    static constexpr ::std::uint32_t kStatic_ID_WeightNormal = 0x91C0u;
    static constexpr ::std::uint32_t kStatic_ID_Padding = 0x91C4u;
    static constexpr ::std::uint32_t kStatic_ID_ScaleY = 0x91C8u;
    static constexpr ::std::uint32_t kStatic_ID_GlowPower = 0x91CCu;
    static constexpr ::std::uint32_t kStatic_ID_StencilID = 0x91D0u;
    static constexpr ::std::uint32_t kStatic_ID_Sharpness = 0x91D4u;
    static constexpr ::std::uint32_t kStatic_ID_UnderlayColor = 0x91D8u;
    static constexpr ::std::uint32_t kStatic_ID_GradientScale = 0x91DCu;
    static constexpr ::std::uint32_t kStatic_ID_WeightBold = 0x91E0u;
    static constexpr ::std::uint32_t kStatic_ID_MaskCoord = 0x91E4u;
    static constexpr ::std::uint32_t kStatic_ID_FaceColor = 0x91E8u;
    static constexpr ::std::uint32_t kStatic_ID_MainTex = 0x91ECu;
    static constexpr ::std::uint32_t kStatic_ID_ClipRect = 0x91F0u;
    static constexpr ::std::uint32_t kStatic_ID_ShaderFlags = 0x91F4u;
    static constexpr ::std::uint32_t kStatic_ID_ScaleRatio_B = 0x91F8u;
    static constexpr ::std::uint32_t kStatic_ID_GlowColor = 0x91FCu;
    static constexpr ::std::uint32_t kStatic_ID_UnderlaySoftness = 0x9200u;
    static constexpr ::std::uint32_t kStatic_ID_StencilWriteMask = 0x9204u;
    static constexpr ::std::uint32_t kStatic_ID_Outline2Width = 0x9208u;
    static constexpr ::std::uint32_t kStatic_ID_UnderlayDilate = 0x920Cu;
    static constexpr ::std::uint32_t kStatic_ID_GlowOffset = 0x9210u;
    static constexpr ::std::uint32_t kStatic_ID_UseClipRect = 0x9214u;
    static constexpr ::std::uint32_t kStatic_ID_FaceTex = 0x9218u;
    static constexpr ::std::uint32_t kStatic_ID_StencilComp = 0x921Cu;
    static constexpr ::std::uint32_t kStatic_isInitialized = 0x9220u;
    static constexpr ::std::uint32_t kStatic_ID_BevelAmount = 0x9224u;
    static constexpr ::std::uint32_t kStatic_ID_OutlineSoftness = 0x9228u;
    static constexpr ::std::uint32_t kStatic_ID_Shininess = 0x922Cu;
    static constexpr ::std::uint32_t kStatic_ID_VertexOffsetY = 0x9230u;
    static constexpr ::std::uint32_t kStatic_ID_VertexOffsetX = 0x9234u;
    static constexpr ::std::uint32_t kStatic_ID_ScaleRatio_A = 0x9238u;
    static constexpr ::std::uint32_t kStatic_ID_EnvMap = 0x923Cu;
    static constexpr ::std::uint32_t kStatic_ID_StencilReadMask = 0x9240u;
    static constexpr ::std::uint32_t kStatic_ID_ScaleX = 0x9244u;
    static constexpr ::std::uint32_t kStatic_ID_UnderlayOffsetX = 0x9248u;
    static constexpr ::std::uint32_t kStatic_ID_GlowOuter = 0x924Cu;
    static constexpr ::std::uint32_t kStatic_ID_TextureWidth = 0x9250u;
    static constexpr ::std::uint32_t kStatic_ID_MaskSoftnessY = 0x9254u;
    static constexpr ::std::uint32_t kStatic_ID_GlowInner = 0x9258u;
    static constexpr ::std::uint32_t kStatic_ID_UnderlayOffsetY = 0x925Cu;
    static constexpr ::std::uint32_t kStatic_ID_StencilOp = 0x9260u;
    static constexpr ::std::uint32_t kStatic_ID_OutlineTex = 0x9264u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214908E0u;
    static constexpr ::std::uintptr_t kRva_get_ShaderRef_MobileSDF = 0x214906E0u;
    static constexpr ::std::uintptr_t kRva_get_ShaderRef_MobileBitmap = 0x21490710u;
    static constexpr ::std::uintptr_t kRva_AreRuntimeShaderRefsReady = 0x21490740u;
    static constexpr ::std::uintptr_t kRva_SetRuntimeShaderRefs = 0x214907D0u;
    static constexpr ::std::uintptr_t kRva_GetShaderPropertyIDs = 0x21490990u;
    static constexpr ::std::uintptr_t kRva_UpdateShaderRatios = 0x21490DD0u;
    static constexpr ::std::uintptr_t kRva_GetFontExtent = 0x21491270u;
    static constexpr ::std::uintptr_t kRva_IsMaskingEnabled = 0x21491280u;
    static constexpr ::std::uintptr_t kRva_GetPadding = 0x214913D0u;
    static constexpr ::std::uintptr_t kRva_GetPadding_2 = 0x21491AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderUtilities_TypeDefinitionIndex = 46534u;
#pragma pack(push, 1)
class ShaderUtilities : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_ShaderTag_CullMode() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D580u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_Bevel() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D588u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_Glow() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D590u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_Underlay() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D598u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_Ratios() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5A0u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_k_ShaderRef_MobileSDF() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_MASK_HARD() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_Outline() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_MASK_TEX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_ShaderTag_ZTestMode() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Keyword_MASK_SOFT() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5D0u));
    }
    [[nodiscard]] static ::UnityEngine::Shader** StaticGet_k_ShaderRef_MobileBitmap() noexcept {
        return reinterpret_cast<::UnityEngine::Shader**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x2D5D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_Outline2Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9190u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_LightAngle() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9194u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_ScaleRatio_C() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9198u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_FaceDilate() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x919Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_PerspectiveFilter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_TextureHeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_OutlineWidth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_OutlineColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_MaskSoftnessX() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91B0u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_clamp() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_EnvMatrixRotation() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_EnvMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_WeightNormal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_Padding() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_ScaleY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_GlowPower() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_StencilID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_Sharpness() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_UnderlayColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_GradientScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_WeightBold() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_MaskCoord() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_FaceColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_MainTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_ClipRect() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_ShaderFlags() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_ScaleRatio_B() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_GlowColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x91FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_UnderlaySoftness() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9200u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_StencilWriteMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9204u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_Outline2Width() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9208u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_UnderlayDilate() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x920Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_GlowOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9210u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_UseClipRect() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9214u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_FaceTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9218u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_StencilComp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x921Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_isInitialized() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9220u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_BevelAmount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9224u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_OutlineSoftness() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9228u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_Shininess() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x922Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_VertexOffsetY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9230u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_VertexOffsetX() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9234u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_ScaleRatio_A() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9238u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_EnvMap() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x923Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_StencilReadMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9240u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_ScaleX() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9244u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_UnderlayOffsetX() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9248u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_GlowOuter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x924Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_TextureWidth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9250u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_MaskSoftnessY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9254u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_GlowInner() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9258u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_UnderlayOffsetY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x925Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_StencilOp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9260u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ID_OutlineTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderUtilities_TypeDefinitionIndex, 0x9264u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214908E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ShaderRef_MobileSDF = ::UnityEngine::Shader* (*)(const ::MethodInfo*);
    struct Hook_get_ShaderRef_MobileSDF { static constexpr ::std::uintptr_t rva = 0x214906E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShaderRef_MobileSDF"; using Fn = Fn_get_ShaderRef_MobileSDF; };
    static ::UnityEngine::Shader* get_ShaderRef_MobileSDF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILESDF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILESDF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ShaderRef_MobileBitmap = ::UnityEngine::Shader* (*)(const ::MethodInfo*);
    struct Hook_get_ShaderRef_MobileBitmap { static constexpr ::std::uintptr_t rva = 0x21490710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShaderRef_MobileBitmap"; using Fn = Fn_get_ShaderRef_MobileBitmap; };
    static ::UnityEngine::Shader* get_ShaderRef_MobileBitmap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILEBITMAP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Shader* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_GET_SHADERREF_MOBILEBITMAP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_AreRuntimeShaderRefsReady = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_AreRuntimeShaderRefsReady { static constexpr ::std::uintptr_t rva = 0x21490740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreRuntimeShaderRefsReady"; using Fn = Fn_AreRuntimeShaderRefsReady; };
    static ::System::Boolean AreRuntimeShaderRefsReady(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_ARERUNTIMESHADERREFSREADY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_ARERUNTIMESHADERREFSREADY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_SetRuntimeShaderRefs = ::System::Void (*)(::UnityEngine::Shader*, ::UnityEngine::Shader*, const ::MethodInfo*);
    struct Hook_SetRuntimeShaderRefs { static constexpr ::std::uintptr_t rva = 0x214907D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRuntimeShaderRefs"; using Fn = Fn_SetRuntimeShaderRefs; };
    static ::System::Void SetRuntimeShaderRefs(::UnityEngine::Shader* a1, ::UnityEngine::Shader* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_SETRUNTIMESHADERREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Shader*, ::UnityEngine::Shader*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_SETRUNTIMESHADERREFS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetShaderPropertyIDs = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_GetShaderPropertyIDs { static constexpr ::std::uintptr_t rva = 0x21490990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShaderPropertyIDs"; using Fn = Fn_GetShaderPropertyIDs; };
    static ::System::Void GetShaderPropertyIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_GETSHADERPROPERTYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_GETSHADERPROPERTYIDS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UpdateShaderRatios = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_UpdateShaderRatios { static constexpr ::std::uintptr_t rva = 0x21490DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateShaderRatios"; using Fn = Fn_UpdateShaderRatios; };
    static ::System::Void UpdateShaderRatios(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_UPDATESHADERRATIOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_UPDATESHADERRATIOS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFontExtent = ::UnityEngine::Vector4 (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_GetFontExtent { static constexpr ::std::uintptr_t rva = 0x21491270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFontExtent"; using Fn = Fn_GetFontExtent; };
    static ::UnityEngine::Vector4 GetFontExtent(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_GETFONTEXTENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_GETFONTEXTENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsMaskingEnabled = ::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_IsMaskingEnabled { static constexpr ::std::uintptr_t rva = 0x21491280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMaskingEnabled"; using Fn = Fn_IsMaskingEnabled; };
    static ::System::Boolean IsMaskingEnabled(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_ISMASKINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_ISMASKINGENABLED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPadding = ::System::Single (*)(::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPadding { static constexpr ::std::uintptr_t rva = 0x214913D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPadding"; using Fn = Fn_GetPadding; };
    static ::System::Single GetPadding(::UnityEngine::Material* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_GETPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_GETPADDING_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPadding_2 = ::System::Single (*)(::Il2CppArray<::UnityEngine::Material*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetPadding_2 { static constexpr ::std::uintptr_t rva = 0x21491AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPadding"; using Fn = Fn_GetPadding_2; };
    static ::System::Single GetPadding_2(::Il2CppArray<::UnityEngine::Material*>* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_SHADERUTILITIES_GETPADDING_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::Il2CppArray<::UnityEngine::Material*>*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_SHADERUTILITIES_GETPADDING_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderUtilities) == 0x10, "ShaderUtilities size mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
