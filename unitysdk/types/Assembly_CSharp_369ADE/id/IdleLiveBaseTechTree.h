#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_CTOR_OFFSET UNITYSDK_OFFSET(0xD68A150)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_CREATE_OFFSET UNITYSDK_OFFSET(0xD67A7D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_DETERMINEROWTYPE_OFFSET UNITYSDK_OFFSET(0xD68A190)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GETFIRSTREACHNODE_OFFSET UNITYSDK_OFFSET(0xD68A2F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GETFIRSTREACHROWINDEX_OFFSET UNITYSDK_OFFSET(0xD68A860)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_ISALLNODEACTIVATED_OFFSET UNITYSDK_OFFSET(0xD68AA40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET UNITYSDK_OFFSET(0xD67BF50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GET_ROWS_OFFSET UNITYSDK_OFFSET(0xD68AB90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_SET_ROWS_OFFSET UNITYSDK_OFFSET(0xD68ABA0)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveBaseTechTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78969u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Rows_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD68A150u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD67A7D0u;
    static constexpr ::std::uintptr_t kRva_m_DetermineRowType = 0xD68A190u;
    static constexpr ::std::uintptr_t kRva_GetFirstReachNode = 0xD68A2F0u;
    static constexpr ::std::uintptr_t kRva_GetFirstReachRowIndex = 0xD68A860u;
    static constexpr ::std::uintptr_t kRva_IsAllNodeActivated = 0xD68AA40u;
    static constexpr ::std::uintptr_t kRva_HasAnyIdleLiveTechTreeCanActivate = 0xD67BF50u;
    static constexpr ::std::uintptr_t kRva_get_Rows = 0xD68AB90u;
    static constexpr ::std::uintptr_t kRva_set_Rows = 0xD68ABA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveBaseTechTree_TypeDefinitionIndex = 78969u;
#pragma pack(push, 1)
class IdleLiveBaseTechTree : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree__u_u_c_u_DisplayClass0_0;
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*>* m_Rows_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD68A150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD67A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* Create(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_DetermineRowType = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*);
    struct Hook_m_DetermineRowType { static constexpr ::std::uintptr_t rva = 0xD68A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DetermineRowType"; using Fn = Fn_m_DetermineRowType; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType m_DetermineRowType(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* a1, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_DETERMINEROWTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRowType (*)(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_DETERMINEROWTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFirstReachNode = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstReachNode { static constexpr ::std::uintptr_t rva = 0xD68A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstReachNode"; using Fn = Fn_GetFirstReachNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* GetFirstReachNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GETFIRSTREACHNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GETFIRSTREACHNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstReachRowIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstReachRowIndex { static constexpr ::std::uintptr_t rva = 0xD68A860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstReachRowIndex"; using Fn = Fn_GetFirstReachRowIndex; };
    ::System::Int32 GetFirstReachRowIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GETFIRSTREACHROWINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GETFIRSTREACHROWINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllNodeActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllNodeActivated { static constexpr ::std::uintptr_t rva = 0xD68AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllNodeActivated"; using Fn = Fn_IsAllNodeActivated; };
    ::System::Boolean IsAllNodeActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_ISALLNODEACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_ISALLNODEACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyIdleLiveTechTreeCanActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyIdleLiveTechTreeCanActivate { static constexpr ::std::uintptr_t rva = 0xD67BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyIdleLiveTechTreeCanActivate"; using Fn = Fn_HasAnyIdleLiveTechTreeCanActivate; };
    ::System::Boolean HasAnyIdleLiveTechTreeCanActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rows = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rows { static constexpr ::std::uintptr_t rva = 0xD68AB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rows"; using Fn = Fn_get_Rows; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*>* get_Rows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GET_ROWS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_GET_ROWS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Rows = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*>*, const ::MethodInfo*);
    struct Hook_set_Rows { static constexpr ::std::uintptr_t rva = 0xD68ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Rows"; using Fn = Fn_set_Rows; };
    ::System::Void set_Rows(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_SET_ROWS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTreeRow*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEBASETECHTREE_SET_ROWS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveBaseTechTree) == 0x18, "IdleLiveBaseTechTree size mismatch");
static_assert(offsetof(IdleLiveBaseTechTree, m_Rows_k_u_BackingField) == 0x10, "IdleLiveBaseTechTree.m_Rows_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
