#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EmissionMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ma/MaterialBlockEffectBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_PROPEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xF20F810)
#define RPG_CLIENT_PROPEFFECT_FOIAJHFKCNC_OFFSET UNITYSDK_OFFSET(0xF20EF20)
#define RPG_CLIENT_PROPEFFECT_DEAMMEKPNMK_OFFSET UNITYSDK_OFFSET(0xF20F380)
#define RPG_CLIENT_PROPEFFECT_RESET_OFFSET UNITYSDK_OFFSET(0xF20F6A0)
#define RPG_CLIENT_PROPEFFECT_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xF20F6F0)
#define RPG_CLIENT_PROPEFFECT_CCFEJGBEAJE_OFFSET UNITYSDK_OFFSET(0xF20F600)
#define RPG_CLIENT_PROPEFFECT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF20F740)

namespace RPG::Client {
namespace offsets {
struct PropEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73897u;
    static constexpr ::std::size_t kSize = 0x138u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetEmissionColor = 0x60u;
    static constexpr ::std::size_t kField_TargetEmissionColorNight = 0x70u;
    static constexpr ::std::size_t kField_TargetEmissionColor1 = 0x80u;
    static constexpr ::std::size_t kField_TargetEmissionColor2 = 0x90u;
    static constexpr ::std::size_t kField_TargetEmissionColor3 = 0xA0u;
    static constexpr ::std::size_t kField_KeyEmissionColorIsOn = 0xB0u;
    static constexpr ::std::size_t kField_KeyEmissionColorLerpVal = 0xB4u;
    static constexpr ::std::size_t kField_KeyEmissionColorNightLerpVal = 0xB8u;
    static constexpr ::std::size_t kField_KeyEmissionIntensity = 0xBCu;
    static constexpr ::std::size_t kField_KeyEmissionIntensityNight = 0xC0u;
    static constexpr ::std::size_t kField_CurrentEmissionMode = 0xC4u;
    static constexpr ::std::size_t kField_KeyEmissionColorLerpVal0 = 0xC8u;
    static constexpr ::std::size_t kField_KeyEmissionColorLerpVal1 = 0xCCu;
    static constexpr ::std::size_t kField_KeyEmissionColorLerpVal2 = 0xD0u;
    static constexpr ::std::size_t kField_KeyEmissionColorLerpVal3 = 0xD4u;
    static constexpr ::std::size_t kField_KeyEmissionRimFromNormal = 0xD8u;
    static constexpr ::std::size_t kField_FresnelColor = 0xDCu;
    static constexpr ::std::size_t kField_FresnelBSI = 0xECu;
    static constexpr ::std::size_t kField_FresnelColorStrength = 0xFCu;
    static constexpr ::std::size_t kField_EFLDJDJGKMF = 0x100u;
    static constexpr ::std::size_t kField_KeyDissolveIsOn = 0x101u;
    static constexpr ::std::size_t kField_KeyDissolveBase = 0x104u;
    static constexpr ::std::size_t kField_KeyAlphaDistance = 0x108u;
    static constexpr ::std::size_t kField_KeyAlpha = 0x10Cu;
    static constexpr ::std::size_t kField_KeyTillingOffset = 0x110u;
    static constexpr ::std::size_t kField_TillingOffset = 0x114u;
    static constexpr ::std::size_t kField_LCCKDHJPKHF = 0x128u;
    static constexpr ::std::size_t kField_CommonMaterialBlocks = 0x130u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF20F810u;
    static constexpr ::std::uintptr_t kRva_FOIAJHFKCNC = 0xF20EF20u;
    static constexpr int kSlot_FOIAJHFKCNC = 11;
    static constexpr ::std::uintptr_t kRva_DEAMMEKPNMK = 0xF20F380u;
    static constexpr int kSlot_DEAMMEKPNMK = 12;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF20F6A0u;
    static constexpr int kSlot_Reset = 8;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xF20F6F0u;
    static constexpr int kSlot_HADOHLNHHGB = 10;
    static constexpr ::std::uintptr_t kRva_CCFEJGBEAJE = 0xF20F600u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF20F740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropEffect_TypeDefinitionIndex = 73897u;
#pragma pack(push, 1)
class PropEffect : public ::RPG::Client::MaterialBlockEffectBase {
public:
    ::UnityEngine::Color TargetEmissionColor; // 0x60
    ::UnityEngine::Color TargetEmissionColorNight; // 0x70
    ::UnityEngine::Color TargetEmissionColor1; // 0x80
    ::UnityEngine::Color TargetEmissionColor2; // 0x90
    ::UnityEngine::Color TargetEmissionColor3; // 0xA0
    ::System::Boolean KeyEmissionColorIsOn; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single KeyEmissionColorLerpVal; // 0xB4
    ::System::Single KeyEmissionColorNightLerpVal; // 0xB8
    ::System::Single KeyEmissionIntensity; // 0xBC
    ::System::Single KeyEmissionIntensityNight; // 0xC0
    ::RPG::Client::EmissionMode CurrentEmissionMode; // 0xC4
    ::System::Single KeyEmissionColorLerpVal0; // 0xC8
    ::System::Single KeyEmissionColorLerpVal1; // 0xCC
    ::System::Single KeyEmissionColorLerpVal2; // 0xD0
    ::System::Single KeyEmissionColorLerpVal3; // 0xD4
    ::System::Boolean KeyEmissionRimFromNormal; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::UnityEngine::Color FresnelColor; // 0xDC
    ::UnityEngine::Vector4 FresnelBSI; // 0xEC
    ::System::Single FresnelColorStrength; // 0xFC
    ::System::Boolean EFLDJDJGKMF; // 0x100
    ::System::Boolean KeyDissolveIsOn; // 0x101
    ::std::uint8_t _pad_0x102[0x2];
    ::System::Single KeyDissolveBase; // 0x104
    ::System::Single KeyAlphaDistance; // 0x108
    ::System::Single KeyAlpha; // 0x10C
    ::System::Boolean KeyTillingOffset; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::UnityEngine::Vector4 TillingOffset; // 0x114
    ::std::uint8_t _pad_0x124[0x4];
    ::UnityEngine::Animator* LCCKDHJPKHF; // 0x128
    ::Il2CppArray<::RPG::Client::CommonEffectMaterialBlockOne*>* CommonMaterialBlocks; // 0x130
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF20F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FOIAJHFKCNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FOIAJHFKCNC { static constexpr ::std::uintptr_t rva = 0xF20EF20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "FOIAJHFKCNC"; using Fn = Fn_FOIAJHFKCNC; };
    ::System::Void FOIAJHFKCNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPEFFECT_FOIAJHFKCNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPEFFECT_FOIAJHFKCNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_FOIAJHFKCNC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_DEAMMEKPNMK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DEAMMEKPNMK { static constexpr ::std::uintptr_t rva = 0xF20F380u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DEAMMEKPNMK"; using Fn = Fn_DEAMMEKPNMK; };
    ::System::Void DEAMMEKPNMK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPEFFECT_DEAMMEKPNMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPEFFECT_DEAMMEKPNMK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DEAMMEKPNMK() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF20F6A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPEFFECT_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPEFFECT_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Reset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xF20F6F0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPEFFECT_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPEFFECT_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_CCFEJGBEAJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CCFEJGBEAJE { static constexpr ::std::uintptr_t rva = 0xF20F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCFEJGBEAJE"; using Fn = Fn_CCFEJGBEAJE; };
    ::System::Boolean CCFEJGBEAJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPEFFECT_CCFEJGBEAJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPEFFECT_CCFEJGBEAJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF20F740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROPEFFECT_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROPEFFECT_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropEffect) == 0x138, "PropEffect size mismatch");
static_assert(offsetof(PropEffect, TargetEmissionColor) == 0x60, "PropEffect.TargetEmissionColor offset mismatch");
static_assert(offsetof(PropEffect, TargetEmissionColorNight) == 0x70, "PropEffect.TargetEmissionColorNight offset mismatch");
static_assert(offsetof(PropEffect, TargetEmissionColor1) == 0x80, "PropEffect.TargetEmissionColor1 offset mismatch");
static_assert(offsetof(PropEffect, TargetEmissionColor2) == 0x90, "PropEffect.TargetEmissionColor2 offset mismatch");
static_assert(offsetof(PropEffect, TargetEmissionColor3) == 0xA0, "PropEffect.TargetEmissionColor3 offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionColorIsOn) == 0xB0, "PropEffect.KeyEmissionColorIsOn offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionColorLerpVal) == 0xB4, "PropEffect.KeyEmissionColorLerpVal offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionColorNightLerpVal) == 0xB8, "PropEffect.KeyEmissionColorNightLerpVal offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionIntensity) == 0xBC, "PropEffect.KeyEmissionIntensity offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionIntensityNight) == 0xC0, "PropEffect.KeyEmissionIntensityNight offset mismatch");
static_assert(offsetof(PropEffect, CurrentEmissionMode) == 0xC4, "PropEffect.CurrentEmissionMode offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionColorLerpVal0) == 0xC8, "PropEffect.KeyEmissionColorLerpVal0 offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionColorLerpVal1) == 0xCC, "PropEffect.KeyEmissionColorLerpVal1 offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionColorLerpVal2) == 0xD0, "PropEffect.KeyEmissionColorLerpVal2 offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionColorLerpVal3) == 0xD4, "PropEffect.KeyEmissionColorLerpVal3 offset mismatch");
static_assert(offsetof(PropEffect, KeyEmissionRimFromNormal) == 0xD8, "PropEffect.KeyEmissionRimFromNormal offset mismatch");
static_assert(offsetof(PropEffect, FresnelColor) == 0xDC, "PropEffect.FresnelColor offset mismatch");
static_assert(offsetof(PropEffect, FresnelBSI) == 0xEC, "PropEffect.FresnelBSI offset mismatch");
static_assert(offsetof(PropEffect, FresnelColorStrength) == 0xFC, "PropEffect.FresnelColorStrength offset mismatch");
static_assert(offsetof(PropEffect, EFLDJDJGKMF) == 0x100, "PropEffect.EFLDJDJGKMF offset mismatch");
static_assert(offsetof(PropEffect, KeyDissolveIsOn) == 0x101, "PropEffect.KeyDissolveIsOn offset mismatch");
static_assert(offsetof(PropEffect, KeyDissolveBase) == 0x104, "PropEffect.KeyDissolveBase offset mismatch");
static_assert(offsetof(PropEffect, KeyAlphaDistance) == 0x108, "PropEffect.KeyAlphaDistance offset mismatch");
static_assert(offsetof(PropEffect, KeyAlpha) == 0x10C, "PropEffect.KeyAlpha offset mismatch");
static_assert(offsetof(PropEffect, KeyTillingOffset) == 0x110, "PropEffect.KeyTillingOffset offset mismatch");
static_assert(offsetof(PropEffect, TillingOffset) == 0x114, "PropEffect.TillingOffset offset mismatch");
static_assert(offsetof(PropEffect, LCCKDHJPKHF) == 0x128, "PropEffect.LCCKDHJPKHF offset mismatch");
static_assert(offsetof(PropEffect, CommonMaterialBlocks) == 0x130, "PropEffect.CommonMaterialBlocks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
