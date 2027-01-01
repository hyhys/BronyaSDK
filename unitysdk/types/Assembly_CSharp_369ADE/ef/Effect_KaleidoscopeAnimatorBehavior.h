#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE09EA50)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE09EA60)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE09B690)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE09B700)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE09BBD0)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE09BC10)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE09BC50)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE09BC90)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE09BCD0)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xE09BD30)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xE09B750)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_PKNCLABKIHP_OFFSET UNITYSDK_OFFSET(0xE09E350)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_GET_TOTALTIME_OFFSET UNITYSDK_OFFSET(0xE09E230)
#define RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE09E1B0)

namespace RPG::Client {
namespace offsets {
struct Effect_KaleidoscopeAnimatorBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73682u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Matrices = 0x38u;
    static constexpr ::std::size_t kField_m_Colors = 0x40u;
    static constexpr ::std::size_t kField_m_MPB = 0x48u;
    static constexpr ::std::size_t kField_m_HeightAmount = 0x50u;
    static constexpr ::std::size_t kField_m_CircleAmount = 0x54u;
    static constexpr ::std::size_t kField_m_ThicknessAmount = 0x58u;
    static constexpr ::std::size_t kField_m_TotalAmount = 0x5Cu;
    static constexpr ::std::uint32_t kStatic_m_InstanceColorShaderProperty = 0xFA20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE09EA50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE09EA60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE09B690u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE09B700u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE09BBD0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE09BC10u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE09BC50u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE09BC90u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE09BCD0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xE09BD30u;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xE09B750u;
    static constexpr ::std::uintptr_t kRva_PKNCLABKIHP = 0xE09E350u;
    static constexpr ::std::uintptr_t kRva_get_TotalTime = 0xE09E230u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE09E1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_KaleidoscopeAnimatorBehavior_TypeDefinitionIndex = 73682u;
#pragma pack(push, 1)
class Effect_KaleidoscopeAnimatorBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using ParticleData = ::RPG::Client::Effect_KaleidoscopeAnimatorBehavior__ParticleData;
    using u_u_c = ::RPG::Client::Effect_KaleidoscopeAnimatorBehavior__u_u_c;
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Matrix4x4>*>* m_Matrices; // 0x38
    ::Il2CppArray<::UnityEngine::Vector4>* m_Colors; // 0x40
    ::UnityEngine::MaterialPropertyBlock* m_MPB; // 0x48
    ::System::Int32 m_HeightAmount; // 0x50
    ::System::Int32 m_CircleAmount; // 0x54
    ::System::Int32 m_ThicknessAmount; // 0x58
    ::System::Int32 m_TotalAmount; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_InstanceColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_KaleidoscopeAnimatorBehavior_TypeDefinitionIndex, 0xFA20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE09EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE09EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE09B690u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE09B700u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE09BBD0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE09BC10u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE09BC50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE09BC90u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE09BCD0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xE09BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xE09B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKNCLABKIHP = ::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_PKNCLABKIHP { static constexpr ::std::uintptr_t rva = 0xE09E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKNCLABKIHP"; using Fn = Fn_PKNCLABKIHP; };
    ::System::Void PKNCLABKIHP(::UnityEngine::Vector3* a1, ::UnityEngine::Quaternion* a2, ::UnityEngine::Vector3* a3, ::System::Single a4, ::System::Single a5, ::System::Single a6, ::System::Single a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_PKNCLABKIHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3*, ::UnityEngine::Quaternion*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_PKNCLABKIHP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_get_TotalTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalTime { static constexpr ::std::uintptr_t rva = 0xE09E230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalTime"; using Fn = Fn_get_TotalTime; };
    ::System::Single get_TotalTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_GET_TOTALTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_GET_TOTALTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_KaleidoscopeAnimatorMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE09E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_KaleidoscopeAnimatorMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_KaleidoscopeAnimatorMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_KALEIDOSCOPEANIMATORBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_KaleidoscopeAnimatorBehavior) == 0x60, "Effect_KaleidoscopeAnimatorBehavior size mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorBehavior, m_Matrices) == 0x38, "Effect_KaleidoscopeAnimatorBehavior.m_Matrices offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorBehavior, m_Colors) == 0x40, "Effect_KaleidoscopeAnimatorBehavior.m_Colors offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorBehavior, m_MPB) == 0x48, "Effect_KaleidoscopeAnimatorBehavior.m_MPB offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorBehavior, m_HeightAmount) == 0x50, "Effect_KaleidoscopeAnimatorBehavior.m_HeightAmount offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorBehavior, m_CircleAmount) == 0x54, "Effect_KaleidoscopeAnimatorBehavior.m_CircleAmount offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorBehavior, m_ThicknessAmount) == 0x58, "Effect_KaleidoscopeAnimatorBehavior.m_ThicknessAmount offset mismatch");
static_assert(offsetof(Effect_KaleidoscopeAnimatorBehavior, m_TotalAmount) == 0x5C, "Effect_KaleidoscopeAnimatorBehavior.m_TotalAmount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
