#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_CTOR_OFFSET UNITYSDK_OFFSET(0xD67A7C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_CREATE_OFFSET UNITYSDK_OFFSET(0xD67A720)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GETACTIVATEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xD67B310)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GETALLNODECOUNT_OFFSET UNITYSDK_OFFSET(0xD67B7D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_HASUNACTIVATEDNODE_OFFSET UNITYSDK_OFFSET(0xD67BA70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET UNITYSDK_OFFSET(0xD67BF00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD67C210)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD67C220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_RECOMMENDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xD67C230)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_RECOMMENDAVATARIDS_OFFSET UNITYSDK_OFFSET(0xD67C240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_BASETECHTREE_OFFSET UNITYSDK_OFFSET(0xD67C250)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_BASETECHTREE_OFFSET UNITYSDK_OFFSET(0xD67C260)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C270)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD67C280)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveAdvTechTree_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78968u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendAvatarIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BaseTechTree_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD67A7C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD67A720u;
    static constexpr ::std::uintptr_t kRva_GetActivatedNodeCount = 0xD67B310u;
    static constexpr ::std::uintptr_t kRva_GetAllNodeCount = 0xD67B7D0u;
    static constexpr ::std::uintptr_t kRva_HasUnactivatedNode = 0xD67BA70u;
    static constexpr ::std::uintptr_t kRva_HasAnyIdleLiveTechTreeCanActivate = 0xD67BF00u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD67C210u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD67C220u;
    static constexpr ::std::uintptr_t kRva_get_RecommendAvatarIDs = 0xD67C230u;
    static constexpr ::std::uintptr_t kRva_set_RecommendAvatarIDs = 0xD67C240u;
    static constexpr ::std::uintptr_t kRva_get_BaseTechTree = 0xD67C250u;
    static constexpr ::std::uintptr_t kRva_set_BaseTechTree = 0xD67C260u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD67C270u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD67C280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAdvTechTree_TypeDefinitionIndex = 78968u;
#pragma pack(push, 1)
class IdleLiveAdvTechTree : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_RecommendAvatarIDs_k_u_BackingField; // 0x10
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* m_BaseTechTree_k_u_BackingField; // 0x18
    ::System::String* m_IconPath_k_u_BackingField; // 0x20
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD67A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree* (*)(::RPG::GameCore::IdleLiveAdvTechTreeTabRow*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD67A720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree* Create(::RPG::GameCore::IdleLiveAdvTechTreeTabRow* a1, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree* (*)(::RPG::GameCore::IdleLiveAdvTechTreeTabRow*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetActivatedNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActivatedNodeCount { static constexpr ::std::uintptr_t rva = 0xD67B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActivatedNodeCount"; using Fn = Fn_GetActivatedNodeCount; };
    ::System::Int32 GetActivatedNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GETACTIVATEDNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GETACTIVATEDNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllNodeCount { static constexpr ::std::uintptr_t rva = 0xD67B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllNodeCount"; using Fn = Fn_GetAllNodeCount; };
    ::System::Int32 GetAllNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GETALLNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GETALLNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUnactivatedNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUnactivatedNode { static constexpr ::std::uintptr_t rva = 0xD67BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUnactivatedNode"; using Fn = Fn_HasUnactivatedNode; };
    ::System::Boolean HasUnactivatedNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_HASUNACTIVATEDNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_HASUNACTIVATEDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyIdleLiveTechTreeCanActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyIdleLiveTechTreeCanActivate { static constexpr ::std::uintptr_t rva = 0xD67BF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyIdleLiveTechTreeCanActivate"; using Fn = Fn_HasAnyIdleLiveTechTreeCanActivate; };
    ::System::Boolean HasAnyIdleLiveTechTreeCanActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD67C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD67C220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendAvatarIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendAvatarIDs { static constexpr ::std::uintptr_t rva = 0xD67C230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendAvatarIDs"; using Fn = Fn_get_RecommendAvatarIDs; };
    ::Il2CppArray<::System::UInt32>* get_RecommendAvatarIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_RECOMMENDAVATARIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_RECOMMENDAVATARIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecommendAvatarIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RecommendAvatarIDs { static constexpr ::std::uintptr_t rva = 0xD67C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendAvatarIDs"; using Fn = Fn_set_RecommendAvatarIDs; };
    ::System::Void set_RecommendAvatarIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_RECOMMENDAVATARIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_RECOMMENDAVATARIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseTechTree = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseTechTree { static constexpr ::std::uintptr_t rva = 0xD67C250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseTechTree"; using Fn = Fn_get_BaseTechTree; };
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* get_BaseTechTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_BASETECHTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_BASETECHTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseTechTree = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree*, const ::MethodInfo*);
    struct Hook_set_BaseTechTree { static constexpr ::std::uintptr_t rva = 0xD67C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseTechTree"; using Fn = Fn_set_BaseTechTree; };
    ::System::Void set_BaseTechTree(::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_BASETECHTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_BASETECHTREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD67C270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD67C280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVEADVTECHTREE_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAdvTechTree) == 0x38, "IdleLiveAdvTechTree size mismatch");
static_assert(offsetof(IdleLiveAdvTechTree, m_RecommendAvatarIDs_k_u_BackingField) == 0x10, "IdleLiveAdvTechTree.m_RecommendAvatarIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAdvTechTree, m_BaseTechTree_k_u_BackingField) == 0x18, "IdleLiveAdvTechTree.m_BaseTechTree_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAdvTechTree, m_IconPath_k_u_BackingField) == 0x20, "IdleLiveAdvTechTree.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveAdvTechTree, m_Name_k_u_BackingField) == 0x28, "IdleLiveAdvTechTree.m_Name_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
