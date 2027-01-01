#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_ElectricChainV2Behavior__SubChainColl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0DFE60)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0DAEE0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0DAF50)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_AODAHAFDMKM_OFFSET UNITYSDK_OFFSET(0xE0DAA80)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0DB4E0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_PPKNKHBHFCG_OFFSET UNITYSDK_OFFSET(0xE0DAA30)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0DB590)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0DB5F0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0DB8C0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_POOKPLGCKFE_OFFSET UNITYSDK_OFFSET(0xE0DBA70)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_NEKGALPLEOH_OFFSET UNITYSDK_OFFSET(0xE0DBAB0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xE0DBB10)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_KEPMMNEBKCD_OFFSET UNITYSDK_OFFSET(0xE0DAFA0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_IKOHLHDGFKH_OFFSET UNITYSDK_OFFSET(0xE0DBB70)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DDGHJDFBFND_OFFSET UNITYSDK_OFFSET(0xE0DCF30)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DFKGGPKMDGL_OFFSET UNITYSDK_OFFSET(0xE0DDB90)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JDMCMCGILJF_OFFSET UNITYSDK_OFFSET(0xE0DE8F0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DIEEHAACECP_OFFSET UNITYSDK_OFFSET(0xE0DEEB0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GBAHDJFPPBC_OFFSET UNITYSDK_OFFSET(0xE0DB540)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_LDOAGKNILFC_OFFSET UNITYSDK_OFFSET(0xE0DC5F0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_HFNOKGPJEOO_OFFSET UNITYSDK_OFFSET(0xE0DC8F0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_NOJPFFBMLNG_OFFSET UNITYSDK_OFFSET(0xE0DED30)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GET_DISPLACEMENT_OFFSET UNITYSDK_OFFSET(0xE0DF4D0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0DB840)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OMILLJFFGPC_OFFSET UNITYSDK_OFFSET(0xE0DCE10)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OMILLJFFGPC_OFFSET_2 UNITYSDK_OFFSET(0xE0DF5B0)
#define RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JFJCECGCJIL_OFFSET UNITYSDK_OFFSET(0xE0DF7D0)

namespace RPG::Client::ElectricChainV2 {
namespace offsets {
struct Effect_ElectricChainV2Behavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76935u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainChainPoints = 0x38u;
    static constexpr ::std::size_t kField_m_SubChains = 0x40u;
    static constexpr ::std::size_t kField_m_SubChainProportionSum = 0x48u;
    static constexpr ::std::size_t kField_m_SubChainsPointsNumberList = 0x50u;
    static constexpr ::std::size_t kField_m_TotalPointNumbers = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0DFE60u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0DAEE0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0DAF50u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_AODAHAFDMKM = 0xE0DAA80u;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0DB4E0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_PPKNKHBHFCG = 0xE0DAA30u;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0DB590u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0DB5F0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0DB8C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_POOKPLGCKFE = 0xE0DBA70u;
    static constexpr int kSlot_POOKPLGCKFE = 19;
    static constexpr ::std::uintptr_t kRva_NEKGALPLEOH = 0xE0DBAB0u;
    static constexpr int kSlot_NEKGALPLEOH = 26;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE0DBB10u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_KEPMMNEBKCD = 0xE0DAFA0u;
    static constexpr ::std::uintptr_t kRva_IKOHLHDGFKH = 0xE0DBB70u;
    static constexpr ::std::uintptr_t kRva_DDGHJDFBFND = 0xE0DCF30u;
    static constexpr ::std::uintptr_t kRva_DFKGGPKMDGL = 0xE0DDB90u;
    static constexpr ::std::uintptr_t kRva_JDMCMCGILJF = 0xE0DE8F0u;
    static constexpr ::std::uintptr_t kRva_DIEEHAACECP = 0xE0DEEB0u;
    static constexpr ::std::uintptr_t kRva_GBAHDJFPPBC = 0xE0DB540u;
    static constexpr ::std::uintptr_t kRva_LDOAGKNILFC = 0xE0DC5F0u;
    static constexpr ::std::uintptr_t kRva_HFNOKGPJEOO = 0xE0DC8F0u;
    static constexpr ::std::uintptr_t kRva_NOJPFFBMLNG = 0xE0DED30u;
    static constexpr ::std::uintptr_t kRva_get_u_Displacement = 0xE0DF4D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE0DB840u;
    static constexpr ::std::uintptr_t kRva_OMILLJFFGPC = 0xE0DCE10u;
    static constexpr ::std::uintptr_t kRva_OMILLJFFGPC_2 = 0xE0DF5B0u;
    static constexpr ::std::uintptr_t kRva_JFJCECGCJIL = 0xE0DF7D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_ElectricChainV2Behavior_TypeDefinitionIndex = 76935u;
#pragma pack(push, 1)
class Effect_ElectricChainV2Behavior : public ::RPG::Client::TABehaviorBase {
public:
    using DisplacementType = ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__DisplacementType;
    using SubChainShapeType = ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType;
    using SubChainCollection = ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection;
    using SubChain = ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain;
    using u_u_c = ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__u_u_c;
    ::Il2CppList<::UnityEngine::Vector3>* m_MainChainPoints; // 0x38
    ::Il2CppList<::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain*>* m_SubChains; // 0x40
    ::System::Int32 m_SubChainProportionSum; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::Il2CppArray<::System::Int32>* m_SubChainsPointsNumberList; // 0x50
    ::System::Int32 m_TotalPointNumbers; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0DFE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0DAEE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0DAF50u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_AODAHAFDMKM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AODAHAFDMKM { static constexpr ::std::uintptr_t rva = 0xE0DAA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AODAHAFDMKM"; using Fn = Fn_AODAHAFDMKM; };
    ::System::Void AODAHAFDMKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_AODAHAFDMKM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_AODAHAFDMKM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0DB4E0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_PPKNKHBHFCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPKNKHBHFCG { static constexpr ::std::uintptr_t rva = 0xE0DAA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKNKHBHFCG"; using Fn = Fn_PPKNKHBHFCG; };
    ::System::Void PPKNKHBHFCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_PPKNKHBHFCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_PPKNKHBHFCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0DB590u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0DB5F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0DB8C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_POOKPLGCKFE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_POOKPLGCKFE { static constexpr ::std::uintptr_t rva = 0xE0DBA70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "POOKPLGCKFE"; using Fn = Fn_POOKPLGCKFE; };
    ::System::Boolean POOKPLGCKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_POOKPLGCKFE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_POOKPLGCKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_POOKPLGCKFE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_NEKGALPLEOH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NEKGALPLEOH { static constexpr ::std::uintptr_t rva = 0xE0DBAB0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "NEKGALPLEOH"; using Fn = Fn_NEKGALPLEOH; };
    ::System::Void NEKGALPLEOH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_NEKGALPLEOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_NEKGALPLEOH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NEKGALPLEOH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE0DBB10u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_KEPMMNEBKCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KEPMMNEBKCD { static constexpr ::std::uintptr_t rva = 0xE0DAFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KEPMMNEBKCD"; using Fn = Fn_KEPMMNEBKCD; };
    ::System::Void KEPMMNEBKCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_KEPMMNEBKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_KEPMMNEBKCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IKOHLHDGFKH = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_IKOHLHDGFKH { static constexpr ::std::uintptr_t rva = 0xE0DBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IKOHLHDGFKH"; using Fn = Fn_IKOHLHDGFKH; };
    ::System::Void IKOHLHDGFKH(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_IKOHLHDGFKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_IKOHLHDGFKH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DDGHJDFBFND = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DDGHJDFBFND { static constexpr ::std::uintptr_t rva = 0xE0DCF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDGHJDFBFND"; using Fn = Fn_DDGHJDFBFND; };
    ::System::Void DDGHJDFBFND(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DDGHJDFBFND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DDGHJDFBFND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DFKGGPKMDGL = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DFKGGPKMDGL { static constexpr ::std::uintptr_t rva = 0xE0DDB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFKGGPKMDGL"; using Fn = Fn_DFKGGPKMDGL; };
    ::System::Void DFKGGPKMDGL(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DFKGGPKMDGL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DFKGGPKMDGL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JDMCMCGILJF = ::RPG::Client::ElectricChainV2::Shape* (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain**, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection, const ::MethodInfo*);
    struct Hook_JDMCMCGILJF { static constexpr ::std::uintptr_t rva = 0xE0DE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JDMCMCGILJF"; using Fn = Fn_JDMCMCGILJF; };
    ::RPG::Client::ElectricChainV2::Shape* JDMCMCGILJF(::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain** a1, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType a2, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JDMCMCGILJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElectricChainV2::Shape* (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain**, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainShapeType, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JDMCMCGILJF_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DIEEHAACECP = ::RPG::Client::ElectricChainV2::Shape* (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain**, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection, const ::MethodInfo*);
    struct Hook_DIEEHAACECP { static constexpr ::std::uintptr_t rva = 0xE0DEEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIEEHAACECP"; using Fn = Fn_DIEEHAACECP; };
    ::RPG::Client::ElectricChainV2::Shape* DIEEHAACECP(::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain** a1, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DIEEHAACECP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElectricChainV2::Shape* (*)(void*, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChain**, ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2Behavior__SubChainCollection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_DIEEHAACECP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GBAHDJFPPBC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GBAHDJFPPBC { static constexpr ::std::uintptr_t rva = 0xE0DB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBAHDJFPPBC"; using Fn = Fn_GBAHDJFPPBC; };
    ::System::Void GBAHDJFPPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GBAHDJFPPBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GBAHDJFPPBC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDOAGKNILFC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDOAGKNILFC { static constexpr ::std::uintptr_t rva = 0xE0DC5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDOAGKNILFC"; using Fn = Fn_LDOAGKNILFC; };
    ::System::Void LDOAGKNILFC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_LDOAGKNILFC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_LDOAGKNILFC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HFNOKGPJEOO = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_HFNOKGPJEOO { static constexpr ::std::uintptr_t rva = 0xE0DC8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFNOKGPJEOO"; using Fn = Fn_HFNOKGPJEOO; };
    ::UnityEngine::Transform* HFNOKGPJEOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_HFNOKGPJEOO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_HFNOKGPJEOO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NOJPFFBMLNG = ::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_NOJPFFBMLNG { static constexpr ::std::uintptr_t rva = 0xE0DED30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NOJPFFBMLNG"; using Fn = Fn_NOJPFFBMLNG; };
    ::UnityEngine::Vector3 NOJPFFBMLNG(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_NOJPFFBMLNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_NOJPFFBMLNG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Displacement = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Displacement { static constexpr ::std::uintptr_t rva = 0xE0DF4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Displacement"; using Fn = Fn_get_u_Displacement; };
    ::System::Single get_u_Displacement(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GET_DISPLACEMENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GET_DISPLACEMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE0DB840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::ElectricChainV2::Effect_ElectricChainV2* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElectricChainV2::Effect_ElectricChainV2* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OMILLJFFGPC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, ::RPG::Client::ElectricChainV2::Line*, ::RPG::Client::ElectricChainV2::RandomUpdater*, ::RPG::Client::ElectricChainV2::Constraint*, const ::MethodInfo*);
    struct Hook_OMILLJFFGPC { static constexpr ::std::uintptr_t rva = 0xE0DCE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMILLJFFGPC"; using Fn = Fn_OMILLJFFGPC; };
    ::System::Void OMILLJFFGPC(::Il2CppList<::UnityEngine::Vector3>** a1, ::RPG::Client::ElectricChainV2::Line* a2, ::RPG::Client::ElectricChainV2::RandomUpdater* a3, ::RPG::Client::ElectricChainV2::Constraint* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OMILLJFFGPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, ::RPG::Client::ElectricChainV2::Line*, ::RPG::Client::ElectricChainV2::RandomUpdater*, ::RPG::Client::ElectricChainV2::Constraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OMILLJFFGPC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OMILLJFFGPC_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, ::RPG::Client::ElectricChainV2::Line*, ::RPG::Client::ElectricChainV2::RandomUpdater*, ::System::Single, ::System::Single, ::RPG::Client::ElectricChainV2::Constraint*, const ::MethodInfo*);
    struct Hook_OMILLJFFGPC_2 { static constexpr ::std::uintptr_t rva = 0xE0DF5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMILLJFFGPC"; using Fn = Fn_OMILLJFFGPC_2; };
    ::System::Void OMILLJFFGPC_2(::Il2CppList<::UnityEngine::Vector3>** a1, ::RPG::Client::ElectricChainV2::Line* a2, ::RPG::Client::ElectricChainV2::RandomUpdater* a3, ::System::Single a4, ::System::Single a5, ::RPG::Client::ElectricChainV2::Constraint* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OMILLJFFGPC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, ::RPG::Client::ElectricChainV2::Line*, ::RPG::Client::ElectricChainV2::RandomUpdater*, ::System::Single, ::System::Single, ::RPG::Client::ElectricChainV2::Constraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_OMILLJFFGPC_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_JFJCECGCJIL = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, ::RPG::Client::ElectricChainV2::Line*, ::RPG::Client::ElectricChainV2::RandomUpdater*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::RPG::Client::ElectricChainV2::Constraint*, const ::MethodInfo*);
    struct Hook_JFJCECGCJIL { static constexpr ::std::uintptr_t rva = 0xE0DF7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFJCECGCJIL"; using Fn = Fn_JFJCECGCJIL; };
    ::System::Void JFJCECGCJIL(::Il2CppList<::UnityEngine::Vector3>** a1, ::RPG::Client::ElectricChainV2::Line* a2, ::RPG::Client::ElectricChainV2::RandomUpdater* a3, ::System::Single a4, ::System::Single a5, ::UnityEngine::Vector3 a6, ::UnityEngine::Vector3 a7, ::System::Single a8, ::System::Single a9, ::RPG::Client::ElectricChainV2::Constraint* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JFJCECGCJIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, ::RPG::Client::ElectricChainV2::Line*, ::RPG::Client::ElectricChainV2::RandomUpdater*, ::System::Single, ::System::Single, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single, ::RPG::Client::ElectricChainV2::Constraint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELECTRICCHAINV2_EFFECT_ELECTRICCHAINV2BEHAVIOR_JFJCECGCJIL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_ElectricChainV2Behavior) == 0x60, "Effect_ElectricChainV2Behavior size mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior, m_MainChainPoints) == 0x38, "Effect_ElectricChainV2Behavior.m_MainChainPoints offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior, m_SubChains) == 0x40, "Effect_ElectricChainV2Behavior.m_SubChains offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior, m_SubChainProportionSum) == 0x48, "Effect_ElectricChainV2Behavior.m_SubChainProportionSum offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior, m_SubChainsPointsNumberList) == 0x50, "Effect_ElectricChainV2Behavior.m_SubChainsPointsNumberList offset mismatch");
static_assert(offsetof(Effect_ElectricChainV2Behavior, m_TotalPointNumbers) == 0x58, "Effect_ElectricChainV2Behavior.m_TotalPointNumbers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ElectricChainV2
