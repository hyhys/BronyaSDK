#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE730060)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE7300C0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE72D390)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE72D400)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE72E180)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE72E500)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE72E560)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE72E5C0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE72E620)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE72E660)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xE72E6C0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CDODPNICNNC_OFFSET UNITYSDK_OFFSET(0xE72D4D0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_NEFHAMKADLO_OFFSET UNITYSDK_OFFSET(0xE72E740)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_MGOHMLLPEND_OFFSET UNITYSDK_OFFSET(0xE72EED0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HIOFBAKPNPJ_OFFSET UNITYSDK_OFFSET(0xE72D680)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GMOCGPPMAJD_OFFSET UNITYSDK_OFFSET(0xE72E4B0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_DHENBDIEOAK_OFFSET UNITYSDK_OFFSET(0xE72D730)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HEONAPBBPDN_OFFSET UNITYSDK_OFFSET(0xE72EA80)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_OMHMEIEGDOM_OFFSET UNITYSDK_OFFSET(0xE72F710)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HMLEDPHNEPB_OFFSET UNITYSDK_OFFSET(0xE72F0C0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_PBDODFJNACJ_OFFSET UNITYSDK_OFFSET(0xE72E450)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_BPFGKJDBJLK_OFFSET UNITYSDK_OFFSET(0xE72EF70)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GFJEPIHPGGJ_OFFSET UNITYSDK_OFFSET(0xE72FC70)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_BHJMILJAMEK_OFFSET UNITYSDK_OFFSET(0xE72DD80)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CCKLFBICDAI_OFFSET UNITYSDK_OFFSET(0xE72ECF0)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GLILPHOJHCG_OFFSET UNITYSDK_OFFSET(0xE72E280)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE72EE80)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HGNPPIIKNGK_OFFSET UNITYSDK_OFFSET(0xE72FD70)
#define RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HJIELFIILKM_OFFSET UNITYSDK_OFFSET(0xE730010)

namespace RPG::Client {
namespace offsets {
struct InstanceArrayV2Behavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73812u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Context = 0x38u;
    static constexpr ::std::size_t kField_m_RendererPackageTransforms = 0x40u;
    static constexpr ::std::size_t kField_m_RendererPackageTransformIsIdentity = 0x48u;
    static constexpr ::std::size_t kField_m_CachedSelfL2W = 0x50u;
    static constexpr ::std::size_t kField_m_OwnerCached = 0x90u;
    static constexpr ::std::size_t kField_m_Modules = 0x98u;
    static constexpr ::std::uint32_t kStatic_HiddenMatrix = 0x90D0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE730060u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE7300C0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE72D390u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE72D400u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE72E180u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE72E500u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE72E560u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE72E5C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE72E620u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE72E660u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_Tick = 0xE72E6C0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_CDODPNICNNC = 0xE72D4D0u;
    static constexpr ::std::uintptr_t kRva_NEFHAMKADLO = 0xE72E740u;
    static constexpr ::std::uintptr_t kRva_MGOHMLLPEND = 0xE72EED0u;
    static constexpr ::std::uintptr_t kRva_HIOFBAKPNPJ = 0xE72D680u;
    static constexpr ::std::uintptr_t kRva_GMOCGPPMAJD = 0xE72E4B0u;
    static constexpr ::std::uintptr_t kRva_DHENBDIEOAK = 0xE72D730u;
    static constexpr ::std::uintptr_t kRva_HEONAPBBPDN = 0xE72EA80u;
    static constexpr ::std::uintptr_t kRva_OMHMEIEGDOM = 0xE72F710u;
    static constexpr ::std::uintptr_t kRva_HMLEDPHNEPB = 0xE72F0C0u;
    static constexpr ::std::uintptr_t kRva_PBDODFJNACJ = 0xE72E450u;
    static constexpr ::std::uintptr_t kRva_BPFGKJDBJLK = 0xE72EF70u;
    static constexpr ::std::uintptr_t kRva_GFJEPIHPGGJ = 0xE72FC70u;
    static constexpr ::std::uintptr_t kRva_BHJMILJAMEK = 0xE72DD80u;
    static constexpr ::std::uintptr_t kRva_CCKLFBICDAI = 0xE72ECF0u;
    static constexpr ::std::uintptr_t kRva_GLILPHOJHCG = 0xE72E280u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE72EE80u;
    static constexpr ::std::uintptr_t kRva_HGNPPIIKNGK = 0xE72FD70u;
    static constexpr ::std::uintptr_t kRva_HJIELFIILKM = 0xE730010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InstanceArrayV2Behavior_TypeDefinitionIndex = 73812u;
#pragma pack(push, 1)
class InstanceArrayV2Behavior : public ::RPG::Client::TABehaviorBase {
public:
    ::CEFCMPKCMAF* m_Context; // 0x38
    ::Il2CppArray<::UnityEngine::Matrix4x4>* m_RendererPackageTransforms; // 0x40
    ::Il2CppArray<::System::Boolean>* m_RendererPackageTransformIsIdentity; // 0x48
    ::UnityEngine::Matrix4x4 m_CachedSelfL2W; // 0x50
    ::RPG::Client::InstanceArrayV2MonoPlugin* m_OwnerCached; // 0x90
    ::Il2CppList<::RPG::Client::EffectPointsAnimModule*>* m_Modules; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::Matrix4x4* StaticGet_HiddenMatrix() noexcept {
        return reinterpret_cast<::UnityEngine::Matrix4x4*>(::Il2CppClass::GetStaticFieldFromIndex(InstanceArrayV2Behavior_TypeDefinitionIndex, 0x90D0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE730060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE7300C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE72D390u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE72D400u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE72E180u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE72E500u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE72E560u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE72E5C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE72E620u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE72E660u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xE72E6C0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_CDODPNICNNC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CDODPNICNNC { static constexpr ::std::uintptr_t rva = 0xE72D4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDODPNICNNC"; using Fn = Fn_CDODPNICNNC; };
    ::System::Void CDODPNICNNC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CDODPNICNNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CDODPNICNNC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NEFHAMKADLO = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NEFHAMKADLO { static constexpr ::std::uintptr_t rva = 0xE72E740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEFHAMKADLO"; using Fn = Fn_NEFHAMKADLO; };
    ::System::Void NEFHAMKADLO(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_NEFHAMKADLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_NEFHAMKADLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MGOHMLLPEND = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MGOHMLLPEND { static constexpr ::std::uintptr_t rva = 0xE72EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGOHMLLPEND"; using Fn = Fn_MGOHMLLPEND; };
    ::System::Single MGOHMLLPEND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_MGOHMLLPEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_MGOHMLLPEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HIOFBAKPNPJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HIOFBAKPNPJ { static constexpr ::std::uintptr_t rva = 0xE72D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIOFBAKPNPJ"; using Fn = Fn_HIOFBAKPNPJ; };
    ::System::Void HIOFBAKPNPJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HIOFBAKPNPJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HIOFBAKPNPJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMOCGPPMAJD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMOCGPPMAJD { static constexpr ::std::uintptr_t rva = 0xE72E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMOCGPPMAJD"; using Fn = Fn_GMOCGPPMAJD; };
    ::System::Void GMOCGPPMAJD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GMOCGPPMAJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GMOCGPPMAJD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DHENBDIEOAK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHENBDIEOAK { static constexpr ::std::uintptr_t rva = 0xE72D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DHENBDIEOAK"; using Fn = Fn_DHENBDIEOAK; };
    ::System::Void DHENBDIEOAK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_DHENBDIEOAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_DHENBDIEOAK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HEONAPBBPDN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HEONAPBBPDN { static constexpr ::std::uintptr_t rva = 0xE72EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HEONAPBBPDN"; using Fn = Fn_HEONAPBBPDN; };
    ::System::Void HEONAPBBPDN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HEONAPBBPDN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HEONAPBBPDN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OMHMEIEGDOM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OMHMEIEGDOM { static constexpr ::std::uintptr_t rva = 0xE72F710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMHMEIEGDOM"; using Fn = Fn_OMHMEIEGDOM; };
    ::System::Void OMHMEIEGDOM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_OMHMEIEGDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_OMHMEIEGDOM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HMLEDPHNEPB = ::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*);
    struct Hook_HMLEDPHNEPB { static constexpr ::std::uintptr_t rva = 0xE72F0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMLEDPHNEPB"; using Fn = Fn_HMLEDPHNEPB; };
    ::System::Void HMLEDPHNEPB(::UnityEngine::Matrix4x4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HMLEDPHNEPB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Matrix4x4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HMLEDPHNEPB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PBDODFJNACJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PBDODFJNACJ { static constexpr ::std::uintptr_t rva = 0xE72E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBDODFJNACJ"; using Fn = Fn_PBDODFJNACJ; };
    ::System::Void PBDODFJNACJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_PBDODFJNACJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_PBDODFJNACJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPFGKJDBJLK = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_BPFGKJDBJLK { static constexpr ::std::uintptr_t rva = 0xE72EF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPFGKJDBJLK"; using Fn = Fn_BPFGKJDBJLK; };
    ::System::Int32 BPFGKJDBJLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_BPFGKJDBJLK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_BPFGKJDBJLK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GFJEPIHPGGJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GFJEPIHPGGJ { static constexpr ::std::uintptr_t rva = 0xE72FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFJEPIHPGGJ"; using Fn = Fn_GFJEPIHPGGJ; };
    ::System::Void GFJEPIHPGGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GFJEPIHPGGJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GFJEPIHPGGJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BHJMILJAMEK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BHJMILJAMEK { static constexpr ::std::uintptr_t rva = 0xE72DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHJMILJAMEK"; using Fn = Fn_BHJMILJAMEK; };
    ::System::Void BHJMILJAMEK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_BHJMILJAMEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_BHJMILJAMEK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CCKLFBICDAI = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_CCKLFBICDAI { static constexpr ::std::uintptr_t rva = 0xE72ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCKLFBICDAI"; using Fn = Fn_CCKLFBICDAI; };
    ::System::Void CCKLFBICDAI(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CCKLFBICDAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_CCKLFBICDAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GLILPHOJHCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GLILPHOJHCG { static constexpr ::std::uintptr_t rva = 0xE72E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLILPHOJHCG"; using Fn = Fn_GLILPHOJHCG; };
    ::System::Void GLILPHOJHCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GLILPHOJHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GLILPHOJHCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::InstanceArrayV2MonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE72EE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::InstanceArrayV2MonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InstanceArrayV2MonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNPPIIKNGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGNPPIIKNGK { static constexpr ::std::uintptr_t rva = 0xE72FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNPPIIKNGK"; using Fn = Fn_HGNPPIIKNGK; };
    ::System::Void HGNPPIIKNGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HGNPPIIKNGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HGNPPIIKNGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HJIELFIILKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HJIELFIILKM { static constexpr ::std::uintptr_t rva = 0xE730010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HJIELFIILKM"; using Fn = Fn_HJIELFIILKM; };
    ::System::Void HJIELFIILKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HJIELFIILKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INSTANCEARRAYV2BEHAVIOR_HJIELFIILKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InstanceArrayV2Behavior) == 0xA0, "InstanceArrayV2Behavior size mismatch");
static_assert(offsetof(InstanceArrayV2Behavior, m_Context) == 0x38, "InstanceArrayV2Behavior.m_Context offset mismatch");
static_assert(offsetof(InstanceArrayV2Behavior, m_RendererPackageTransforms) == 0x40, "InstanceArrayV2Behavior.m_RendererPackageTransforms offset mismatch");
static_assert(offsetof(InstanceArrayV2Behavior, m_RendererPackageTransformIsIdentity) == 0x48, "InstanceArrayV2Behavior.m_RendererPackageTransformIsIdentity offset mismatch");
static_assert(offsetof(InstanceArrayV2Behavior, m_CachedSelfL2W) == 0x50, "InstanceArrayV2Behavior.m_CachedSelfL2W offset mismatch");
static_assert(offsetof(InstanceArrayV2Behavior, m_OwnerCached) == 0x90, "InstanceArrayV2Behavior.m_OwnerCached offset mismatch");
static_assert(offsetof(InstanceArrayV2Behavior, m_Modules) == 0x98, "InstanceArrayV2Behavior.m_Modules offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
