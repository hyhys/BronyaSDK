#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_UIPASSSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC87FF0)
#define RPG_CUSTOMRP_UIPASSSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC88000)
#define RPG_CUSTOMRP_UIPASSSETTINGS_GET_SCENEPOSTPROCESSRENDERTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC87F90)

namespace RPG::CustomRP {
namespace offsets {
struct UIPassSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39163u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BlurPartialParamsA = 0x3630u;
    static constexpr ::std::uint32_t kStatic_OffScreenUIContexts = 0x3638u;
    static constexpr ::std::uint32_t kStatic_BlurPartialParamsB = 0x3640u;
    static constexpr ::std::uint32_t kStatic_VignetteCenter = 0x2D30u;
    static constexpr ::std::uint32_t kStatic_CircleCount = 0x2D38u;
    static constexpr ::std::uint32_t kStatic_EnableVignette = 0x2D3Cu;
    static constexpr ::std::uint32_t kStatic_EnableBlurFull = 0x2D3Du;
    static constexpr ::std::uint32_t kStatic_EnableOffScreenUI = 0x2D3Eu;
    static constexpr ::std::uint32_t kStatic_BlurFullDisableUI3DCamera = 0x2D3Fu;
    static constexpr ::std::uint32_t kStatic_BlurPartialAlpha = 0x2D40u;
    static constexpr ::std::uint32_t kStatic_UILayer1 = 0x2D44u;
    static constexpr ::std::uint32_t kStatic_UILayer2 = 0x2D48u;
    static constexpr ::std::uint32_t kStatic_DisableMainCamera = 0x2D4Cu;
    static constexpr ::std::uint32_t kStatic_EnableBlurPartial = 0x2D4Du;
    static constexpr ::std::uint32_t kStatic_VignetteRounded = 0x2D4Eu;
    static constexpr ::std::uint32_t kStatic_Alpha = 0x2D50u;
    static constexpr ::std::uint32_t kStatic_RectCount = 0x2D54u;
    static constexpr ::std::uint32_t kStatic_BlurPartialSmooth = 0x2D58u;
    static constexpr ::std::uint32_t kStatic_VignetteSmoothness = 0x2D68u;
    static constexpr ::std::uint32_t kStatic_Brightness = 0x2D6Cu;
    static constexpr ::std::uint32_t kStatic_BlurPartialScale = 0x2D70u;
    static constexpr ::std::uint32_t kStatic_Quality = 0x2D74u;
    static constexpr ::std::uint32_t kStatic_UILayer3 = 0x2D78u;
    static constexpr ::std::uint32_t kStatic_VignetteIntensity = 0x2D7Cu;
    static constexpr ::std::uint32_t kStatic_VignetteColor = 0x2D80u;
    static constexpr ::std::uint32_t kStatic_VersionIndex = 0x2D90u;
    static constexpr ::std::uint32_t kStatic_BlurFullScale = 0x2D94u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC87FF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC88000u;
    static constexpr ::std::uintptr_t kRva_get_ScenePostProcessRenderToTexture = 0x1EC87F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIPassSettings_TypeDefinitionIndex = 39163u;
#pragma pack(push, 1)
class UIPassSettings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_BlurPartialParamsA() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>**>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x3630u));
    }
    [[nodiscard]] static ::Il2CppArray<::Il2CppObject*>** StaticGet_OffScreenUIContexts() noexcept {
        return reinterpret_cast<::Il2CppArray<::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x3638u));
    }
    [[nodiscard]] static ::Il2CppArray<::UnityEngine::Vector4>** StaticGet_BlurPartialParamsB() noexcept {
        return reinterpret_cast<::Il2CppArray<::UnityEngine::Vector4>**>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x3640u));
    }
    [[nodiscard]] static ::UnityEngine::Vector2* StaticGet_VignetteCenter() noexcept {
        return reinterpret_cast<::UnityEngine::Vector2*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CircleCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D38u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableVignette() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D3Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableBlurFull() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D3Du));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableOffScreenUI() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D3Eu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_BlurFullDisableUI3DCamera() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D3Fu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_BlurPartialAlpha() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayer1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayer2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D48u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_DisableMainCamera() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D4Cu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_EnableBlurPartial() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D4Du));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_VignetteRounded() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D4Eu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_Alpha() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_RectCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D54u));
    }
    [[nodiscard]] static ::UnityEngine::Vector4* StaticGet_BlurPartialSmooth() noexcept {
        return reinterpret_cast<::UnityEngine::Vector4*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D58u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_VignetteSmoothness() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D68u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_Brightness() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D6Cu));
    }
    [[nodiscard]] static ::System::Single* StaticGet_BlurPartialScale() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D70u));
    }
    [[nodiscard]] static ::RPG::CustomRP::Quality* StaticGet_Quality() noexcept {
        return reinterpret_cast<::RPG::CustomRP::Quality*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UILayer3() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D78u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_VignetteIntensity() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D7Cu));
    }
    [[nodiscard]] static ::UnityEngine::Color* StaticGet_VignetteColor() noexcept {
        return reinterpret_cast<::UnityEngine::Color*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VersionIndex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D90u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_BlurFullScale() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(UIPassSettings_TypeDefinitionIndex, 0x2D94u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC87FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPASSSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPASSSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC88000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPASSSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPASSSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ScenePostProcessRenderToTexture = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ScenePostProcessRenderToTexture { static constexpr ::std::uintptr_t rva = 0x1EC87F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScenePostProcessRenderToTexture"; using Fn = Fn_get_ScenePostProcessRenderToTexture; };
    static ::System::Boolean get_ScenePostProcessRenderToTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_UIPASSSETTINGS_GET_SCENEPOSTPROCESSRENDERTOTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_UIPASSSETTINGS_GET_SCENEPOSTPROCESSRENDERTOTEXTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIPassSettings) == 0x10, "UIPassSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
