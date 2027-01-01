#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC23C90)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DEEPCOPYLUT_OFFSET UNITYSDK_OFFSET(0x1EC205F0)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DESTROYDEEPCOPYLUT_OFFSET UNITYSDK_OFFSET(0x1EC20920)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_CREATELUTTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC20620)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_TRYCREATELUTTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC20BF0)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DESTROYLUTTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC20960)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC20CC0)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x1EC20E30)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTCOLOR_OFFSET UNITYSDK_OFFSET(0x1EC21580)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTCOLOR_OFFSET_2 UNITYSDK_OFFSET(0x1EC21960)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTFLOAT_OFFSET UNITYSDK_OFFSET(0x1EC21AF0)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x1EC21C60)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTFLOAT_OFFSET UNITYSDK_OFFSET(0x1EC22580)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTFLOAT_OFFSET_2 UNITYSDK_OFFSET(0x1EC22BB0)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATEANDAPPLYLUTTEXTURE_OFFSET UNITYSDK_OFFSET(0x1EC20B50)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATESPECULARPACKLUT_OFFSET UNITYSDK_OFFSET(0x1EC22D10)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATEOUTLINEPACKLUT_OFFSET UNITYSDK_OFFSET(0x1EC23350)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATERIMLIGHTPACKLUT_OFFSET UNITYSDK_OFFSET(0x1EC23570)
#define RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATERIMSHADOWPACKLUT_OFFSET UNITYSDK_OFFSET(0x1EC238B0)

namespace RPG::CustomRP {
namespace offsets {
struct CharacterBaseMatCallback_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39472u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_SpecularIntensity = 0x6E250u;
    static constexpr ::std::uint32_t kStatic_mBloomIntensity = 0x6E258u;
    static constexpr ::std::uint32_t kStatic_OutlineColor = 0x6E260u;
    static constexpr ::std::uint32_t kStatic_CustomParamB = 0x6E268u;
    static constexpr ::std::uint32_t kStatic_RimEdgeSoftness = 0x6E270u;
    static constexpr ::std::uint32_t kStatic_mBloomColor = 0x6E278u;
    static constexpr ::std::uint32_t kStatic_SpecularShininess = 0x6E280u;
    static constexpr ::std::uint32_t kStatic_SpecularRoughness = 0x6E288u;
    static constexpr ::std::uint32_t kStatic_SpecularColor = 0x6E290u;
    static constexpr ::std::uint32_t kStatic_RimType = 0x6E298u;
    static constexpr ::std::uint32_t kStatic_RimColor = 0x6E2A0u;
    static constexpr ::std::uint32_t kStatic_RimShadowFeather = 0x6E2A8u;
    static constexpr ::std::uint32_t kStatic_RimShadowWidth = 0x6E2B0u;
    static constexpr ::std::uint32_t kStatic_CustomParamA = 0x6E2B8u;
    static constexpr ::std::uint32_t kStatic_RimDark = 0x6E2C0u;
    static constexpr ::std::uint32_t kStatic_RimShadowColor = 0x6E2C8u;
    static constexpr ::std::uint32_t kStatic_MaterialLUTProperty = 0x15960u;
    static constexpr ::std::uint32_t kStatic_UseMaterialLUTProperty = 0x15964u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC23C90u;
    static constexpr ::std::uintptr_t kRva_DeepCopyLUT = 0x1EC205F0u;
    static constexpr ::std::uintptr_t kRva_DestroyDeepCopyLUT = 0x1EC20920u;
    static constexpr ::std::uintptr_t kRva_CreateLUTTexture = 0x1EC20620u;
    static constexpr ::std::uintptr_t kRva_TryCreateLUTTexture = 0x1EC20BF0u;
    static constexpr ::std::uintptr_t kRva_DestroyLUTTexture = 0x1EC20960u;
    static constexpr ::std::uintptr_t kRva_SetCharLUTColor = 0x1EC20CC0u;
    static constexpr ::std::uintptr_t kRva_SetCharLUTColor_2 = 0x1EC20E30u;
    static constexpr ::std::uintptr_t kRva_GetCharLUTColor = 0x1EC21580u;
    static constexpr ::std::uintptr_t kRva_GetCharLUTColor_2 = 0x1EC21960u;
    static constexpr ::std::uintptr_t kRva_SetCharLUTFloat = 0x1EC21AF0u;
    static constexpr ::std::uintptr_t kRva_SetCharLUTFloat_2 = 0x1EC21C60u;
    static constexpr ::std::uintptr_t kRva_GetCharLUTFloat = 0x1EC22580u;
    static constexpr ::std::uintptr_t kRva_GetCharLUTFloat_2 = 0x1EC22BB0u;
    static constexpr ::std::uintptr_t kRva_UpdateAndApplyLUTTexture = 0x1EC20B50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSpecularPackLUT = 0x1EC22D10u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOutlinePackLUT = 0x1EC23350u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRimLightPackLUT = 0x1EC23570u;
    static constexpr ::std::uintptr_t kRva_m_UpdateRimShadowPackLUT = 0x1EC238B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterBaseMatCallback_TypeDefinitionIndex = 39472u;
#pragma pack(push, 1)
class CharacterBaseMatCallback : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_SpecularIntensity() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E250u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_mBloomIntensity() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E258u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_OutlineColor() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E260u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_CustomParamB() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E268u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RimEdgeSoftness() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E270u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_mBloomColor() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E278u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_SpecularShininess() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E280u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_SpecularRoughness() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E288u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_SpecularColor() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E290u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RimType() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E298u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RimColor() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E2A0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RimShadowFeather() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E2A8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RimShadowWidth() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E2B0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_CustomParamA() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E2B8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RimDark() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E2C0u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_RimShadowColor() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x6E2C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaterialLUTProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x15960u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UseMaterialLUTProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterBaseMatCallback_TypeDefinitionIndex, 0x15964u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC23C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DeepCopyLUT = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DeepCopyLUT { static constexpr ::std::uintptr_t rva = 0x1EC205F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeepCopyLUT"; using Fn = Fn_DeepCopyLUT; };
    static ::System::Void DeepCopyLUT(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DEEPCOPYLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DEEPCOPYLUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DestroyDeepCopyLUT = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DestroyDeepCopyLUT { static constexpr ::std::uintptr_t rva = 0x1EC20920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyDeepCopyLUT"; using Fn = Fn_DestroyDeepCopyLUT; };
    static ::System::Void DestroyDeepCopyLUT(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DESTROYDEEPCOPYLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DESTROYDEEPCOPYLUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateLUTTexture = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CreateLUTTexture { static constexpr ::std::uintptr_t rva = 0x1EC20620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLUTTexture"; using Fn = Fn_CreateLUTTexture; };
    static ::System::Void CreateLUTTexture(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_CREATELUTTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_CREATELUTTEXTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryCreateLUTTexture = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_TryCreateLUTTexture { static constexpr ::std::uintptr_t rva = 0x1EC20BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateLUTTexture"; using Fn = Fn_TryCreateLUTTexture; };
    static ::System::Void TryCreateLUTTexture(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_TRYCREATELUTTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_TRYCREATELUTTEXTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_DestroyLUTTexture = ::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DestroyLUTTexture { static constexpr ::std::uintptr_t rva = 0x1EC20960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DestroyLUTTexture"; using Fn = Fn_DestroyLUTTexture; };
    static ::System::Void DestroyLUTTexture(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DESTROYLUTTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_DESTROYLUTTEXTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCharLUTColor = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetCharLUTColor { static constexpr ::std::uintptr_t rva = 0x1EC20CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharLUTColor"; using Fn = Fn_SetCharLUTColor; };
    static ::System::Void SetCharLUTColor(::UnityEngine::Material* a1, ::System::String* a2, ::UnityEngine::Color a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTCOLOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCharLUTColor_2 = ::System::Void (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTColor, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_SetCharLUTColor_2 { static constexpr ::std::uintptr_t rva = 0x1EC20E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharLUTColor"; using Fn = Fn_SetCharLUTColor_2; };
    static ::System::Void SetCharLUTColor_2(::UnityEngine::Material* a1, ::RPG::CustomRP::MaterialIDLUTColor a2, ::System::Int32 a3, ::UnityEngine::Color a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTCOLOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTColor, ::System::Int32, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTCOLOR_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCharLUTColor = ::UnityEngine::Color (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTColor, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharLUTColor { static constexpr ::std::uintptr_t rva = 0x1EC21580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharLUTColor"; using Fn = Fn_GetCharLUTColor; };
    static ::UnityEngine::Color GetCharLUTColor(::UnityEngine::Material* a1, ::RPG::CustomRP::MaterialIDLUTColor a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTColor, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTCOLOR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCharLUTColor_2 = ::UnityEngine::Color (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCharLUTColor_2 { static constexpr ::std::uintptr_t rva = 0x1EC21960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharLUTColor"; using Fn = Fn_GetCharLUTColor_2; };
    static ::UnityEngine::Color GetCharLUTColor_2(::UnityEngine::Material* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTCOLOR_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTCOLOR_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCharLUTFloat = ::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCharLUTFloat { static constexpr ::std::uintptr_t rva = 0x1EC21AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharLUTFloat"; using Fn = Fn_SetCharLUTFloat; };
    static ::System::Void SetCharLUTFloat(::UnityEngine::Material* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTFLOAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTFLOAT_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetCharLUTFloat_2 = ::System::Void (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTFloat, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetCharLUTFloat_2 { static constexpr ::std::uintptr_t rva = 0x1EC21C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCharLUTFloat"; using Fn = Fn_SetCharLUTFloat_2; };
    static ::System::Void SetCharLUTFloat_2(::UnityEngine::Material* a1, ::RPG::CustomRP::MaterialIDLUTFloat a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTFLOAT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTFloat, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_SETCHARLUTFLOAT_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCharLUTFloat = ::System::Single (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTFloat, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCharLUTFloat { static constexpr ::std::uintptr_t rva = 0x1EC22580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharLUTFloat"; using Fn = Fn_GetCharLUTFloat; };
    static ::System::Single GetCharLUTFloat(::UnityEngine::Material* a1, ::RPG::CustomRP::MaterialIDLUTFloat a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTFLOAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Material*, ::RPG::CustomRP::MaterialIDLUTFloat, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTFLOAT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetCharLUTFloat_2 = ::System::Single (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetCharLUTFloat_2 { static constexpr ::std::uintptr_t rva = 0x1EC22BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharLUTFloat"; using Fn = Fn_GetCharLUTFloat_2; };
    static ::System::Single GetCharLUTFloat_2(::UnityEngine::Material* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTFLOAT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::UnityEngine::Material*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_GETCHARLUTFLOAT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_UpdateAndApplyLUTTexture = ::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Texture2D*, const ::MethodInfo*);
    struct Hook_UpdateAndApplyLUTTexture { static constexpr ::std::uintptr_t rva = 0x1EC20B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAndApplyLUTTexture"; using Fn = Fn_UpdateAndApplyLUTTexture; };
    static ::System::Void UpdateAndApplyLUTTexture(::UnityEngine::Material* a1, ::UnityEngine::Texture2D* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATEANDAPPLYLUTTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Material*, ::UnityEngine::Texture2D*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATEANDAPPLYLUTTEXTURE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateSpecularPackLUT = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_UpdateSpecularPackLUT { static constexpr ::std::uintptr_t rva = 0x1EC22D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSpecularPackLUT"; using Fn = Fn_m_UpdateSpecularPackLUT; };
    static ::System::Void m_UpdateSpecularPackLUT(::UnityEngine::Texture2D* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATESPECULARPACKLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATESPECULARPACKLUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateOutlinePackLUT = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_UpdateOutlinePackLUT { static constexpr ::std::uintptr_t rva = 0x1EC23350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOutlinePackLUT"; using Fn = Fn_m_UpdateOutlinePackLUT; };
    static ::System::Void m_UpdateOutlinePackLUT(::UnityEngine::Texture2D* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATEOUTLINEPACKLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATEOUTLINEPACKLUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateRimLightPackLUT = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_UpdateRimLightPackLUT { static constexpr ::std::uintptr_t rva = 0x1EC23570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRimLightPackLUT"; using Fn = Fn_m_UpdateRimLightPackLUT; };
    static ::System::Void m_UpdateRimLightPackLUT(::UnityEngine::Texture2D* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATERIMLIGHTPACKLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATERIMLIGHTPACKLUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateRimShadowPackLUT = ::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_m_UpdateRimShadowPackLUT { static constexpr ::std::uintptr_t rva = 0x1EC238B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateRimShadowPackLUT"; using Fn = Fn_m_UpdateRimShadowPackLUT; };
    static ::System::Void m_UpdateRimShadowPackLUT(::UnityEngine::Texture2D* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATERIMSHADOWPACKLUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture2D*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CHARACTERBASEMATCALLBACK_UPDATERIMSHADOWPACKLUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterBaseMatCallback) == 0x10, "CharacterBaseMatCallback size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
