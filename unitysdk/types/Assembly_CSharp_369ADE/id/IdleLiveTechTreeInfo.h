#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E1240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_INIT_OFFSET UNITYSDK_OFFSET(0xD6DDAF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETNODE_OFFSET UNITYSDK_OFFSET(0xD6DEBB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_UPDATE_OFFSET UNITYSDK_OFFSET(0xD6DEC60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_UPDATE_OFFSET_2 UNITYSDK_OFFSET(0xD6DF4B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ACTIVATENODE_OFFSET UNITYSDK_OFFSET(0xD6DF760)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_RESETALLACTIVATENODE_OFFSET UNITYSDK_OFFSET(0xD6DF850)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ISNODEACTIVATED_OFFSET UNITYSDK_OFFSET(0xD6DF940)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETACTIVENODESBYTYPE_OFFSET UNITYSDK_OFFSET(0xD6DF9A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETALLACTIVATENODES_OFFSET UNITYSDK_OFFSET(0xD6DFC50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETEXTRAPOWERADDEDBYTECHTREE_OFFSET UNITYSDK_OFFSET(0xD6DFF90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET UNITYSDK_OFFSET(0xD6E0220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_HASANYACTIVATEDNODE_OFFSET UNITYSDK_OFFSET(0xD6E0500)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETFIRSTREACHADVTREE_OFFSET UNITYSDK_OFFSET(0xD6E07F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ISADVTREEUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD6E04A0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETADVTREEACTIVATEDNODECOUNT_OFFSET UNITYSDK_OFFSET(0xD6E09C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETADVTREEALLNODECOUNT_OFFSET UNITYSDK_OFFSET(0xD6E0B00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETPOWERFACTOR_OFFSET UNITYSDK_OFFSET(0xD6E0C40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GET_BASETECHTREE_OFFSET UNITYSDK_OFFSET(0xD6E1200)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_SET_BASETECHTREE_OFFSET UNITYSDK_OFFSET(0xD6E1210)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GET_ADVTECHTREES_OFFSET UNITYSDK_OFFSET(0xD6E1220)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_SET_ADVTECHTREES_OFFSET UNITYSDK_OFFSET(0xD6E1230)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTechTreeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78975u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__activatedNodeIds = 0x18u;
    static constexpr ::std::size_t kField__nodeDict = 0x20u;
    static constexpr ::std::size_t kField_m_AdvTechTrees_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_BaseTechTree_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E1240u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD6DDAF0u;
    static constexpr ::std::uintptr_t kRva_GetNode = 0xD6DEBB0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD6DEC60u;
    static constexpr ::std::uintptr_t kRva_Update_2 = 0xD6DF4B0u;
    static constexpr ::std::uintptr_t kRva_ActivateNode = 0xD6DF760u;
    static constexpr ::std::uintptr_t kRva_ResetAllActivateNode = 0xD6DF850u;
    static constexpr ::std::uintptr_t kRva_IsNodeActivated = 0xD6DF940u;
    static constexpr ::std::uintptr_t kRva_GetActiveNodesByType = 0xD6DF9A0u;
    static constexpr ::std::uintptr_t kRva_GetAllActivateNodes = 0xD6DFC50u;
    static constexpr ::std::uintptr_t kRva_GetExtraPowerAddedByTechTree = 0xD6DFF90u;
    static constexpr ::std::uintptr_t kRva_HasAnyIdleLiveTechTreeCanActivate = 0xD6E0220u;
    static constexpr ::std::uintptr_t kRva_HasAnyActivatedNode = 0xD6E0500u;
    static constexpr ::std::uintptr_t kRva_GetFirstReachAdvTree = 0xD6E07F0u;
    static constexpr ::std::uintptr_t kRva_IsAdvTreeUnlocked = 0xD6E04A0u;
    static constexpr ::std::uintptr_t kRva_GetAdvTreeActivatedNodeCount = 0xD6E09C0u;
    static constexpr ::std::uintptr_t kRva_GetAdvTreeAllNodeCount = 0xD6E0B00u;
    static constexpr ::std::uintptr_t kRva_GetPowerFactor = 0xD6E0C40u;
    static constexpr ::std::uintptr_t kRva_get_BaseTechTree = 0xD6E1200u;
    static constexpr ::std::uintptr_t kRva_set_BaseTechTree = 0xD6E1210u;
    static constexpr ::std::uintptr_t kRva_get_AdvTechTrees = 0xD6E1220u;
    static constexpr ::std::uintptr_t kRva_set_AdvTechTrees = 0xD6E1230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTechTreeInfo_TypeDefinitionIndex = 78975u;
#pragma pack(push, 1)
class IdleLiveTechTreeInfo : public ::Sofa::Core::ObservableObject {
public:
    using TechTreeUpdateData = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo__TechTreeUpdateData;
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass8_0 = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeInfo__u_u_c_u_DisplayClass8_0;
    ::Il2CppObject* _activatedNodeIds; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* _nodeDict; // 0x20
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*>* m_AdvTechTrees_k_u_BackingField; // 0x28
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* m_BaseTechTree_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD6DDAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNode = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetNode { static constexpr ::std::uintptr_t rva = 0xD6DEBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNode"; using Fn = Fn_GetNode; };
    ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* GetNode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETNODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETNODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CCCGMGMLKOM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD6DEC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CCCGMGMLKOM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCCGMGMLKOM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update_2 = ::System::Void (*)(void*, ::PIOJJEGMOOF*, const ::MethodInfo*);
    struct Hook_Update_2 { static constexpr ::std::uintptr_t rva = 0xD6DF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update_2; };
    ::System::Void Update_2(::PIOJJEGMOOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_UPDATE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PIOJJEGMOOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_UPDATE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ActivateNode = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ActivateNode { static constexpr ::std::uintptr_t rva = 0xD6DF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ActivateNode"; using Fn = Fn_ActivateNode; };
    ::System::Void ActivateNode(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ACTIVATENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ACTIVATENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetAllActivateNode = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetAllActivateNode { static constexpr ::std::uintptr_t rva = 0xD6DF850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllActivateNode"; using Fn = Fn_ResetAllActivateNode; };
    ::System::Void ResetAllActivateNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_RESETALLACTIVATENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_RESETALLACTIVATENODE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNodeActivated = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsNodeActivated { static constexpr ::std::uintptr_t rva = 0xD6DF940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsNodeActivated"; using Fn = Fn_IsNodeActivated; };
    ::System::Boolean IsNodeActivated(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ISNODEACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ISNODEACTIVATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActiveNodesByType = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, ::RPG::GameCore::IdleLiveTechTreeEffectType, const ::MethodInfo*);
    struct Hook_GetActiveNodesByType { static constexpr ::std::uintptr_t rva = 0xD6DF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveNodesByType"; using Fn = Fn_GetActiveNodesByType; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* GetActiveNodesByType(::RPG::GameCore::IdleLiveTechTreeEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETACTIVENODESBYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, ::RPG::GameCore::IdleLiveTechTreeEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETACTIVENODESBYTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetAllActivateNodes = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllActivateNodes { static constexpr ::std::uintptr_t rva = 0xD6DFC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllActivateNodes"; using Fn = Fn_GetAllActivateNodes; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* GetAllActivateNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETALLACTIVATENODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETALLACTIVATENODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetExtraPowerAddedByTechTree = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_GetExtraPowerAddedByTechTree { static constexpr ::std::uintptr_t rva = 0xD6DFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetExtraPowerAddedByTechTree"; using Fn = Fn_GetExtraPowerAddedByTechTree; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetExtraPowerAddedByTechTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETEXTRAPOWERADDEDBYTECHTREE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETEXTRAPOWERADDEDBYTECHTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyIdleLiveTechTreeCanActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyIdleLiveTechTreeCanActivate { static constexpr ::std::uintptr_t rva = 0xD6E0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyIdleLiveTechTreeCanActivate"; using Fn = Fn_HasAnyIdleLiveTechTreeCanActivate; };
    ::System::Boolean HasAnyIdleLiveTechTreeCanActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_HASANYIDLELIVETECHTREECANACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAnyActivatedNode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasAnyActivatedNode { static constexpr ::std::uintptr_t rva = 0xD6E0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAnyActivatedNode"; using Fn = Fn_HasAnyActivatedNode; };
    ::System::Boolean HasAnyActivatedNode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_HASANYACTIVATEDNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_HASANYACTIVATEDNODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFirstReachAdvTree = ::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstReachAdvTree { static constexpr ::std::uintptr_t rva = 0xD6E07F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstReachAdvTree"; using Fn = Fn_GetFirstReachAdvTree; };
    ::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree* GetFirstReachAdvTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETFIRSTREACHADVTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETFIRSTREACHADVTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAdvTreeUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAdvTreeUnlocked { static constexpr ::std::uintptr_t rva = 0xD6E04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAdvTreeUnlocked"; using Fn = Fn_IsAdvTreeUnlocked; };
    ::System::Boolean IsAdvTreeUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ISADVTREEUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_ISADVTREEUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAdvTreeActivatedNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAdvTreeActivatedNodeCount { static constexpr ::std::uintptr_t rva = 0xD6E09C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdvTreeActivatedNodeCount"; using Fn = Fn_GetAdvTreeActivatedNodeCount; };
    ::System::Int32 GetAdvTreeActivatedNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETADVTREEACTIVATEDNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETADVTREEACTIVATEDNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAdvTreeAllNodeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetAdvTreeAllNodeCount { static constexpr ::std::uintptr_t rva = 0xD6E0B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdvTreeAllNodeCount"; using Fn = Fn_GetAdvTreeAllNodeCount; };
    ::System::Int32 GetAdvTreeAllNodeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETADVTREEALLNODECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETADVTREEALLNODECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPowerFactor = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetPowerFactor { static constexpr ::std::uintptr_t rva = 0xD6E0C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPowerFactor"; using Fn = Fn_GetPowerFactor; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal GetPowerFactor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETPOWERFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GETPOWERFACTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BaseTechTree = ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseTechTree { static constexpr ::std::uintptr_t rva = 0xD6E1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseTechTree"; using Fn = Fn_get_BaseTechTree; };
    ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* get_BaseTechTree(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GET_BASETECHTREE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GET_BASETECHTREE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BaseTechTree = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree*, const ::MethodInfo*);
    struct Hook_set_BaseTechTree { static constexpr ::std::uintptr_t rva = 0xD6E1210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BaseTechTree"; using Fn = Fn_set_BaseTechTree; };
    ::System::Void set_BaseTechTree(::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_SET_BASETECHTREE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveBaseTechTree*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_SET_BASETECHTREE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AdvTechTrees = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AdvTechTrees { static constexpr ::std::uintptr_t rva = 0xD6E1220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AdvTechTrees"; using Fn = Fn_get_AdvTechTrees; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*>* get_AdvTechTrees(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GET_ADVTECHTREES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_GET_ADVTECHTREES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AdvTechTrees = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*>*, const ::MethodInfo*);
    struct Hook_set_AdvTechTrees { static constexpr ::std::uintptr_t rva = 0xD6E1230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AdvTechTrees"; using Fn = Fn_set_AdvTechTrees; };
    ::System::Void set_AdvTechTrees(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_SET_ADVTECHTREES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveAdvTechTree*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREEINFO_SET_ADVTECHTREES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTechTreeInfo) == 0x38, "IdleLiveTechTreeInfo size mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo, _activatedNodeIds) == 0x18, "IdleLiveTechTreeInfo._activatedNodeIds offset mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo, _nodeDict) == 0x20, "IdleLiveTechTreeInfo._nodeDict offset mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo, m_AdvTechTrees_k_u_BackingField) == 0x28, "IdleLiveTechTreeInfo.m_AdvTechTrees_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeInfo, m_BaseTechTree_k_u_BackingField) == 0x30, "IdleLiveTechTreeInfo.m_BaseTechTree_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
