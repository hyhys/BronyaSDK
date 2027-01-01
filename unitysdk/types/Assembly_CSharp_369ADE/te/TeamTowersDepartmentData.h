#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF692660)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_DEPARTMENTID_OFFSET UNITYSDK_OFFSET(0xF6925C0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_DEPARTMENTID_OFFSET UNITYSDK_OFFSET(0xF6925D0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF6925E0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0xF6925F0)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_STAGEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xF692600)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_STAGEGROUPIDLIST_OFFSET UNITYSDK_OFFSET(0xF692610)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_HASPASSEDALLSUBSTAGEGROUPS_OFFSET UNITYSDK_OFFSET(0xF692620)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_HASPASSEDALLSUBSTAGEGROUPS_OFFSET UNITYSDK_OFFSET(0xF692630)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF692640)
#define RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xF692650)

namespace RPG::Client::TeamTowers {
namespace offsets {
struct TeamTowersDepartmentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83711u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageGroupIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_DepartmentID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsUnlocked_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_HasPassedAllSubStageGroups_k_u_BackingField = 0x2Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF692660u;
    static constexpr ::std::uintptr_t kRva_get_DepartmentID = 0xF6925C0u;
    static constexpr ::std::uintptr_t kRva_set_DepartmentID = 0xF6925D0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF6925E0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0xF6925F0u;
    static constexpr ::std::uintptr_t kRva_get_StageGroupIDList = 0xF692600u;
    static constexpr ::std::uintptr_t kRva_set_StageGroupIDList = 0xF692610u;
    static constexpr ::std::uintptr_t kRva_get_HasPassedAllSubStageGroups = 0xF692620u;
    static constexpr ::std::uintptr_t kRva_set_HasPassedAllSubStageGroups = 0xF692630u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xF692640u;
    static constexpr ::std::uintptr_t kRva_set_IsUnlocked = 0xF692650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamTowersDepartmentData_TypeDefinitionIndex = 83711u;
#pragma pack(push, 1)
class TeamTowersDepartmentData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_StageGroupIDList_k_u_BackingField; // 0x10
    ::RPG::Client::TextID m_Name_k_u_BackingField; // 0x18
    ::System::UInt32 m_DepartmentID_k_u_BackingField; // 0x28
    ::System::Boolean m_IsUnlocked_k_u_BackingField; // 0x2C
    ::System::Boolean m_HasPassedAllSubStageGroups_k_u_BackingField; // 0x2D
    ::std::uint8_t _tail_pad_0x2E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF692660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DepartmentID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DepartmentID { static constexpr ::std::uintptr_t rva = 0xF6925C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DepartmentID"; using Fn = Fn_get_DepartmentID; };
    ::System::UInt32 get_DepartmentID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_DEPARTMENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_DEPARTMENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DepartmentID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DepartmentID { static constexpr ::std::uintptr_t rva = 0xF6925D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DepartmentID"; using Fn = Fn_set_DepartmentID; };
    ::System::Void set_DepartmentID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_DEPARTMENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_DEPARTMENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF6925E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0xF6925F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StageGroupIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageGroupIDList { static constexpr ::std::uintptr_t rva = 0xF692600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageGroupIDList"; using Fn = Fn_get_StageGroupIDList; };
    ::Il2CppList<::System::UInt32>* get_StageGroupIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_STAGEGROUPIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_STAGEGROUPIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageGroupIDList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_StageGroupIDList { static constexpr ::std::uintptr_t rva = 0xF692610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageGroupIDList"; using Fn = Fn_set_StageGroupIDList; };
    ::System::Void set_StageGroupIDList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_STAGEGROUPIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_STAGEGROUPIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasPassedAllSubStageGroups = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPassedAllSubStageGroups { static constexpr ::std::uintptr_t rva = 0xF692620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPassedAllSubStageGroups"; using Fn = Fn_get_HasPassedAllSubStageGroups; };
    ::System::Boolean get_HasPassedAllSubStageGroups(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_HASPASSEDALLSUBSTAGEGROUPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_HASPASSEDALLSUBSTAGEGROUPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasPassedAllSubStageGroups = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasPassedAllSubStageGroups { static constexpr ::std::uintptr_t rva = 0xF692630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasPassedAllSubStageGroups"; using Fn = Fn_set_HasPassedAllSubStageGroups; };
    ::System::Void set_HasPassedAllSubStageGroups(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_HASPASSEDALLSUBSTAGEGROUPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_HASPASSEDALLSUBSTAGEGROUPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF692640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xF692650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsUnlocked"; using Fn = Fn_set_IsUnlocked; };
    ::System::Void set_IsUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_ISUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEAMTOWERS_TEAMTOWERSDEPARTMENTDATA_SET_ISUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamTowersDepartmentData) == 0x30, "TeamTowersDepartmentData size mismatch");
static_assert(offsetof(TeamTowersDepartmentData, m_StageGroupIDList_k_u_BackingField) == 0x10, "TeamTowersDepartmentData.m_StageGroupIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersDepartmentData, m_Name_k_u_BackingField) == 0x18, "TeamTowersDepartmentData.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersDepartmentData, m_DepartmentID_k_u_BackingField) == 0x28, "TeamTowersDepartmentData.m_DepartmentID_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersDepartmentData, m_IsUnlocked_k_u_BackingField) == 0x2C, "TeamTowersDepartmentData.m_IsUnlocked_k_u_BackingField offset mismatch");
static_assert(offsetof(TeamTowersDepartmentData, m_HasPassedAllSubStageGroups_k_u_BackingField) == 0x2D, "TeamTowersDepartmentData.m_HasPassedAllSubStageGroups_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TeamTowers
