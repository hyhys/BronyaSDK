#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bd/BDENDNDOFLF.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ad/AdventureModifierBehaviorFlag.h"

#define NHPNLANLMDB_CTOR_OFFSET UNITYSDK_OFFSET(0xCC676F0)
#define NHPNLANLMDB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCC67740)
#define NHPNLANLMDB_LICLBMEDGJM_OFFSET UNITYSDK_OFFSET(0xCC677A0)
#define NHPNLANLMDB_NDAENKCAIJF_OFFSET UNITYSDK_OFFSET(0xCC678F0)
#define NHPNLANLMDB_NMJGILFHFPC_OFFSET UNITYSDK_OFFSET(0xCC67990)
#define NHPNLANLMDB_IEHGJKIODLM_OFFSET UNITYSDK_OFFSET(0xCC67DE0)
#define NHPNLANLMDB_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0xCC67810)
#define NHPNLANLMDB_FDKEHBDDNGC_OFFSET UNITYSDK_OFFSET(0xCC680C0)
#define NHPNLANLMDB_LFOBLDPMHCM_OFFSET UNITYSDK_OFFSET(0xCC67F30)
#define NHPNLANLMDB_IGHCAHNNMFN_OFFSET UNITYSDK_OFFSET(0xCC67A60)
#define NHPNLANLMDB_GET_FLAG_OFFSET UNITYSDK_OFFSET(0xCC68140)

namespace offsets {
struct NHPNLANLMDB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59404u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JDCOENADNJN = 0x68u;
    static constexpr ::std::size_t kField_PAKNEPALMLB = 0x70u;
    static constexpr ::std::size_t kField_FILNMMHDBAE = 0x78u;
    static constexpr ::std::size_t kField_CHAOCFGKDAP = 0x80u;
    static constexpr ::std::size_t kField_HKJJJPIEBNO = 0x88u;
    static constexpr ::std::size_t kField_m_Flag_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC676F0u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCC67740u;
    static constexpr int kSlot_HADOHLNHHGB = 4;
    static constexpr ::std::uintptr_t kRva_LICLBMEDGJM = 0xCC677A0u;
    static constexpr int kSlot_LICLBMEDGJM = 16;
    static constexpr ::std::uintptr_t kRva_NDAENKCAIJF = 0xCC678F0u;
    static constexpr int kSlot_NDAENKCAIJF = 5;
    static constexpr ::std::uintptr_t kRva_NMJGILFHFPC = 0xCC67990u;
    static constexpr int kSlot_NMJGILFHFPC = 18;
    static constexpr ::std::uintptr_t kRva_IEHGJKIODLM = 0xCC67DE0u;
    static constexpr int kSlot_IEHGJKIODLM = 17;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0xCC67810u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_FDKEHBDDNGC = 0xCC680C0u;
    static constexpr int kSlot_FDKEHBDDNGC = 20;
    static constexpr ::std::uintptr_t kRva_LFOBLDPMHCM = 0xCC67F30u;
    static constexpr ::std::uintptr_t kRva_IGHCAHNNMFN = 0xCC67A60u;
    static constexpr ::std::uintptr_t kRva_get_Flag = 0xCC68140u;
    static constexpr int kSlot_get_Flag = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NHPNLANLMDB_TypeDefinitionIndex = 59404u;
#pragma pack(push, 1)
class NHPNLANLMDB : public ::BDENDNDOFLF {
public:
    ::NOEBJBDLNGN* JDCOENADNJN; // 0x68
    ::RPG::GameCore::GameEntity* PAKNEPALMLB; // 0x70
    ::RPG::GameCore::GameEntity* FILNMMHDBAE; // 0x78
    ::EFHJJIGLPDL* CHAOCFGKDAP; // 0x80
    ::System::Boolean HKJJJPIEBNO; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::RPG::GameCore::AdventureModifierBehaviorFlag m_Flag_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC676F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCC67740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_LICLBMEDGJM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*);
    struct Hook_LICLBMEDGJM { static constexpr ::std::uintptr_t rva = 0xCC677A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LICLBMEDGJM"; using Fn = Fn_LICLBMEDGJM; };
    ::System::Void LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_LICLBMEDGJM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::RPG::GameCore::AdventureFeatureNormalActiveReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_LICLBMEDGJM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_LICLBMEDGJM(::System::Boolean a1, ::System::Boolean a2, ::RPG::GameCore::AdventureFeatureNormalActiveReason a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3);
    }
    using Fn_NDAENKCAIJF = ::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*);
    struct Hook_NDAENKCAIJF { static constexpr ::std::uintptr_t rva = 0xCC678F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NDAENKCAIJF"; using Fn = Fn_NDAENKCAIJF; };
    ::System::Void NDAENKCAIJF(::RPG::GameCore::AdventureModifierInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_NDAENKCAIJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AdventureModifierInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_NDAENKCAIJF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NDAENKCAIJF(::RPG::GameCore::AdventureModifierInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_NMJGILFHFPC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMJGILFHFPC { static constexpr ::std::uintptr_t rva = 0xCC67990u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NMJGILFHFPC"; using Fn = Fn_NMJGILFHFPC; };
    ::System::Void NMJGILFHFPC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_NMJGILFHFPC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_NMJGILFHFPC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_NMJGILFHFPC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_IEHGJKIODLM = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEHGJKIODLM { static constexpr ::std::uintptr_t rva = 0xCC67DE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IEHGJKIODLM"; using Fn = Fn_IEHGJKIODLM; };
    ::System::Void IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_IEHGJKIODLM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_IEHGJKIODLM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_IEHGJKIODLM(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0xCC67810u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_FDKEHBDDNGC = ::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*);
    struct Hook_FDKEHBDDNGC { static constexpr ::std::uintptr_t rva = 0xCC680C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "FDKEHBDDNGC"; using Fn = Fn_FDKEHBDDNGC; };
    ::RPG::GameCore::AdventureFeatureMuteLevel FDKEHBDDNGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_FDKEHBDDNGC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureFeatureMuteLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_FDKEHBDDNGC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureFeatureMuteLevel CallVirtual_FDKEHBDDNGC() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureFeatureMuteLevel>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_LFOBLDPMHCM = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_LFOBLDPMHCM { static constexpr ::std::uintptr_t rva = 0xCC67F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFOBLDPMHCM"; using Fn = Fn_LFOBLDPMHCM; };
    ::System::Boolean LFOBLDPMHCM(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_LFOBLDPMHCM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_LFOBLDPMHCM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IGHCAHNNMFN = ::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_IGHCAHNNMFN { static constexpr ::std::uintptr_t rva = 0xCC67A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHCAHNNMFN"; using Fn = Fn_IGHCAHNNMFN; };
    ::RPG::GameCore::GameEntity* IGHCAHNNMFN(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_IGHCAHNNMFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_IGHCAHNNMFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Flag = ::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*);
    struct Hook_get_Flag { static constexpr ::std::uintptr_t rva = 0xCC68140u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Flag"; using Fn = Fn_get_Flag; };
    ::RPG::GameCore::AdventureModifierBehaviorFlag get_Flag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NHPNLANLMDB_GET_FLAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AdventureModifierBehaviorFlag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NHPNLANLMDB_GET_FLAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AdventureModifierBehaviorFlag CallVirtual_get_Flag() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AdventureModifierBehaviorFlag>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NHPNLANLMDB) == 0x90, "NHPNLANLMDB size mismatch");
static_assert(offsetof(NHPNLANLMDB, JDCOENADNJN) == 0x68, "NHPNLANLMDB.JDCOENADNJN offset mismatch");
static_assert(offsetof(NHPNLANLMDB, PAKNEPALMLB) == 0x70, "NHPNLANLMDB.PAKNEPALMLB offset mismatch");
static_assert(offsetof(NHPNLANLMDB, FILNMMHDBAE) == 0x78, "NHPNLANLMDB.FILNMMHDBAE offset mismatch");
static_assert(offsetof(NHPNLANLMDB, CHAOCFGKDAP) == 0x80, "NHPNLANLMDB.CHAOCFGKDAP offset mismatch");
static_assert(offsetof(NHPNLANLMDB, HKJJJPIEBNO) == 0x88, "NHPNLANLMDB.HKJJJPIEBNO offset mismatch");
static_assert(offsetof(NHPNLANLMDB, m_Flag_k_u_BackingField) == 0x8C, "NHPNLANLMDB.m_Flag_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
