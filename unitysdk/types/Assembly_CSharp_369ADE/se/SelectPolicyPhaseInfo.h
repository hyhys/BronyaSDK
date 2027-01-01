#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xDCB0B00)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_GET_SELECTABLEPOLICIES_OFFSET UNITYSDK_OFFSET(0xDCB10A0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_SET_SELECTABLEPOLICIES_OFFSET UNITYSDK_OFFSET(0xDCB10B0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_GET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDCB10C0)
#define RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_SET_REFRESHCOST_OFFSET UNITYSDK_OFFSET(0xDCB10D0)

namespace RPG::Client::ChenLingBattle {
namespace offsets {
struct SelectPolicyPhaseInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79970u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectablePolicies_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RefreshCost_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCB0B00u;
    static constexpr ::std::uintptr_t kRva_get_SelectablePolicies = 0xDCB10A0u;
    static constexpr ::std::uintptr_t kRva_set_SelectablePolicies = 0xDCB10B0u;
    static constexpr ::std::uintptr_t kRva_get_RefreshCost = 0xDCB10C0u;
    static constexpr ::std::uintptr_t kRva_set_RefreshCost = 0xDCB10D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SelectPolicyPhaseInfo_TypeDefinitionIndex = 79970u;
#pragma pack(push, 1)
class SelectPolicyPhaseInfo : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>* m_SelectablePolicies_k_u_BackingField; // 0x10
    ::System::UInt32 m_RefreshCost_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GDDLBMCHIED*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCB0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GDDLBMCHIED* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GDDLBMCHIED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectablePolicies = ::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectablePolicies { static constexpr ::std::uintptr_t rva = 0xDCB10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectablePolicies"; using Fn = Fn_get_SelectablePolicies; };
    ::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>* get_SelectablePolicies(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_GET_SELECTABLEPOLICIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_GET_SELECTABLEPOLICIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectablePolicies = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>*, const ::MethodInfo*);
    struct Hook_set_SelectablePolicies { static constexpr ::std::uintptr_t rva = 0xDCB10B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectablePolicies"; using Fn = Fn_set_SelectablePolicies; };
    ::System::Void set_SelectablePolicies(::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_SET_SELECTABLEPOLICIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingBattle::Policy*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_SET_SELECTABLEPOLICIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RefreshCost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RefreshCost { static constexpr ::std::uintptr_t rva = 0xDCB10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RefreshCost"; using Fn = Fn_get_RefreshCost; };
    ::System::UInt32 get_RefreshCost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_GET_REFRESHCOST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_GET_REFRESHCOST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RefreshCost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RefreshCost { static constexpr ::std::uintptr_t rva = 0xDCB10D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RefreshCost"; using Fn = Fn_set_RefreshCost; };
    ::System::Void set_RefreshCost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_SET_REFRESHCOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGBATTLE_SELECTPOLICYPHASEINFO_SET_REFRESHCOST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SelectPolicyPhaseInfo) == 0x20, "SelectPolicyPhaseInfo size mismatch");
static_assert(offsetof(SelectPolicyPhaseInfo, m_SelectablePolicies_k_u_BackingField) == 0x10, "SelectPolicyPhaseInfo.m_SelectablePolicies_k_u_BackingField offset mismatch");
static_assert(offsetof(SelectPolicyPhaseInfo, m_RefreshCost_k_u_BackingField) == 0x18, "SelectPolicyPhaseInfo.m_RefreshCost_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingBattle
