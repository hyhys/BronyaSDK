#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSkillType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightSpecialModifyCondition.h"

#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE620DB0)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYROLEID_OFFSET UNITYSDK_OFFSET(0xE620E00)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLID_OFFSET UNITYSDK_OFFSET(0xE620E10)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLTYPE_OFFSET UNITYSDK_OFFSET(0xE620E20)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYOPS_OFFSET UNITYSDK_OFFSET(0xE620E30)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET UNITYSDK_OFFSET(0xE620E40)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYVALUES_OFFSET UNITYSDK_OFFSET(0xE620E50)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MULTIPLEVALUEKEY_OFFSET UNITYSDK_OFFSET(0xE620E60)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_CONDITIONTYPE_OFFSET UNITYSDK_OFFSET(0xE620E70)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xE620E80)
#define RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_DEPENDROLEIDLIST_OFFSET UNITYSDK_OFFSET(0xE620E90)

namespace RPG::Client {
namespace offsets {
struct GridFightSpecialModifyConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68005u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ModifyValues_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ModifyOps_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DependRoleIDList_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_MultipleValueKey_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ParamList_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ModifySkillIndexs_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ModifySkillID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ConditionType_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_ModifyRoleID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_ModifySkillType_k_u_BackingField = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE620DB0u;
    static constexpr ::std::uintptr_t kRva_get_ModifyRoleID = 0xE620E00u;
    static constexpr ::std::uintptr_t kRva_get_ModifySkillID = 0xE620E10u;
    static constexpr ::std::uintptr_t kRva_get_ModifySkillType = 0xE620E20u;
    static constexpr ::std::uintptr_t kRva_get_ModifyOps = 0xE620E30u;
    static constexpr ::std::uintptr_t kRva_get_ModifySkillIndexs = 0xE620E40u;
    static constexpr ::std::uintptr_t kRva_get_ModifyValues = 0xE620E50u;
    static constexpr ::std::uintptr_t kRva_get_MultipleValueKey = 0xE620E60u;
    static constexpr ::std::uintptr_t kRva_get_ConditionType = 0xE620E70u;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xE620E80u;
    static constexpr ::std::uintptr_t kRva_get_DependRoleIDList = 0xE620E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSpecialModifyConfig_TypeDefinitionIndex = 68005u;
#pragma pack(push, 1)
class GridFightSpecialModifyConfig : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_ModifyValues_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* m_ModifyOps_k_u_BackingField; // 0x18
    ::Il2CppArray<::System::UInt32>* m_DependRoleIDList_k_u_BackingField; // 0x20
    ::System::String* m_MultipleValueKey_k_u_BackingField; // 0x28
    ::Il2CppArray<::System::UInt32>* m_ParamList_k_u_BackingField; // 0x30
    ::Il2CppArray<::System::UInt32>* m_ModifySkillIndexs_k_u_BackingField; // 0x38
    ::System::UInt32 m_ModifySkillID_k_u_BackingField; // 0x40
    ::RPG::GameCore::GridFightSpecialModifyCondition m_ConditionType_k_u_BackingField; // 0x44
    ::System::UInt32 m_ModifyRoleID_k_u_BackingField; // 0x48
    ::RPG::GameCore::GridFightSkillType m_ModifySkillType_k_u_BackingField; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightSpecialModifyConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE620DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightSpecialModifyConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightSpecialModifyConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ModifyRoleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyRoleID { static constexpr ::std::uintptr_t rva = 0xE620E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyRoleID"; using Fn = Fn_get_ModifyRoleID; };
    ::System::UInt32 get_ModifyRoleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYROLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifySkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifySkillID { static constexpr ::std::uintptr_t rva = 0xE620E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifySkillID"; using Fn = Fn_get_ModifySkillID; };
    ::System::UInt32 get_ModifySkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifySkillType = ::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifySkillType { static constexpr ::std::uintptr_t rva = 0xE620E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifySkillType"; using Fn = Fn_get_ModifySkillType; };
    ::RPG::GameCore::GridFightSkillType get_ModifySkillType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSkillType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifyOps = ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyOps { static constexpr ::std::uintptr_t rva = 0xE620E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyOps"; using Fn = Fn_get_ModifyOps; };
    ::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* get_ModifyOps(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYOPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::ModifyCalcOpType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYOPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifySkillIndexs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifySkillIndexs { static constexpr ::std::uintptr_t rva = 0xE620E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifySkillIndexs"; using Fn = Fn_get_ModifySkillIndexs; };
    ::Il2CppArray<::System::UInt32>* get_ModifySkillIndexs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYSKILLINDEXS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ModifyValues = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ModifyValues { static constexpr ::std::uintptr_t rva = 0xE620E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ModifyValues"; using Fn = Fn_get_ModifyValues; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ModifyValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MODIFYVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MultipleValueKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MultipleValueKey { static constexpr ::std::uintptr_t rva = 0xE620E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MultipleValueKey"; using Fn = Fn_get_MultipleValueKey; };
    ::System::String* get_MultipleValueKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MULTIPLEVALUEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_MULTIPLEVALUEKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConditionType = ::RPG::GameCore::GridFightSpecialModifyCondition (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConditionType { static constexpr ::std::uintptr_t rva = 0xE620E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConditionType"; using Fn = Fn_get_ConditionType; };
    ::RPG::GameCore::GridFightSpecialModifyCondition get_ConditionType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_CONDITIONTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSpecialModifyCondition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_CONDITIONTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParamList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xE620E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::System::UInt32>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DependRoleIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DependRoleIDList { static constexpr ::std::uintptr_t rva = 0xE620E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DependRoleIDList"; using Fn = Fn_get_DependRoleIDList; };
    ::Il2CppArray<::System::UInt32>* get_DependRoleIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_DEPENDROLEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSPECIALMODIFYCONFIG_GET_DEPENDROLEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSpecialModifyConfig) == 0x50, "GridFightSpecialModifyConfig size mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ModifyValues_k_u_BackingField) == 0x10, "GridFightSpecialModifyConfig.m_ModifyValues_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ModifyOps_k_u_BackingField) == 0x18, "GridFightSpecialModifyConfig.m_ModifyOps_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_DependRoleIDList_k_u_BackingField) == 0x20, "GridFightSpecialModifyConfig.m_DependRoleIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_MultipleValueKey_k_u_BackingField) == 0x28, "GridFightSpecialModifyConfig.m_MultipleValueKey_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ParamList_k_u_BackingField) == 0x30, "GridFightSpecialModifyConfig.m_ParamList_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ModifySkillIndexs_k_u_BackingField) == 0x38, "GridFightSpecialModifyConfig.m_ModifySkillIndexs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ModifySkillID_k_u_BackingField) == 0x40, "GridFightSpecialModifyConfig.m_ModifySkillID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ConditionType_k_u_BackingField) == 0x44, "GridFightSpecialModifyConfig.m_ConditionType_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ModifyRoleID_k_u_BackingField) == 0x48, "GridFightSpecialModifyConfig.m_ModifyRoleID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSpecialModifyConfig, m_ModifySkillType_k_u_BackingField) == 0x4C, "GridFightSpecialModifyConfig.m_ModifySkillType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
