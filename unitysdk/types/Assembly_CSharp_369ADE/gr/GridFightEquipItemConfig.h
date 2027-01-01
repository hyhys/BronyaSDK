#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipCategory.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipDisplaySpecialParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipDressType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipFuncType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightEquipType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE467110)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GETCONFIG_OFFSET UNITYSDK_OFFSET(0xE465C30)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xE4676B0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ISVARIANT_OFFSET UNITYSDK_OFFSET(0xE467700)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_BASEITEMID_OFFSET UNITYSDK_OFFSET(0xE467930)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPTYPE_OFFSET UNITYSDK_OFFSET(0xE467AC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPTYPE_OFFSET UNITYSDK_OFFSET(0xE467AD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE467AE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ITEMCONFIG_OFFSET UNITYSDK_OFFSET(0xE467AF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CATEGORYINFOCONFIG_OFFSET UNITYSDK_OFFSET(0xE467B00)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_CATEGORYINFOCONFIG_OFFSET UNITYSDK_OFFSET(0xE467B10)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_PROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE467B20)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_PROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE467B30)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_NEEDEQUIPSLOT_OFFSET UNITYSDK_OFFSET(0xE467B40)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CANBEROLL_OFFSET UNITYSDK_OFFSET(0xE467B90)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DRESSRULE_OFFSET UNITYSDK_OFFSET(0xE467C10)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DRESSRULE_OFFSET UNITYSDK_OFFSET(0xE467C20)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DRESSRULEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE467C30)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DRESSRULEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE467C40)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPCATEGORY_OFFSET UNITYSDK_OFFSET(0xE467C50)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPCATEGORY_OFFSET UNITYSDK_OFFSET(0xE467C60)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPFUNC_OFFSET UNITYSDK_OFFSET(0xE467C70)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPFUNC_OFFSET UNITYSDK_OFFSET(0xE467C80)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ISDISPLAYSPECIALPARAM_OFFSET UNITYSDK_OFFSET(0xE467C90)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DISPLAYSPECIALPARAM_OFFSET UNITYSDK_OFFSET(0xE467CE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DISPLAYSPECIALPARAM_OFFSET UNITYSDK_OFFSET(0xE467CF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPDESC_OFFSET UNITYSDK_OFFSET(0xE467D00)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPDESC_OFFSET UNITYSDK_OFFSET(0xE467D10)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE467D20)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPFUNCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE467DD0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPFUNCPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE467DE0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xE467DF0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ABILITYNAME_OFFSET UNITYSDK_OFFSET(0xE467E00)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ABILITYPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE467E10)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ABILITYPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE467E20)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_GENERALPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE467E30)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_GENERALPROPERTYLIST_OFFSET UNITYSDK_OFFSET(0xE467E40)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_SKILLTAGNAMES_OFFSET UNITYSDK_OFFSET(0xE467E50)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_SKILLTAGNAMES_OFFSET UNITYSDK_OFFSET(0xE467E60)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CATEGORYNAME_OFFSET UNITYSDK_OFFSET(0xE467E70)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_SHOWRECOMMENDROLE_OFFSET UNITYSDK_OFFSET(0xE467F90)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_SHOWRECOMMENDROLE_OFFSET UNITYSDK_OFFSET(0xE467FA0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_STATICRECOMMENDROLEIDLIST_OFFSET UNITYSDK_OFFSET(0xE467FB0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_STATICRECOMMENDROLEIDLIST_OFFSET UNITYSDK_OFFSET(0xE467FC0)
#define RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ELATIONDESC_OFFSET UNITYSDK_OFFSET(0xE467FD0)

namespace RPG::Client {
namespace offsets {
struct GridFightEquipItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67245u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DressRuleParamList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AbilityParamList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_AbilityName_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ItemConfig_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_EquipFuncParamList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_StaticRecommendRoleIDList_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_CategoryInfoConfig_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_SkillTagNames_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GeneralPropertyList_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ElationDescConfigRow = 0x58u;
    static constexpr ::std::size_t kField_m_PropertyList_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_EquipCategory_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_DressRule_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_EquipDesc_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_ShowRecommendRole_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_EquipFunc_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_DisplaySpecialParam_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_EquipType_k_u_BackingField = 0x8Cu;
    static constexpr ::std::uint32_t kStatic_GetItemConfigImpl = 0x2C60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE467110u;
    static constexpr ::std::uintptr_t kRva_GetConfig = 0xE465C30u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xE4676B0u;
    static constexpr ::std::uintptr_t kRva_get_IsVariant = 0xE467700u;
    static constexpr ::std::uintptr_t kRva_get_BaseItemID = 0xE467930u;
    static constexpr ::std::uintptr_t kRva_get_EquipType = 0xE467AC0u;
    static constexpr ::std::uintptr_t kRva_set_EquipType = 0xE467AD0u;
    static constexpr ::std::uintptr_t kRva_get_ItemConfig = 0xE467AE0u;
    static constexpr ::std::uintptr_t kRva_set_ItemConfig = 0xE467AF0u;
    static constexpr ::std::uintptr_t kRva_get_CategoryInfoConfig = 0xE467B00u;
    static constexpr ::std::uintptr_t kRva_set_CategoryInfoConfig = 0xE467B10u;
    static constexpr ::std::uintptr_t kRva_get_PropertyList = 0xE467B20u;
    static constexpr ::std::uintptr_t kRva_set_PropertyList = 0xE467B30u;
    static constexpr ::std::uintptr_t kRva_get_NeedEquipSlot = 0xE467B40u;
    static constexpr ::std::uintptr_t kRva_get_CanBeRoll = 0xE467B90u;
    static constexpr ::std::uintptr_t kRva_get_DressRule = 0xE467C10u;
    static constexpr ::std::uintptr_t kRva_set_DressRule = 0xE467C20u;
    static constexpr ::std::uintptr_t kRva_get_DressRuleParamList = 0xE467C30u;
    static constexpr ::std::uintptr_t kRva_set_DressRuleParamList = 0xE467C40u;
    static constexpr ::std::uintptr_t kRva_get_EquipCategory = 0xE467C50u;
    static constexpr ::std::uintptr_t kRva_set_EquipCategory = 0xE467C60u;
    static constexpr ::std::uintptr_t kRva_get_EquipFunc = 0xE467C70u;
    static constexpr ::std::uintptr_t kRva_set_EquipFunc = 0xE467C80u;
    static constexpr ::std::uintptr_t kRva_get_IsDisplaySpecialParam = 0xE467C90u;
    static constexpr ::std::uintptr_t kRva_get_DisplaySpecialParam = 0xE467CE0u;
    static constexpr ::std::uintptr_t kRva_set_DisplaySpecialParam = 0xE467CF0u;
    static constexpr ::std::uintptr_t kRva_get_EquipDesc = 0xE467D00u;
    static constexpr ::std::uintptr_t kRva_set_EquipDesc = 0xE467D10u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE467D20u;
    static constexpr ::std::uintptr_t kRva_get_EquipFuncParamList = 0xE467DD0u;
    static constexpr ::std::uintptr_t kRva_set_EquipFuncParamList = 0xE467DE0u;
    static constexpr ::std::uintptr_t kRva_get_AbilityName = 0xE467DF0u;
    static constexpr ::std::uintptr_t kRva_set_AbilityName = 0xE467E00u;
    static constexpr ::std::uintptr_t kRva_get_AbilityParamList = 0xE467E10u;
    static constexpr ::std::uintptr_t kRva_set_AbilityParamList = 0xE467E20u;
    static constexpr ::std::uintptr_t kRva_get_GeneralPropertyList = 0xE467E30u;
    static constexpr ::std::uintptr_t kRva_set_GeneralPropertyList = 0xE467E40u;
    static constexpr ::std::uintptr_t kRva_get_SkillTagNames = 0xE467E50u;
    static constexpr ::std::uintptr_t kRva_set_SkillTagNames = 0xE467E60u;
    static constexpr ::std::uintptr_t kRva_get_CategoryName = 0xE467E70u;
    static constexpr ::std::uintptr_t kRva_get_ShowRecommendRole = 0xE467F90u;
    static constexpr ::std::uintptr_t kRva_set_ShowRecommendRole = 0xE467FA0u;
    static constexpr ::std::uintptr_t kRva_get_StaticRecommendRoleIDList = 0xE467FB0u;
    static constexpr ::std::uintptr_t kRva_set_StaticRecommendRoleIDList = 0xE467FC0u;
    static constexpr ::std::uintptr_t kRva_get_ElationDesc = 0xE467FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightEquipItemConfig_TypeDefinitionIndex = 67245u;
#pragma pack(push, 1)
class GridFightEquipItemConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_DressRuleParamList_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_AbilityParamList_k_u_BackingField; // 0x18
    ::System::String* m_AbilityName_k_u_BackingField; // 0x20
    ::RPG::Client::GridFightItemConfig* m_ItemConfig_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_EquipFuncParamList_k_u_BackingField; // 0x30
    ::Il2CppList<::System::UInt32>* m_StaticRecommendRoleIDList_k_u_BackingField; // 0x38
    ::RPG::Client::GridFightEquipCategoryInfoConfig* m_CategoryInfoConfig_k_u_BackingField; // 0x40
    ::Il2CppList<::RPG::Client::TextID>* m_SkillTagNames_k_u_BackingField; // 0x48
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* m_GeneralPropertyList_k_u_BackingField; // 0x50
    ::RPG::GameCore::GridFightElationEquipDescConfigRow* m_ElationDescConfigRow; // 0x58
    ::Il2CppList<::RPG::Client::GridFightRoleProperty*>* m_PropertyList_k_u_BackingField; // 0x60
    ::RPG::GameCore::GridFightEquipCategory m_EquipCategory_k_u_BackingField; // 0x68
    ::RPG::GameCore::GridFightEquipDressType m_DressRule_k_u_BackingField; // 0x6C
    ::RPG::Client::TextID m_EquipDesc_k_u_BackingField; // 0x70
    ::System::Boolean m_ShowRecommendRole_k_u_BackingField; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::RPG::GameCore::GridFightEquipFuncType m_EquipFunc_k_u_BackingField; // 0x84
    ::RPG::GameCore::GridFightEquipDisplaySpecialParamType m_DisplaySpecialParam_k_u_BackingField; // 0x88
    ::RPG::GameCore::GridFightEquipType m_EquipType_k_u_BackingField; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GetItemConfigImpl() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightEquipItemConfig_TypeDefinitionIndex, 0x2C60u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE467110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetConfig { static constexpr ::std::uintptr_t rva = 0xE465C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConfig"; using Fn = Fn_GetConfig; };
    static ::RPG::Client::GridFightEquipItemConfig* GetConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GETCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GETCONFIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xE4676B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVariant = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVariant { static constexpr ::std::uintptr_t rva = 0xE467700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVariant"; using Fn = Fn_get_IsVariant; };
    ::System::Boolean get_IsVariant(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ISVARIANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ISVARIANT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseItemID { static constexpr ::std::uintptr_t rva = 0xE467930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseItemID"; using Fn = Fn_get_BaseItemID; };
    ::System::UInt32 get_BaseItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_BASEITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_BASEITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipType = ::RPG::GameCore::GridFightEquipType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipType { static constexpr ::std::uintptr_t rva = 0xE467AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipType"; using Fn = Fn_get_EquipType; };
    ::RPG::GameCore::GridFightEquipType get_EquipType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightEquipType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipType = ::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipType, const ::MethodInfo*);
    struct Hook_set_EquipType { static constexpr ::std::uintptr_t rva = 0xE467AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipType"; using Fn = Fn_set_EquipType; };
    ::System::Void set_EquipType(::RPG::GameCore::GridFightEquipType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemConfig = ::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemConfig { static constexpr ::std::uintptr_t rva = 0xE467AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemConfig"; using Fn = Fn_get_ItemConfig; };
    ::RPG::Client::GridFightItemConfig* get_ItemConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ITEMCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ITEMCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightItemConfig*, const ::MethodInfo*);
    struct Hook_set_ItemConfig { static constexpr ::std::uintptr_t rva = 0xE467AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemConfig"; using Fn = Fn_set_ItemConfig; };
    ::System::Void set_ItemConfig(::RPG::Client::GridFightItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ITEMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ITEMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CategoryInfoConfig = ::RPG::Client::GridFightEquipCategoryInfoConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryInfoConfig { static constexpr ::std::uintptr_t rva = 0xE467B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryInfoConfig"; using Fn = Fn_get_CategoryInfoConfig; };
    ::RPG::Client::GridFightEquipCategoryInfoConfig* get_CategoryInfoConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CATEGORYINFOCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipCategoryInfoConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CATEGORYINFOCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CategoryInfoConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipCategoryInfoConfig*, const ::MethodInfo*);
    struct Hook_set_CategoryInfoConfig { static constexpr ::std::uintptr_t rva = 0xE467B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CategoryInfoConfig"; using Fn = Fn_set_CategoryInfoConfig; };
    ::System::Void set_CategoryInfoConfig(::RPG::Client::GridFightEquipCategoryInfoConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_CATEGORYINFOCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipCategoryInfoConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_CATEGORYINFOCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PropertyList = ::Il2CppList<::RPG::Client::GridFightRoleProperty*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyList { static constexpr ::std::uintptr_t rva = 0xE467B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PropertyList"; using Fn = Fn_get_PropertyList; };
    ::Il2CppList<::RPG::Client::GridFightRoleProperty*>* get_PropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_PROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRoleProperty*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_PROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PropertyList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRoleProperty*>*, const ::MethodInfo*);
    struct Hook_set_PropertyList { static constexpr ::std::uintptr_t rva = 0xE467B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PropertyList"; using Fn = Fn_set_PropertyList; };
    ::System::Void set_PropertyList(::Il2CppList<::RPG::Client::GridFightRoleProperty*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_PROPERTYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightRoleProperty*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_PROPERTYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedEquipSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedEquipSlot { static constexpr ::std::uintptr_t rva = 0xE467B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NeedEquipSlot"; using Fn = Fn_get_NeedEquipSlot; };
    ::System::Boolean get_NeedEquipSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_NEEDEQUIPSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_NEEDEQUIPSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanBeRoll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeRoll { static constexpr ::std::uintptr_t rva = 0xE467B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeRoll"; using Fn = Fn_get_CanBeRoll; };
    ::System::Boolean get_CanBeRoll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CANBEROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CANBEROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DressRule = ::RPG::GameCore::GridFightEquipDressType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressRule { static constexpr ::std::uintptr_t rva = 0xE467C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DressRule"; using Fn = Fn_get_DressRule; };
    ::RPG::GameCore::GridFightEquipDressType get_DressRule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DRESSRULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightEquipDressType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DRESSRULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DressRule = ::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipDressType, const ::MethodInfo*);
    struct Hook_set_DressRule { static constexpr ::std::uintptr_t rva = 0xE467C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DressRule"; using Fn = Fn_set_DressRule; };
    ::System::Void set_DressRule(::RPG::GameCore::GridFightEquipDressType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DRESSRULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipDressType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DRESSRULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DressRuleParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DressRuleParamList { static constexpr ::std::uintptr_t rva = 0xE467C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DressRuleParamList"; using Fn = Fn_get_DressRuleParamList; };
    ::Il2CppArray<::System::UInt32>* get_DressRuleParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DRESSRULEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DRESSRULEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DressRuleParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_DressRuleParamList { static constexpr ::std::uintptr_t rva = 0xE467C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DressRuleParamList"; using Fn = Fn_set_DressRuleParamList; };
    ::System::Void set_DressRuleParamList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DRESSRULEPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DRESSRULEPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipCategory = ::RPG::GameCore::GridFightEquipCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipCategory { static constexpr ::std::uintptr_t rva = 0xE467C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipCategory"; using Fn = Fn_get_EquipCategory; };
    ::RPG::GameCore::GridFightEquipCategory get_EquipCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightEquipCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipCategory = ::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*);
    struct Hook_set_EquipCategory { static constexpr ::std::uintptr_t rva = 0xE467C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipCategory"; using Fn = Fn_set_EquipCategory; };
    ::System::Void set_EquipCategory(::RPG::GameCore::GridFightEquipCategory a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPCATEGORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipCategory, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPCATEGORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipFunc = ::RPG::GameCore::GridFightEquipFuncType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipFunc { static constexpr ::std::uintptr_t rva = 0xE467C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipFunc"; using Fn = Fn_get_EquipFunc; };
    ::RPG::GameCore::GridFightEquipFuncType get_EquipFunc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPFUNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightEquipFuncType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPFUNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipFunc = ::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipFuncType, const ::MethodInfo*);
    struct Hook_set_EquipFunc { static constexpr ::std::uintptr_t rva = 0xE467C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipFunc"; using Fn = Fn_set_EquipFunc; };
    ::System::Void set_EquipFunc(::RPG::GameCore::GridFightEquipFuncType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPFUNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipFuncType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPFUNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsDisplaySpecialParam = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisplaySpecialParam { static constexpr ::std::uintptr_t rva = 0xE467C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisplaySpecialParam"; using Fn = Fn_get_IsDisplaySpecialParam; };
    ::System::Boolean get_IsDisplaySpecialParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ISDISPLAYSPECIALPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ISDISPLAYSPECIALPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplaySpecialParam = ::RPG::GameCore::GridFightEquipDisplaySpecialParamType (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplaySpecialParam { static constexpr ::std::uintptr_t rva = 0xE467CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplaySpecialParam"; using Fn = Fn_get_DisplaySpecialParam; };
    ::RPG::GameCore::GridFightEquipDisplaySpecialParamType get_DisplaySpecialParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DISPLAYSPECIALPARAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightEquipDisplaySpecialParamType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DISPLAYSPECIALPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisplaySpecialParam = ::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipDisplaySpecialParamType, const ::MethodInfo*);
    struct Hook_set_DisplaySpecialParam { static constexpr ::std::uintptr_t rva = 0xE467CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisplaySpecialParam"; using Fn = Fn_set_DisplaySpecialParam; };
    ::System::Void set_DisplaySpecialParam(::RPG::GameCore::GridFightEquipDisplaySpecialParamType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DISPLAYSPECIALPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightEquipDisplaySpecialParamType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_DISPLAYSPECIALPARAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EquipDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipDesc { static constexpr ::std::uintptr_t rva = 0xE467D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipDesc"; using Fn = Fn_get_EquipDesc; };
    ::RPG::Client::TextID get_EquipDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipDesc = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_EquipDesc { static constexpr ::std::uintptr_t rva = 0xE467D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipDesc"; using Fn = Fn_set_EquipDesc; };
    ::System::Void set_EquipDesc(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPDESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPDESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE467D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipFuncParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipFuncParamList { static constexpr ::std::uintptr_t rva = 0xE467DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipFuncParamList"; using Fn = Fn_get_EquipFuncParamList; };
    ::Il2CppArray<::System::UInt32>* get_EquipFuncParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPFUNCPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_EQUIPFUNCPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EquipFuncParamList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EquipFuncParamList { static constexpr ::std::uintptr_t rva = 0xE467DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EquipFuncParamList"; using Fn = Fn_set_EquipFuncParamList; };
    ::System::Void set_EquipFuncParamList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPFUNCPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_EQUIPFUNCPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityName { static constexpr ::std::uintptr_t rva = 0xE467DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityName"; using Fn = Fn_get_AbilityName; };
    ::System::String* get_AbilityName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ABILITYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ABILITYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_AbilityName { static constexpr ::std::uintptr_t rva = 0xE467E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityName"; using Fn = Fn_set_AbilityName; };
    ::System::Void set_AbilityName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ABILITYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ABILITYNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityParamList { static constexpr ::std::uintptr_t rva = 0xE467E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityParamList"; using Fn = Fn_get_AbilityParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_AbilityParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ABILITYPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ABILITYPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityParamList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_AbilityParamList { static constexpr ::std::uintptr_t rva = 0xE467E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityParamList"; using Fn = Fn_set_AbilityParamList; };
    ::System::Void set_AbilityParamList(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ABILITYPARAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_ABILITYPARAMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GeneralPropertyList = ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeneralPropertyList { static constexpr ::std::uintptr_t rva = 0xE467E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GeneralPropertyList"; using Fn = Fn_get_GeneralPropertyList; };
    ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* get_GeneralPropertyList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_GENERALPROPERTYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_GENERALPROPERTYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GeneralPropertyList = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, const ::MethodInfo*);
    struct Hook_set_GeneralPropertyList { static constexpr ::std::uintptr_t rva = 0xE467E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GeneralPropertyList"; using Fn = Fn_set_GeneralPropertyList; };
    ::System::Void set_GeneralPropertyList(::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_GENERALPROPERTYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::AvatarPropertyValue*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_GENERALPROPERTYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillTagNames = ::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTagNames { static constexpr ::std::uintptr_t rva = 0xE467E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillTagNames"; using Fn = Fn_get_SkillTagNames; };
    ::Il2CppList<::RPG::Client::TextID>* get_SkillTagNames(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_SKILLTAGNAMES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TextID>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_SKILLTAGNAMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SkillTagNames = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*);
    struct Hook_set_SkillTagNames { static constexpr ::std::uintptr_t rva = 0xE467E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SkillTagNames"; using Fn = Fn_set_SkillTagNames; };
    ::System::Void set_SkillTagNames(::Il2CppList<::RPG::Client::TextID>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_SKILLTAGNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TextID>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_SKILLTAGNAMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CategoryName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_CategoryName { static constexpr ::std::uintptr_t rva = 0xE467E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CategoryName"; using Fn = Fn_get_CategoryName; };
    ::RPG::Client::TextID get_CategoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CATEGORYNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_CATEGORYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowRecommendRole = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowRecommendRole { static constexpr ::std::uintptr_t rva = 0xE467F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowRecommendRole"; using Fn = Fn_get_ShowRecommendRole; };
    ::System::Boolean get_ShowRecommendRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_SHOWRECOMMENDROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_SHOWRECOMMENDROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowRecommendRole = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowRecommendRole { static constexpr ::std::uintptr_t rva = 0xE467FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowRecommendRole"; using Fn = Fn_set_ShowRecommendRole; };
    ::System::Void set_ShowRecommendRole(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_SHOWRECOMMENDROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_SHOWRECOMMENDROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StaticRecommendRoleIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StaticRecommendRoleIDList { static constexpr ::std::uintptr_t rva = 0xE467FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StaticRecommendRoleIDList"; using Fn = Fn_get_StaticRecommendRoleIDList; };
    ::Il2CppList<::System::UInt32>* get_StaticRecommendRoleIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_STATICRECOMMENDROLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_STATICRECOMMENDROLEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StaticRecommendRoleIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StaticRecommendRoleIDList { static constexpr ::std::uintptr_t rva = 0xE467FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StaticRecommendRoleIDList"; using Fn = Fn_set_StaticRecommendRoleIDList; };
    ::System::Void set_StaticRecommendRoleIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_STATICRECOMMENDROLEIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_SET_STATICRECOMMENDROLEIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElationDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElationDesc { static constexpr ::std::uintptr_t rva = 0xE467FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElationDesc"; using Fn = Fn_get_ElationDesc; };
    ::System::String* get_ElationDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ELATIONDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTEQUIPITEMCONFIG_GET_ELATIONDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightEquipItemConfig) == 0x90, "GridFightEquipItemConfig size mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_DressRuleParamList_k_u_BackingField) == 0x10, "GridFightEquipItemConfig.m_DressRuleParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_AbilityParamList_k_u_BackingField) == 0x18, "GridFightEquipItemConfig.m_AbilityParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_AbilityName_k_u_BackingField) == 0x20, "GridFightEquipItemConfig.m_AbilityName_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_ItemConfig_k_u_BackingField) == 0x28, "GridFightEquipItemConfig.m_ItemConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_EquipFuncParamList_k_u_BackingField) == 0x30, "GridFightEquipItemConfig.m_EquipFuncParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_StaticRecommendRoleIDList_k_u_BackingField) == 0x38, "GridFightEquipItemConfig.m_StaticRecommendRoleIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_CategoryInfoConfig_k_u_BackingField) == 0x40, "GridFightEquipItemConfig.m_CategoryInfoConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_SkillTagNames_k_u_BackingField) == 0x48, "GridFightEquipItemConfig.m_SkillTagNames_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_GeneralPropertyList_k_u_BackingField) == 0x50, "GridFightEquipItemConfig.m_GeneralPropertyList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_ElationDescConfigRow) == 0x58, "GridFightEquipItemConfig.m_ElationDescConfigRow offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_PropertyList_k_u_BackingField) == 0x60, "GridFightEquipItemConfig.m_PropertyList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_EquipCategory_k_u_BackingField) == 0x68, "GridFightEquipItemConfig.m_EquipCategory_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_DressRule_k_u_BackingField) == 0x6C, "GridFightEquipItemConfig.m_DressRule_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_EquipDesc_k_u_BackingField) == 0x70, "GridFightEquipItemConfig.m_EquipDesc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_ShowRecommendRole_k_u_BackingField) == 0x80, "GridFightEquipItemConfig.m_ShowRecommendRole_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_EquipFunc_k_u_BackingField) == 0x84, "GridFightEquipItemConfig.m_EquipFunc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_DisplaySpecialParam_k_u_BackingField) == 0x88, "GridFightEquipItemConfig.m_DisplaySpecialParam_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightEquipItemConfig, m_EquipType_k_u_BackingField) == 0x8C, "GridFightEquipItemConfig.m_EquipType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
