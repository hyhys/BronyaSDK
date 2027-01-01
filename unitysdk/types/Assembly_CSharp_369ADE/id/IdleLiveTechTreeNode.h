#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/id/IdleLiveDecimal.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveTechTreeEffectType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleAvatarTag.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CTOR_OFFSET UNITYSDK_OFFSET(0xD6E15C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CREATE_OFFSET UNITYSDK_OFFSET(0xD6DE890)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_ADDPRENODE_OFFSET UNITYSDK_OFFSET(0xD6DEA50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_ADDNEXTNODE_OFFSET UNITYSDK_OFFSET(0xD6DEB00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_REFRESHISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD6DF330)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_REFRESHNEXTNODESISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD6DF240)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CANACTIVATE_OFFSET UNITYSDK_OFFSET(0xD6E1620)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GETDESCTEXT_OFFSET UNITYSDK_OFFSET(0xD6E17B0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISACTIVATE_OFFSET UNITYSDK_OFFSET(0xD6E1390)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD6E1950)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xD6E1960)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_CANACTIVATE_OFFSET UNITYSDK_OFFSET(0xD6E1970)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PRENODES_OFFSET UNITYSDK_OFFSET(0xD6E19C0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PRENODES_OFFSET UNITYSDK_OFFSET(0xD6E19D0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_NEXTNODES_OFFSET UNITYSDK_OFFSET(0xD6E19E0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_NEXTNODES_OFFSET UNITYSDK_OFFSET(0xD6E19F0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ID_OFFSET UNITYSDK_OFFSET(0xD6E1A00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ID_OFFSET UNITYSDK_OFFSET(0xD6E1A10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD6E1A20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_NAME_OFFSET UNITYSDK_OFFSET(0xD6E1A30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_DESCTEXT_OFFSET UNITYSDK_OFFSET(0xD6E1A40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD6E1A90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_DESC_OFFSET UNITYSDK_OFFSET(0xD6E1AA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6E1AB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xD6E1AC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_COST_OFFSET UNITYSDK_OFFSET(0xD6E1AD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_COST_OFFSET UNITYSDK_OFFSET(0xD6E1AE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PRENODEIDS_OFFSET UNITYSDK_OFFSET(0xD6E1AF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PRENODEIDS_OFFSET UNITYSDK_OFFSET(0xD6E1B00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_POWERFACTOR_OFFSET UNITYSDK_OFFSET(0xD6E1B10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_POWERFACTOR_OFFSET UNITYSDK_OFFSET(0xD6E1B20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_EXTRAADDPOWER_OFFSET UNITYSDK_OFFSET(0xD6E1B30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_EXTRAADDPOWER_OFFSET UNITYSDK_OFFSET(0xD6E1B50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_RELATEDCAPTAINTAG_OFFSET UNITYSDK_OFFSET(0xD6E1B60)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_RELATEDCAPTAINTAG_OFFSET UNITYSDK_OFFSET(0xD6E1B70)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PARAM_OFFSET UNITYSDK_OFFSET(0xD6E1B80)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PARAM_OFFSET UNITYSDK_OFFSET(0xD6E1B90)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xD6E1BA0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0xD6E1BB0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PROPERTYPARAM_OFFSET UNITYSDK_OFFSET(0xD6E1BC0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PROPERTYPARAM_OFFSET UNITYSDK_OFFSET(0xD6E1BD0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ABILITYPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD6E1BE0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ABILITYPARAMLIST_OFFSET UNITYSDK_OFFSET(0xD6E1BF0)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISBIG_OFFSET UNITYSDK_OFFSET(0xD6E1C00)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISBIG_OFFSET UNITYSDK_OFFSET(0xD6E1C10)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISBASE_OFFSET UNITYSDK_OFFSET(0xD6E1C20)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISBASE_OFFSET UNITYSDK_OFFSET(0xD6E1C30)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD6E1C40)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xD6E1C50)
#define RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ITEMICONPATH_OFFSET UNITYSDK_OFFSET(0xD6E1C60)

namespace RPG::Client::ActivityIdleLive {
namespace offsets {
struct IdleLiveTechTreeNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78980u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__itemIconPath = 0x10u;
    static constexpr ::std::size_t kField_m_AbilityParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_PreNodeIDs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_PreNodes_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_NextNodes_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ExtraAddPower_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IconPath_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_RelatedCaptainTag_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_PropertyParam_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_PropertyType_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_PowerFactor_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_Param_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_Cost_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_IsBig_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_IsBase_k_u_BackingField = 0xA5u;
    static constexpr ::std::size_t kField_m_IsUnlock_k_u_BackingField = 0xA6u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD6E15C0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD6DE890u;
    static constexpr ::std::uintptr_t kRva_AddPreNode = 0xD6DEA50u;
    static constexpr ::std::uintptr_t kRva_AddNextNode = 0xD6DEB00u;
    static constexpr ::std::uintptr_t kRva_RefreshIsUnlock = 0xD6DF330u;
    static constexpr ::std::uintptr_t kRva_RefreshNextNodesIsUnlock = 0xD6DF240u;
    static constexpr ::std::uintptr_t kRva_m_CanActivate = 0xD6E1620u;
    static constexpr ::std::uintptr_t kRva_m_GetDescText = 0xD6E17B0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivate = 0xD6E1390u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xD6E1950u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlock = 0xD6E1960u;
    static constexpr ::std::uintptr_t kRva_get_CanActivate = 0xD6E1970u;
    static constexpr ::std::uintptr_t kRva_get_PreNodes = 0xD6E19C0u;
    static constexpr ::std::uintptr_t kRva_set_PreNodes = 0xD6E19D0u;
    static constexpr ::std::uintptr_t kRva_get_NextNodes = 0xD6E19E0u;
    static constexpr ::std::uintptr_t kRva_set_NextNodes = 0xD6E19F0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD6E1A00u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xD6E1A10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD6E1A20u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xD6E1A30u;
    static constexpr ::std::uintptr_t kRva_get_DescText = 0xD6E1A40u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD6E1A90u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xD6E1AA0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xD6E1AB0u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0xD6E1AC0u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xD6E1AD0u;
    static constexpr ::std::uintptr_t kRva_set_Cost = 0xD6E1AE0u;
    static constexpr ::std::uintptr_t kRva_get_PreNodeIDs = 0xD6E1AF0u;
    static constexpr ::std::uintptr_t kRva_set_PreNodeIDs = 0xD6E1B00u;
    static constexpr ::std::uintptr_t kRva_get_PowerFactor = 0xD6E1B10u;
    static constexpr ::std::uintptr_t kRva_set_PowerFactor = 0xD6E1B20u;
    static constexpr ::std::uintptr_t kRva_get_ExtraAddPower = 0xD6E1B30u;
    static constexpr ::std::uintptr_t kRva_set_ExtraAddPower = 0xD6E1B50u;
    static constexpr ::std::uintptr_t kRva_get_RelatedCaptainTag = 0xD6E1B60u;
    static constexpr ::std::uintptr_t kRva_set_RelatedCaptainTag = 0xD6E1B70u;
    static constexpr ::std::uintptr_t kRva_get_Param = 0xD6E1B80u;
    static constexpr ::std::uintptr_t kRva_set_Param = 0xD6E1B90u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0xD6E1BA0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyType = 0xD6E1BB0u;
    static constexpr ::std::uintptr_t kRva_get_PropertyParam = 0xD6E1BC0u;
    static constexpr ::std::uintptr_t kRva_set_PropertyParam = 0xD6E1BD0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityParamList = 0xD6E1BE0u;
    static constexpr ::std::uintptr_t kRva_set_AbilityParamList = 0xD6E1BF0u;
    static constexpr ::std::uintptr_t kRva_get_IsBig = 0xD6E1C00u;
    static constexpr ::std::uintptr_t kRva_set_IsBig = 0xD6E1C10u;
    static constexpr ::std::uintptr_t kRva_get_IsBase = 0xD6E1C20u;
    static constexpr ::std::uintptr_t kRva_set_IsBase = 0xD6E1C30u;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xD6E1C40u;
    static constexpr ::std::uintptr_t kRva_set_IconPath = 0xD6E1C50u;
    static constexpr ::std::uintptr_t kRva_get_ItemIconPath = 0xD6E1C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveTechTreeNode_TypeDefinitionIndex = 78980u;
#pragma pack(push, 1)
class IdleLiveTechTreeNode : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode__u_u_c;
    ::System::String* _itemIconPath; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_AbilityParamList_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_PreNodeIDs_k_u_BackingField; // 0x20
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* m_PreNodes_k_u_BackingField; // 0x28
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* m_NextNodes_k_u_BackingField; // 0x30
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal m_ExtraAddPower_k_u_BackingField; // 0x38
    ::System::String* m_IconPath_k_u_BackingField; // 0x50
    ::RPG::GameCore::ILBattleAvatarTag m_RelatedCaptainTag_k_u_BackingField; // 0x58
    ::RPG::GameCore::IdleLiveTechTreeEffectType m_Type_k_u_BackingField; // 0x5C
    ::System::Double m_PropertyParam_k_u_BackingField; // 0x60
    ::RPG::GameCore::IdleLiveAvatarPropertyType m_PropertyType_k_u_BackingField; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::RPG::GameCore::FixPoint m_PowerFactor_k_u_BackingField; // 0x70
    ::System::UInt32 m_Param_k_u_BackingField; // 0x78
    ::System::UInt32 m_Cost_k_u_BackingField; // 0x7C
    ::RPG::Client::TextID m_Desc_k_u_BackingField; // 0x80
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x90
    ::System::UInt32 m_ID_k_u_BackingField; // 0xA0
    ::System::Boolean m_IsBig_k_u_BackingField; // 0xA4
    ::System::Boolean m_IsBase_k_u_BackingField; // 0xA5
    ::System::Boolean m_IsUnlock_k_u_BackingField; // 0xA6
    ::std::uint8_t _tail_pad_0xA7[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD6E15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(::RPG::GameCore::IdleLiveTechTreeRow*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD6DE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* Create(::RPG::GameCore::IdleLiveTechTreeRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* (*)(::RPG::GameCore::IdleLiveTechTreeRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddPreNode = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_AddPreNode { static constexpr ::std::uintptr_t rva = 0xD6DEA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPreNode"; using Fn = Fn_AddPreNode; };
    ::System::Void AddPreNode(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_ADDPRENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_ADDPRENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNextNode = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*);
    struct Hook_AddNextNode { static constexpr ::std::uintptr_t rva = 0xD6DEB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNextNode"; using Fn = Fn_AddNextNode; };
    ::System::Void AddNextNode(::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_ADDNEXTNODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_ADDNEXTNODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshIsUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshIsUnlock { static constexpr ::std::uintptr_t rva = 0xD6DF330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshIsUnlock"; using Fn = Fn_RefreshIsUnlock; };
    ::System::Void RefreshIsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_REFRESHISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_REFRESHISUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshNextNodesIsUnlock = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshNextNodesIsUnlock { static constexpr ::std::uintptr_t rva = 0xD6DF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshNextNodesIsUnlock"; using Fn = Fn_RefreshNextNodesIsUnlock; };
    ::System::Void RefreshNextNodesIsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_REFRESHNEXTNODESISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_REFRESHNEXTNODESISUNLOCK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CanActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanActivate { static constexpr ::std::uintptr_t rva = 0xD6E1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanActivate"; using Fn = Fn_m_CanActivate; };
    ::System::Boolean m_CanActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CANACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_CANACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDescText { static constexpr ::std::uintptr_t rva = 0xD6E17B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDescText"; using Fn = Fn_m_GetDescText; };
    ::System::String* m_GetDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GETDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GETDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivate { static constexpr ::std::uintptr_t rva = 0xD6E1390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivate"; using Fn = Fn_get_IsActivate; };
    ::System::Boolean get_IsActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD6E1950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlock = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlock { static constexpr ::std::uintptr_t rva = 0xD6E1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlock"; using Fn = Fn_set_IsUnlock; };
    ::System::Void set_IsUnlock(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISUNLOCK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISUNLOCK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanActivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanActivate { static constexpr ::std::uintptr_t rva = 0xD6E1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanActivate"; using Fn = Fn_get_CanActivate; };
    ::System::Boolean get_CanActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_CANACTIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_CANACTIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PreNodes = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreNodes { static constexpr ::std::uintptr_t rva = 0xD6E19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreNodes"; using Fn = Fn_get_PreNodes; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* get_PreNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PRENODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PRENODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreNodes = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*);
    struct Hook_set_PreNodes { static constexpr ::std::uintptr_t rva = 0xD6E19D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreNodes"; using Fn = Fn_set_PreNodes; };
    ::System::Void set_PreNodes(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PRENODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PRENODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NextNodes = ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextNodes { static constexpr ::std::uintptr_t rva = 0xD6E19E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextNodes"; using Fn = Fn_get_NextNodes; };
    ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* get_NextNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_NEXTNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_NEXTNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NextNodes = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*);
    struct Hook_set_NextNodes { static constexpr ::std::uintptr_t rva = 0xD6E19F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NextNodes"; using Fn = Fn_set_NextNodes; };
    ::System::Void set_NextNodes(::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_NEXTNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityIdleLive::IdleLiveTechTreeNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_NEXTNODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD6E1A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xD6E1A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD6E1A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xD6E1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DescText { static constexpr ::std::uintptr_t rva = 0xD6E1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DescText"; using Fn = Fn_get_DescText; };
    ::System::String* get_DescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_DESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_DESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD6E1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xD6E1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::IdleLiveTechTreeEffectType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xD6E1AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::IdleLiveTechTreeEffectType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveTechTreeEffectType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveTechTreeEffectType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0xD6E1AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::RPG::GameCore::IdleLiveTechTreeEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveTechTreeEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xD6E1AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Cost = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Cost { static constexpr ::std::uintptr_t rva = 0xD6E1AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Cost"; using Fn = Fn_set_Cost; };
    ::System::Void set_Cost(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_COST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_COST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreNodeIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreNodeIDs { static constexpr ::std::uintptr_t rva = 0xD6E1AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreNodeIDs"; using Fn = Fn_get_PreNodeIDs; };
    ::Il2CppArray<::System::UInt32>* get_PreNodeIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PRENODEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PRENODEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreNodeIDs = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_PreNodeIDs { static constexpr ::std::uintptr_t rva = 0xD6E1B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreNodeIDs"; using Fn = Fn_set_PreNodeIDs; };
    ::System::Void set_PreNodeIDs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PRENODEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PRENODEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PowerFactor = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_PowerFactor { static constexpr ::std::uintptr_t rva = 0xD6E1B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PowerFactor"; using Fn = Fn_get_PowerFactor; };
    ::RPG::GameCore::FixPoint get_PowerFactor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_POWERFACTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_POWERFACTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PowerFactor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_set_PowerFactor { static constexpr ::std::uintptr_t rva = 0xD6E1B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PowerFactor"; using Fn = Fn_set_PowerFactor; };
    ::System::Void set_PowerFactor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_POWERFACTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_POWERFACTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExtraAddPower = ::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraAddPower { static constexpr ::std::uintptr_t rva = 0xD6E1B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraAddPower"; using Fn = Fn_get_ExtraAddPower; };
    ::RPG::Client::ActivityIdleLive::IdleLiveDecimal get_ExtraAddPower(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_EXTRAADDPOWER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveDecimal (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_EXTRAADDPOWER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExtraAddPower = ::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*);
    struct Hook_set_ExtraAddPower { static constexpr ::std::uintptr_t rva = 0xD6E1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExtraAddPower"; using Fn = Fn_set_ExtraAddPower; };
    ::System::Void set_ExtraAddPower(::RPG::Client::ActivityIdleLive::IdleLiveDecimal a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_EXTRAADDPOWER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveDecimal, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_EXTRAADDPOWER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RelatedCaptainTag = ::RPG::GameCore::ILBattleAvatarTag (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedCaptainTag { static constexpr ::std::uintptr_t rva = 0xD6E1B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedCaptainTag"; using Fn = Fn_get_RelatedCaptainTag; };
    ::RPG::GameCore::ILBattleAvatarTag get_RelatedCaptainTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_RELATEDCAPTAINTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ILBattleAvatarTag (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_RELATEDCAPTAINTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RelatedCaptainTag = ::System::Void (*)(void*, ::RPG::GameCore::ILBattleAvatarTag, const ::MethodInfo*);
    struct Hook_set_RelatedCaptainTag { static constexpr ::std::uintptr_t rva = 0xD6E1B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RelatedCaptainTag"; using Fn = Fn_set_RelatedCaptainTag; };
    ::System::Void set_RelatedCaptainTag(::RPG::GameCore::ILBattleAvatarTag a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_RELATEDCAPTAINTAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ILBattleAvatarTag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_RELATEDCAPTAINTAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Param = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Param { static constexpr ::std::uintptr_t rva = 0xD6E1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Param"; using Fn = Fn_get_Param; };
    ::System::UInt32 get_Param(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Param = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Param { static constexpr ::std::uintptr_t rva = 0xD6E1B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Param"; using Fn = Fn_set_Param; };
    ::System::Void set_Param(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyType = ::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0xD6E1BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::RPG::GameCore::IdleLiveAvatarPropertyType get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PROPERTYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IdleLiveAvatarPropertyType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyType = ::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*);
    struct Hook_set_PropertyType { static constexpr ::std::uintptr_t rva = 0xD6E1BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyType"; using Fn = Fn_set_PropertyType; };
    ::System::Void set_PropertyType(::RPG::GameCore::IdleLiveAvatarPropertyType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PROPERTYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::IdleLiveAvatarPropertyType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PROPERTYTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyParam = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyParam { static constexpr ::std::uintptr_t rva = 0xD6E1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyParam"; using Fn = Fn_get_PropertyParam; };
    ::System::Double get_PropertyParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PROPERTYPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_PROPERTYPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyParam = ::System::Void (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_set_PropertyParam { static constexpr ::std::uintptr_t rva = 0xD6E1BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyParam"; using Fn = Fn_set_PropertyParam; };
    ::System::Void set_PropertyParam(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PROPERTYPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_PROPERTYPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityParamList { static constexpr ::std::uintptr_t rva = 0xD6E1BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityParamList"; using Fn = Fn_get_AbilityParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_AbilityParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ABILITYPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ABILITYPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_AbilityParamList { static constexpr ::std::uintptr_t rva = 0xD6E1BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityParamList"; using Fn = Fn_set_AbilityParamList; };
    ::System::Void set_AbilityParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ABILITYPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ABILITYPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBig = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBig { static constexpr ::std::uintptr_t rva = 0xD6E1C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBig"; using Fn = Fn_get_IsBig; };
    ::System::Boolean get_IsBig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISBIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISBIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBig = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBig { static constexpr ::std::uintptr_t rva = 0xD6E1C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBig"; using Fn = Fn_set_IsBig; };
    ::System::Void set_IsBig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISBIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISBIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBase = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBase { static constexpr ::std::uintptr_t rva = 0xD6E1C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBase"; using Fn = Fn_get_IsBase; };
    ::System::Boolean get_IsBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ISBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBase = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBase { static constexpr ::std::uintptr_t rva = 0xD6E1C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBase"; using Fn = Fn_set_IsBase; };
    ::System::Void set_IsBase(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISBASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ISBASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xD6E1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IconPath = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IconPath { static constexpr ::std::uintptr_t rva = 0xD6E1C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IconPath"; using Fn = Fn_set_IconPath; };
    ::System::Void set_IconPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ICONPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_SET_ICONPATH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIconPath { static constexpr ::std::uintptr_t rva = 0xD6E1C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIconPath"; using Fn = Fn_get_ItemIconPath; };
    ::System::String* get_ItemIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ITEMICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYIDLELIVE_IDLELIVETECHTREENODE_GET_ITEMICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveTechTreeNode) == 0xA8, "IdleLiveTechTreeNode size mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, _itemIconPath) == 0x10, "IdleLiveTechTreeNode._itemIconPath offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_AbilityParamList_k_u_BackingField) == 0x18, "IdleLiveTechTreeNode.m_AbilityParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_PreNodeIDs_k_u_BackingField) == 0x20, "IdleLiveTechTreeNode.m_PreNodeIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_PreNodes_k_u_BackingField) == 0x28, "IdleLiveTechTreeNode.m_PreNodes_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_NextNodes_k_u_BackingField) == 0x30, "IdleLiveTechTreeNode.m_NextNodes_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_ExtraAddPower_k_u_BackingField) == 0x38, "IdleLiveTechTreeNode.m_ExtraAddPower_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_IconPath_k_u_BackingField) == 0x50, "IdleLiveTechTreeNode.m_IconPath_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_RelatedCaptainTag_k_u_BackingField) == 0x58, "IdleLiveTechTreeNode.m_RelatedCaptainTag_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_Type_k_u_BackingField) == 0x5C, "IdleLiveTechTreeNode.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_PropertyParam_k_u_BackingField) == 0x60, "IdleLiveTechTreeNode.m_PropertyParam_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_PropertyType_k_u_BackingField) == 0x68, "IdleLiveTechTreeNode.m_PropertyType_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_PowerFactor_k_u_BackingField) == 0x70, "IdleLiveTechTreeNode.m_PowerFactor_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_Param_k_u_BackingField) == 0x78, "IdleLiveTechTreeNode.m_Param_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_Cost_k_u_BackingField) == 0x7C, "IdleLiveTechTreeNode.m_Cost_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_Desc_k_u_BackingField) == 0x80, "IdleLiveTechTreeNode.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_Name_k_u_BackingField) == 0x90, "IdleLiveTechTreeNode.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_ID_k_u_BackingField) == 0xA0, "IdleLiveTechTreeNode.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_IsBig_k_u_BackingField) == 0xA4, "IdleLiveTechTreeNode.m_IsBig_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_IsBase_k_u_BackingField) == 0xA5, "IdleLiveTechTreeNode.m_IsBase_k_u_BackingField offset mismatch");
static_assert(offsetof(IdleLiveTechTreeNode, m_IsUnlock_k_u_BackingField) == 0xA6, "IdleLiveTechTreeNode.m_IsUnlock_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityIdleLive
