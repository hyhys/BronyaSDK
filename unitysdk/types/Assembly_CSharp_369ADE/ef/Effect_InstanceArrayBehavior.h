#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/qu/QuaternionTransform.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0990C0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE094040)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0940B0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AODAHAFDMKM_OFFSET UNITYSDK_OFFSET(0xE095BE0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE095C40)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_PPKNKHBHFCG_OFFSET UNITYSDK_OFFSET(0xE095CA0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE095D20)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE095D80)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE095DE0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE095E40)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE095E80)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE095EE0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xE095F40)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AKNMPKDGMNC_OFFSET UNITYSDK_OFFSET(0xE094100)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_LNMLKHICCPL_OFFSET UNITYSDK_OFFSET(0xE0982C0)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_MFPLOPBPAHL_OFFSET UNITYSDK_OFFSET(0xE098B00)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AGLCCJHOKNM_OFFSET UNITYSDK_OFFSET(0xE097A40)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_NBHKFKFHICJ_OFFSET UNITYSDK_OFFSET(0xE098080)
#define RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE097A00)

namespace RPG::Client {
namespace offsets {
struct Effect_InstanceArrayBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73800u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Matrices = 0x38u;
    static constexpr ::std::size_t kField_m_MPB = 0x40u;
    static constexpr ::std::size_t kField_m_PropertiesFloat = 0x48u;
    static constexpr ::std::size_t kField_m_PropertiesVector = 0x50u;
    static constexpr ::std::size_t kField_m_TotalAmount = 0x58u;
    static constexpr ::std::size_t kField_m_RendererPackageTransforms = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0990C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE094040u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0940B0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_AODAHAFDMKM = 0xE095BE0u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE095C40u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_PPKNKHBHFCG = 0xE095CA0u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE095D20u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE095D80u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE095DE0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE095E40u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE095E80u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE095EE0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xE095F40u;
    static constexpr ::std::uintptr_t kRva_AKNMPKDGMNC = 0xE094100u;
    static constexpr ::std::uintptr_t kRva_LNMLKHICCPL = 0xE0982C0u;
    static constexpr ::std::uintptr_t kRva_MFPLOPBPAHL = 0xE098B00u;
    static constexpr ::std::uintptr_t kRva_AGLCCJHOKNM = 0xE097A40u;
    static constexpr ::std::uintptr_t kRva_NBHKFKFHICJ = 0xE098080u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE097A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_InstanceArrayBehavior_TypeDefinitionIndex = 73800u;
#pragma pack(push, 1)
class Effect_InstanceArrayBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using HDAJKGDDGDI = ::RPG::Client::Effect_InstanceArrayBehavior__HDAJKGDDGDI;
    using LookAt = ::RPG::Client::Effect_InstanceArrayBehavior__LookAt;
    using RotateAround = ::RPG::Client::Effect_InstanceArrayBehavior__RotateAround;
    using RendererPackage = ::RPG::Client::Effect_InstanceArrayBehavior__RendererPackage;
    using PossibleSampler = ::RPG::Client::Effect_InstanceArrayBehavior__PossibleSampler;
    using PossiblePropertyFloat = ::RPG::Client::Effect_InstanceArrayBehavior__PossiblePropertyFloat;
    using PossiblePropertyVector = ::RPG::Client::Effect_InstanceArrayBehavior__PossiblePropertyVector;
    using AnimationPropertyFloat = ::RPG::Client::Effect_InstanceArrayBehavior__AnimationPropertyFloat;
    using AnimationPropertyVector = ::RPG::Client::Effect_InstanceArrayBehavior__AnimationPropertyVector;
    ::Il2CppArray<::Il2CppArray<::UnityEngine::Matrix4x4>*>* m_Matrices; // 0x38
    ::Il2CppArray<::UnityEngine::MaterialPropertyBlock*>* m_MPB; // 0x40
    ::Il2CppArray<::Il2CppDictionary<::System::String*, ::Il2CppList<::System::Single>*>*>* m_PropertiesFloat; // 0x48
    ::Il2CppArray<::Il2CppDictionary<::System::String*, ::Il2CppList<::UnityEngine::Vector4>*>*>* m_PropertiesVector; // 0x50
    ::System::Int32 m_TotalAmount; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_RendererPackageTransforms; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0990C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE094040u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0940B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_AODAHAFDMKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AODAHAFDMKM { static constexpr ::std::uintptr_t rva = 0xE095BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODAHAFDMKM"; using Fn = Fn_AODAHAFDMKM; };
    ::System::Void AODAHAFDMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AODAHAFDMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AODAHAFDMKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE095C40u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_PPKNKHBHFCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPKNKHBHFCG { static constexpr ::std::uintptr_t rva = 0xE095CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKNKHBHFCG"; using Fn = Fn_PPKNKHBHFCG; };
    ::System::Void PPKNKHBHFCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_PPKNKHBHFCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_PPKNKHBHFCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE095D20u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE095D80u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE095DE0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE095E40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE095E80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE095EE0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xE095F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKNMPKDGMNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AKNMPKDGMNC { static constexpr ::std::uintptr_t rva = 0xE094100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKNMPKDGMNC"; using Fn = Fn_AKNMPKDGMNC; };
    ::System::Void AKNMPKDGMNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AKNMPKDGMNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AKNMPKDGMNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LNMLKHICCPL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNMLKHICCPL { static constexpr ::std::uintptr_t rva = 0xE0982C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNMLKHICCPL"; using Fn = Fn_LNMLKHICCPL; };
    ::System::Void LNMLKHICCPL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_LNMLKHICCPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_LNMLKHICCPL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFPLOPBPAHL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFPLOPBPAHL { static constexpr ::std::uintptr_t rva = 0xE098B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MFPLOPBPAHL"; using Fn = Fn_MFPLOPBPAHL; };
    ::System::Void MFPLOPBPAHL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_MFPLOPBPAHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_MFPLOPBPAHL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGLCCJHOKNM = ::RPG::Client::TAUtils::QuaternionTransform (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGLCCJHOKNM { static constexpr ::std::uintptr_t rva = 0xE097A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGLCCJHOKNM"; using Fn = Fn_AGLCCJHOKNM; };
    ::RPG::Client::TAUtils::QuaternionTransform AGLCCJHOKNM(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AGLCCJHOKNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TAUtils::QuaternionTransform (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_AGLCCJHOKNM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NBHKFKFHICJ = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NBHKFKFHICJ { static constexpr ::std::uintptr_t rva = 0xE098080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHKFKFHICJ"; using Fn = Fn_NBHKFKFHICJ; };
    ::System::Single NBHKFKFHICJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_NBHKFKFHICJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_NBHKFKFHICJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_InstanceArrayMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE097A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_InstanceArrayMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_InstanceArrayMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_INSTANCEARRAYBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_InstanceArrayBehavior) == 0x68, "Effect_InstanceArrayBehavior size mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior, m_Matrices) == 0x38, "Effect_InstanceArrayBehavior.m_Matrices offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior, m_MPB) == 0x40, "Effect_InstanceArrayBehavior.m_MPB offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior, m_PropertiesFloat) == 0x48, "Effect_InstanceArrayBehavior.m_PropertiesFloat offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior, m_PropertiesVector) == 0x50, "Effect_InstanceArrayBehavior.m_PropertiesVector offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior, m_TotalAmount) == 0x58, "Effect_InstanceArrayBehavior.m_TotalAmount offset mismatch");
static_assert(offsetof(Effect_InstanceArrayBehavior, m_RendererPackageTransforms) == 0x60, "Effect_InstanceArrayBehavior.m_RendererPackageTransforms offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
