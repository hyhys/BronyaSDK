#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EOPEINOKFCI_CTOR_OFFSET UNITYSDK_OFFSET(0x16FB5330)
#define EOPEINOKFCI_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x16FB5340)
#define EOPEINOKFCI_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0x16FB53B0)
#define EOPEINOKFCI_BCAPJPMKODB_OFFSET UNITYSDK_OFFSET(0x16FB5410)
#define EOPEINOKFCI_GET_PACKMISSIONID_OFFSET UNITYSDK_OFFSET(0x16FB55A0)
#define EOPEINOKFCI_SET_PACKMISSIONID_OFFSET UNITYSDK_OFFSET(0x16FB55B0)
#define EOPEINOKFCI_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x16FB55C0)
#define EOPEINOKFCI_SET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x16FB55D0)

namespace offsets {
struct EOPEINOKFCI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69212u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CustomUnlockConditionConfigList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_PackMissionID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FB5330u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x16FB5340u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0x16FB53B0u;
    static constexpr ::std::uintptr_t kRva_BCAPJPMKODB = 0x16FB5410u;
    static constexpr ::std::uintptr_t kRva_get_PackMissionID = 0x16FB55A0u;
    static constexpr ::std::uintptr_t kRva_set_PackMissionID = 0x16FB55B0u;
    static constexpr ::std::uintptr_t kRva_get_CustomUnlockConditionConfigList = 0x16FB55C0u;
    static constexpr ::std::uintptr_t kRva_set_CustomUnlockConditionConfigList = 0x16FB55D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EOPEINOKFCI_TypeDefinitionIndex = 69212u;
#pragma pack(push, 1)
class EOPEINOKFCI : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* m_CustomUnlockConditionConfigList_k_u_BackingField; // 0x10
    ::System::UInt32 m_PackMissionID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FB5330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x16FB5340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPG::GameCore::MiddleSinglePackMissionConfig*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0x16FB53B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPG::GameCore::MiddleSinglePackMissionConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::MiddleSinglePackMissionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BCAPJPMKODB = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*, const ::MethodInfo*);
    struct Hook_BCAPJPMKODB { static constexpr ::std::uintptr_t rva = 0x16FB5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BCAPJPMKODB"; using Fn = Fn_BCAPJPMKODB; };
    ::System::Void BCAPJPMKODB(::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_BCAPJPMKODB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_BCAPJPMKODB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PackMissionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PackMissionID { static constexpr ::std::uintptr_t rva = 0x16FB55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PackMissionID"; using Fn = Fn_get_PackMissionID; };
    ::System::UInt32 get_PackMissionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_GET_PACKMISSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_GET_PACKMISSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PackMissionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PackMissionID { static constexpr ::std::uintptr_t rva = 0x16FB55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PackMissionID"; using Fn = Fn_set_PackMissionID; };
    ::System::Void set_PackMissionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_SET_PACKMISSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_SET_PACKMISSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomUnlockConditionConfigList = ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomUnlockConditionConfigList { static constexpr ::std::uintptr_t rva = 0x16FB55C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomUnlockConditionConfigList"; using Fn = Fn_get_CustomUnlockConditionConfigList; };
    ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* get_CustomUnlockConditionConfigList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_GET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomUnlockConditionConfigList = ::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*, const ::MethodInfo*);
    struct Hook_set_CustomUnlockConditionConfigList { static constexpr ::std::uintptr_t rva = 0x16FB55D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomUnlockConditionConfigList"; using Fn = Fn_set_CustomUnlockConditionConfigList; };
    ::System::Void set_CustomUnlockConditionConfigList(::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EOPEINOKFCI_SET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::GameCore::ChronicleCustomUnlockConditionConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EOPEINOKFCI_SET_CUSTOMUNLOCKCONDITIONCONFIGLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EOPEINOKFCI) == 0x20, "EOPEINOKFCI size mismatch");
static_assert(offsetof(EOPEINOKFCI, m_CustomUnlockConditionConfigList_k_u_BackingField) == 0x10, "EOPEINOKFCI.m_CustomUnlockConditionConfigList_k_u_BackingField offset mismatch");
static_assert(offsetof(EOPEINOKFCI, m_PackMissionID_k_u_BackingField) == 0x18, "EOPEINOKFCI.m_PackMissionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
