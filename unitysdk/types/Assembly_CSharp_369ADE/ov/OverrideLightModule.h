#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideLightType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0xF636EA0)
#define RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_JHNCMJJMGKK_OFFSET UNITYSDK_OFFSET(0x1050E0)
#define RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_JHNCMJJMGKK_OFFSET_2 UNITYSDK_OFFSET(0x1051A0)
#define RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_HNJCLJMEAJJ_OFFSET UNITYSDK_OFFSET(0x1051B0)
#define RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_DOFNAHOEIAO_OFFSET UNITYSDK_OFFSET(0x1051C0)

namespace RPG::Client::TAUtils {
namespace offsets {
struct OverrideLightModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76963u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideLightType = 0x0u;
    static constexpr ::std::size_t kField_OverrideLightPosition = 0x4u;
    static constexpr ::std::size_t kField_OverrideLightDirection = 0x14u;
    static constexpr ::std::size_t kField_OverrideLightTransform = 0x28u;
    static constexpr ::std::size_t kField_OverrideLightColor = 0x30u;
    static constexpr ::std::size_t kField_OverrideLightIntensity = 0x40u;
    static constexpr ::std::size_t kField_OverrideESParams = 0x44u;
    static constexpr ::std::size_t kField_OverrideESLightParams = 0x45u;
    static constexpr ::std::size_t kField_OverrideESAddColor = 0x48u;
    static constexpr ::std::size_t kField_OverrideESCharacterShadowFactor = 0x58u;
    static constexpr ::std::size_t kField_OverrideESRimParams = 0x5Cu;
    static constexpr ::std::size_t kField_OverrideESRimLightOffset = 0x60u;
    static constexpr ::std::size_t kField_OverrideESRimLightWidth = 0x68u;
    static constexpr ::std::size_t kField_OverrideESRimLightIntensity = 0x6Cu;
    static constexpr ::std::size_t kField_OverrideESRimLightColor = 0x70u;
    static constexpr ::std::size_t kField_OverrideESRimLightAddMode = 0x80u;
    static constexpr ::std::size_t kField_OverrideESRimShadowIntensity = 0x84u;
    static constexpr ::std::size_t kField_OverrideESRimShadowColor = 0x88u;
    static constexpr ::std::size_t kField_OverrideESHeightLerpParams = 0x98u;
    static constexpr ::std::size_t kField_OverrideESHeightLerpTop = 0x9Cu;
    static constexpr ::std::size_t kField_OverrideESHeightLerpBottom = 0xA0u;
    static constexpr ::std::size_t kField_OverrideESHeightLerpTopColor = 0xA4u;
    static constexpr ::std::size_t kField_OverrideESHeightLerpMiddleColor = 0xB4u;
    static constexpr ::std::size_t kField_OverrideESHeightLerpBottomColor = 0xC4u;
    static constexpr ::std::size_t kField_OverrideESLevelAdjustParams = 0xD4u;
    static constexpr ::std::size_t kField_OverrideESLevelAdjustOn = 0xD5u;
    static constexpr ::std::size_t kField_OverrideESLevelSkinLightColor = 0xD8u;
    static constexpr ::std::size_t kField_OverrideESLevelSkinShadowColor = 0xE8u;
    static constexpr ::std::size_t kField_OverrideESLevelHighLightColor = 0xF8u;
    static constexpr ::std::size_t kField_OverrideESLevelShadowColor = 0x108u;
    static constexpr ::std::size_t kField_OverrideESLevelEyeShadowIntensity = 0x118u;
    static constexpr ::std::size_t kField_OverrideESLevelShadow = 0x11Cu;
    static constexpr ::std::size_t kField_OverrideESLevelMid = 0x120u;
    static constexpr ::std::size_t kField_OverrideESLevelHighLight = 0x124u;
    static constexpr ::std::size_t kField_OverrideESEffCustomLight = 0x128u;
    static constexpr ::std::size_t kField_m_OverrideLightPositionWS = 0x12Cu;
    static constexpr ::std::size_t kField_m_OverrideLightColor = 0x13Cu;
    static constexpr ::std::uint32_t kStatic_Default = 0x1EE00u;
    static constexpr ::std::uint32_t kStatic_m_ESLevelMidShaderProperty = 0x7940u;
    static constexpr ::std::uint32_t kStatic_m_ESRimLightOffsetShaderProperty = 0x7944u;
    static constexpr ::std::uint32_t kStatic_m_ESEffCustomLightDirShaderProperty = 0x7948u;
    static constexpr ::std::uint32_t kStatic_m_ESLevelHighLightShaderProperty = 0x794Cu;
    static constexpr ::std::uint32_t kStatic_m_CharacterLocalMainLightColorShaderProperty = 0x7950u;
    static constexpr ::std::uint32_t kStatic_m_ESLevelSkinShadowColorShaderProperty = 0x7954u;
    static constexpr ::std::uint32_t kStatic_m_MainLightPositionShaderProperty = 0x7958u;
    static constexpr ::std::uint32_t kStatic_m_ESRimShadowColorShaderProperty = 0x795Cu;
    static constexpr ::std::uint32_t kStatic_m_ESHeightLerpTopColorShaderProperty = 0x7960u;
    static constexpr ::std::uint32_t kStatic_m_SceneLightColorShaderProperty = 0x7964u;
    static constexpr ::std::uint32_t kStatic_m_CharacterWorldSpaceOffsetShaderProperty = 0x7968u;
    static constexpr ::std::uint32_t kStatic_m_ESHeightLerpMiddleColorShaderProperty = 0x796Cu;
    static constexpr ::std::uint32_t kStatic_m_ESEffCustomLightPositionShaderProperty = 0x7970u;
    static constexpr ::std::uint32_t kStatic_m_ESHeightLerpTopShaderProperty = 0x7974u;
    static constexpr ::std::uint32_t kStatic_m_SceneLightPositionShaderProperty = 0x7978u;
    static constexpr ::std::uint32_t kStatic_m_CustomMainLightDirShaderProperty = 0x797Cu;
    static constexpr ::std::uint32_t kStatic_m_ESRimLightAddModeShaderProperty = 0x7980u;
    static constexpr ::std::uint32_t kStatic_m_ESHeightLerpBottomColorShaderProperty = 0x7984u;
    static constexpr ::std::uint32_t kStatic_m_CharacterLocalMainLightColor2ShaderProperty = 0x7988u;
    static constexpr ::std::uint32_t kStatic_m_ESHeightLerpBottomShaderProperty = 0x798Cu;
    static constexpr ::std::uint32_t kStatic_m_ESLevelHighLightColorShaderProperty = 0x7990u;
    static constexpr ::std::uint32_t kStatic_m_MainLightColorShaderProperty = 0x7994u;
    static constexpr ::std::uint32_t kStatic_m_CharacterLocalMainLightPositionShaderProperty = 0x7998u;
    static constexpr ::std::uint32_t kStatic_m_ESLevelShadowColorShaderProperty = 0x799Cu;
    static constexpr ::std::uint32_t kStatic_m_CharacterLocalMainLightColor1ShaderProperty = 0x79A0u;
    static constexpr ::std::uint32_t kStatic_m_ESCharacterShadowFactorShaderProperty = 0x79A4u;
    static constexpr ::std::uint32_t kStatic_m_ESLevelSkinLightColorShaderProperty = 0x79A8u;
    static constexpr ::std::uint32_t kStatic_m_ESAddColorShaderProperty = 0x79ACu;
    static constexpr ::std::uint32_t kStatic_m_ESLevelEyeShadowIntensityShaderProperty = 0x79B0u;
    static constexpr ::std::uint32_t kStatic_m_ESRimLightWidthShaderProperty = 0x79B4u;
    static constexpr ::std::uint32_t kStatic_m_ESRimShadowIntensityShaderProperty = 0x79B8u;
    static constexpr ::std::uint32_t kStatic_m_ESLevelAdjustOnShaderProperty = 0x79BCu;
    static constexpr ::std::uint32_t kStatic_m_ESRimLightColorShaderProperty = 0x79C0u;
    static constexpr ::std::uint32_t kStatic_m_ESLevelShadowShaderProperty = 0x79C4u;
    static constexpr ::std::uint32_t kStatic_m_ESRimLightIntensityShaderProperty = 0x79C8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF636EA0u;
    static constexpr ::std::uintptr_t kRva_JHNCMJJMGKK = 0x1050E0u;
    static constexpr ::std::uintptr_t kRva_JHNCMJJMGKK_2 = 0x1051A0u;
    static constexpr ::std::uintptr_t kRva_HNJCLJMEAJJ = 0x1051B0u;
    static constexpr ::std::uintptr_t kRva_DOFNAHOEIAO = 0x1051C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OverrideLightModule_TypeDefinitionIndex = 76963u;
#pragma pack(push, 1)
struct OverrideLightModule {
    ::RPG::Client::TAUtils::OverrideLightType OverrideLightType; // 0x0
    ::UnityEngine::Vector4 OverrideLightPosition; // 0x4
    ::UnityEngine::Vector4 OverrideLightDirection; // 0x14
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Transform* OverrideLightTransform; // 0x28
    ::UnityEngine::Color OverrideLightColor; // 0x30
    ::System::Single OverrideLightIntensity; // 0x40
    ::System::Boolean OverrideESParams; // 0x44
    ::System::Boolean OverrideESLightParams; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::UnityEngine::Color OverrideESAddColor; // 0x48
    ::System::Single OverrideESCharacterShadowFactor; // 0x58
    ::System::Boolean OverrideESRimParams; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector2 OverrideESRimLightOffset; // 0x60
    ::System::Single OverrideESRimLightWidth; // 0x68
    ::System::Single OverrideESRimLightIntensity; // 0x6C
    ::UnityEngine::Color OverrideESRimLightColor; // 0x70
    ::System::Single OverrideESRimLightAddMode; // 0x80
    ::System::Single OverrideESRimShadowIntensity; // 0x84
    ::UnityEngine::Color OverrideESRimShadowColor; // 0x88
    ::System::Boolean OverrideESHeightLerpParams; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single OverrideESHeightLerpTop; // 0x9C
    ::System::Single OverrideESHeightLerpBottom; // 0xA0
    ::UnityEngine::Color OverrideESHeightLerpTopColor; // 0xA4
    ::UnityEngine::Color OverrideESHeightLerpMiddleColor; // 0xB4
    ::UnityEngine::Color OverrideESHeightLerpBottomColor; // 0xC4
    ::System::Boolean OverrideESLevelAdjustParams; // 0xD4
    ::System::Boolean OverrideESLevelAdjustOn; // 0xD5
    ::std::uint8_t _pad_0xD6[0x2];
    ::UnityEngine::Color OverrideESLevelSkinLightColor; // 0xD8
    ::UnityEngine::Color OverrideESLevelSkinShadowColor; // 0xE8
    ::UnityEngine::Color OverrideESLevelHighLightColor; // 0xF8
    ::UnityEngine::Color OverrideESLevelShadowColor; // 0x108
    ::System::Single OverrideESLevelEyeShadowIntensity; // 0x118
    ::System::Single OverrideESLevelShadow; // 0x11C
    ::System::Single OverrideESLevelMid; // 0x120
    ::System::Single OverrideESLevelHighLight; // 0x124
    ::System::Boolean OverrideESEffCustomLight; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::UnityEngine::Vector4 m_OverrideLightPositionWS; // 0x12C
    ::UnityEngine::Color m_OverrideLightColor; // 0x13C
    ::std::uint8_t _tail_pad_0x14C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TAUtils::OverrideLightModule* StaticGet_Default() noexcept {
        return reinterpret_cast<::RPG::Client::TAUtils::OverrideLightModule*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x1EE00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelMidShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7940u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESRimLightOffsetShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7944u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESEffCustomLightDirShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7948u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelHighLightShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x794Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CharacterLocalMainLightColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7950u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelSkinShadowColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7954u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainLightPositionShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7958u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESRimShadowColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x795Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESHeightLerpTopColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7960u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SceneLightColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7964u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CharacterWorldSpaceOffsetShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7968u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESHeightLerpMiddleColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x796Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESEffCustomLightPositionShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7970u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESHeightLerpTopShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7974u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SceneLightPositionShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7978u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CustomMainLightDirShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x797Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESRimLightAddModeShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7980u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESHeightLerpBottomColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7984u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CharacterLocalMainLightColor2ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7988u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESHeightLerpBottomShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x798Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelHighLightColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7990u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainLightColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7994u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CharacterLocalMainLightPositionShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x7998u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelShadowColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x799Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CharacterLocalMainLightColor1ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESCharacterShadowFactorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelSkinLightColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESAddColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelEyeShadowIntensityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESRimLightWidthShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESRimShadowIntensityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelAdjustOnShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESRimLightColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESLevelShadowShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ESRimLightIntensityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OverrideLightModule_TypeDefinitionIndex, 0x79C8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF636EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_JHNCMJJMGKK = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JHNCMJJMGKK { static constexpr ::std::uintptr_t rva = 0x1050E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNCMJJMGKK"; using Fn = Fn_JHNCMJJMGKK; };
    ::System::Void JHNCMJJMGKK(::UnityEngine::Renderer* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_JHNCMJJMGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_JHNCMJJMGKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JHNCMJJMGKK_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JHNCMJJMGKK_2 { static constexpr ::std::uintptr_t rva = 0x1051A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNCMJJMGKK"; using Fn = Fn_JHNCMJJMGKK_2; };
    ::System::Void JHNCMJJMGKK_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_JHNCMJJMGKK_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_JHNCMJJMGKK_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HNJCLJMEAJJ = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HNJCLJMEAJJ { static constexpr ::std::uintptr_t rva = 0x1051B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HNJCLJMEAJJ"; using Fn = Fn_HNJCLJMEAJJ; };
    ::System::Void HNJCLJMEAJJ(::UnityEngine::Material* a1, ::UnityEngine::Transform* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_HNJCLJMEAJJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_HNJCLJMEAJJ_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DOFNAHOEIAO = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_DOFNAHOEIAO { static constexpr ::std::uintptr_t rva = 0x1051C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOFNAHOEIAO"; using Fn = Fn_DOFNAHOEIAO; };
    ::System::Void DOFNAHOEIAO(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_DOFNAHOEIAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TAUTILS_OVERRIDELIGHTMODULE_DOFNAHOEIAO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OverrideLightModule) == 0x150, "OverrideLightModule size mismatch");
static_assert(offsetof(OverrideLightModule, OverrideLightType) == 0x0, "OverrideLightModule.OverrideLightType offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideLightPosition) == 0x4, "OverrideLightModule.OverrideLightPosition offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideLightDirection) == 0x14, "OverrideLightModule.OverrideLightDirection offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideLightTransform) == 0x28, "OverrideLightModule.OverrideLightTransform offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideLightColor) == 0x30, "OverrideLightModule.OverrideLightColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideLightIntensity) == 0x40, "OverrideLightModule.OverrideLightIntensity offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESParams) == 0x44, "OverrideLightModule.OverrideESParams offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLightParams) == 0x45, "OverrideLightModule.OverrideESLightParams offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESAddColor) == 0x48, "OverrideLightModule.OverrideESAddColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESCharacterShadowFactor) == 0x58, "OverrideLightModule.OverrideESCharacterShadowFactor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimParams) == 0x5C, "OverrideLightModule.OverrideESRimParams offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimLightOffset) == 0x60, "OverrideLightModule.OverrideESRimLightOffset offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimLightWidth) == 0x68, "OverrideLightModule.OverrideESRimLightWidth offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimLightIntensity) == 0x6C, "OverrideLightModule.OverrideESRimLightIntensity offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimLightColor) == 0x70, "OverrideLightModule.OverrideESRimLightColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimLightAddMode) == 0x80, "OverrideLightModule.OverrideESRimLightAddMode offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimShadowIntensity) == 0x84, "OverrideLightModule.OverrideESRimShadowIntensity offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESRimShadowColor) == 0x88, "OverrideLightModule.OverrideESRimShadowColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESHeightLerpParams) == 0x98, "OverrideLightModule.OverrideESHeightLerpParams offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESHeightLerpTop) == 0x9C, "OverrideLightModule.OverrideESHeightLerpTop offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESHeightLerpBottom) == 0xA0, "OverrideLightModule.OverrideESHeightLerpBottom offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESHeightLerpTopColor) == 0xA4, "OverrideLightModule.OverrideESHeightLerpTopColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESHeightLerpMiddleColor) == 0xB4, "OverrideLightModule.OverrideESHeightLerpMiddleColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESHeightLerpBottomColor) == 0xC4, "OverrideLightModule.OverrideESHeightLerpBottomColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelAdjustParams) == 0xD4, "OverrideLightModule.OverrideESLevelAdjustParams offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelAdjustOn) == 0xD5, "OverrideLightModule.OverrideESLevelAdjustOn offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelSkinLightColor) == 0xD8, "OverrideLightModule.OverrideESLevelSkinLightColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelSkinShadowColor) == 0xE8, "OverrideLightModule.OverrideESLevelSkinShadowColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelHighLightColor) == 0xF8, "OverrideLightModule.OverrideESLevelHighLightColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelShadowColor) == 0x108, "OverrideLightModule.OverrideESLevelShadowColor offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelEyeShadowIntensity) == 0x118, "OverrideLightModule.OverrideESLevelEyeShadowIntensity offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelShadow) == 0x11C, "OverrideLightModule.OverrideESLevelShadow offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelMid) == 0x120, "OverrideLightModule.OverrideESLevelMid offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESLevelHighLight) == 0x124, "OverrideLightModule.OverrideESLevelHighLight offset mismatch");
static_assert(offsetof(OverrideLightModule, OverrideESEffCustomLight) == 0x128, "OverrideLightModule.OverrideESEffCustomLight offset mismatch");
static_assert(offsetof(OverrideLightModule, m_OverrideLightPositionWS) == 0x12C, "OverrideLightModule.m_OverrideLightPositionWS offset mismatch");
static_assert(offsetof(OverrideLightModule, m_OverrideLightColor) == 0x13C, "OverrideLightModule.m_OverrideLightColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
