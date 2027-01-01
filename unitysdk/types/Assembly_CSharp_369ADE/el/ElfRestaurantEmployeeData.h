#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE111CB0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE111C40)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETLEVELUPPRICE_OFFSET UNITYSDK_OFFSET(0xE111F80)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_ISLEVELUPMATERIALENOUGH_OFFSET UNITYSDK_OFFSET(0xE112190)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETORDINARYABILITY_OFFSET UNITYSDK_OFFSET(0xE112380)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETNEXTABILITY_OFFSET UNITYSDK_OFFSET(0xE112720)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETSPECIALABILITIES_OFFSET UNITYSDK_OFFSET(0xE112810)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETALLABILITIES_OFFSET UNITYSDK_OFFSET(0xE112A60)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETABILITYUNLOCKLEVEL_OFFSET UNITYSDK_OFFSET(0xE112DC0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_INITEMPLOYEEUPDATA_OFFSET UNITYSDK_OFFSET(0xE111CC0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_EMPLOYEEID_OFFSET UNITYSDK_OFFSET(0xE113010)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_SET_EMPLOYEEID_OFFSET UNITYSDK_OFFSET(0xE113020)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xE113030)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE113130)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_DETAIL_OFFSET UNITYSDK_OFFSET(0xE1131F0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_FIRSTTALK_OFFSET UNITYSDK_OFFSET(0xE1132B0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0xE113370)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xE113410)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xE1134B0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_MODEL_OFFSET UNITYSDK_OFFSET(0xE113550)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_IMGPATH_OFFSET UNITYSDK_OFFSET(0xE1135F0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_UNLOCKIDLIST_OFFSET UNITYSDK_OFFSET(0xE113690)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISDEVELOPED_OFFSET UNITYSDK_OFFSET(0xE113730)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xE113780)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISPROGRESSUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE113890)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISWAITER_OFFSET UNITYSDK_OFFSET(0xE113AB0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISCHEF_OFFSET UNITYSDK_OFFSET(0xE113B10)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISFARMER_OFFSET UNITYSDK_OFFSET(0xE113B70)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE112070)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CANLEVELUP_OFFSET UNITYSDK_OFFSET(0xE113BC0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xE113EF0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_SET_CURRENTLEVEL_OFFSET UNITYSDK_OFFSET(0xE113F00)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISPURCHASED_OFFSET UNITYSDK_OFFSET(0xE113F10)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CURRENTLEVELDATA_OFFSET UNITYSDK_OFFSET(0xE1124A0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE113F60)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ABILITIES_OFFSET UNITYSDK_OFFSET(0xE114000)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETABILITYTYPES_OFFSET UNITYSDK_OFFSET(0xE114060)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_HASABILITY_OFFSET UNITYSDK_OFFSET(0xE114260)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE1142D0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1130D0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantEmployeeData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66289u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmployeeUpDataDict = 0x10u;
    static constexpr ::std::size_t kField_m_EmployeeID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentLevel_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE111CB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE111C40u;
    static constexpr ::std::uintptr_t kRva_GetLevelUpPrice = 0xE111F80u;
    static constexpr ::std::uintptr_t kRva_IsLevelUpMaterialEnough = 0xE112190u;
    static constexpr ::std::uintptr_t kRva_GetOrdinaryAbility = 0xE112380u;
    static constexpr ::std::uintptr_t kRva_GetNextAbility = 0xE112720u;
    static constexpr ::std::uintptr_t kRva_GetSpecialAbilities = 0xE112810u;
    static constexpr ::std::uintptr_t kRva_GetAllAbilities = 0xE112A60u;
    static constexpr ::std::uintptr_t kRva_GetAbilityUnlockLevel = 0xE112DC0u;
    static constexpr ::std::uintptr_t kRva_m_InitEmployeeUpData = 0xE111CC0u;
    static constexpr ::std::uintptr_t kRva_get_EmployeeID = 0xE113010u;
    static constexpr ::std::uintptr_t kRva_set_EmployeeID = 0xE113020u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0xE113030u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE113130u;
    static constexpr ::std::uintptr_t kRva_get_Detail = 0xE1131F0u;
    static constexpr ::std::uintptr_t kRva_get_FirstTalk = 0xE1132B0u;
    static constexpr ::std::uintptr_t kRva_get_NPCID = 0xE113370u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xE113410u;
    static constexpr ::std::uintptr_t kRva_get_ConfigID = 0xE1134B0u;
    static constexpr ::std::uintptr_t kRva_get_Model = 0xE113550u;
    static constexpr ::std::uintptr_t kRva_get_IMGPath = 0xE1135F0u;
    static constexpr ::std::uintptr_t kRva_get_UnlockIDList = 0xE113690u;
    static constexpr ::std::uintptr_t kRva_get_IsDeveloped = 0xE113730u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xE113780u;
    static constexpr ::std::uintptr_t kRva_get_IsProgressUnlocked = 0xE113890u;
    static constexpr ::std::uintptr_t kRva_get_IsWaiter = 0xE113AB0u;
    static constexpr ::std::uintptr_t kRva_get_IsChef = 0xE113B10u;
    static constexpr ::std::uintptr_t kRva_get_IsFarmer = 0xE113B70u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxLevel = 0xE112070u;
    static constexpr ::std::uintptr_t kRva_get_CanLevelUp = 0xE113BC0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevel = 0xE113EF0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentLevel = 0xE113F00u;
    static constexpr ::std::uintptr_t kRva_get_IsPurchased = 0xE113F10u;
    static constexpr ::std::uintptr_t kRva_get_CurrentLevelData = 0xE1124A0u;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xE113F60u;
    static constexpr ::std::uintptr_t kRva_get_Abilities = 0xE114000u;
    static constexpr ::std::uintptr_t kRva_GetAbilityTypes = 0xE114060u;
    static constexpr ::std::uintptr_t kRva_HasAbility = 0xE114260u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE1142D0u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1130D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantEmployeeData_TypeDefinitionIndex = 66289u;
#pragma pack(push, 1)
class ElfRestaurantEmployeeData : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantEmployeeUpData*>* m_EmployeeUpDataDict; // 0x10
    ::System::UInt32 m_EmployeeID_k_u_BackingField; // 0x18
    ::System::UInt32 m_CurrentLevel_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE111CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantEmployeeData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE111C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantEmployeeData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantEmployeeData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLevelUpPrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetLevelUpPrice { static constexpr ::std::uintptr_t rva = 0xE111F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLevelUpPrice"; using Fn = Fn_GetLevelUpPrice; };
    ::System::UInt32 GetLevelUpPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETLEVELUPPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETLEVELUPPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsLevelUpMaterialEnough = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsLevelUpMaterialEnough { static constexpr ::std::uintptr_t rva = 0xE112190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLevelUpMaterialEnough"; using Fn = Fn_IsLevelUpMaterialEnough; };
    ::System::Boolean IsLevelUpMaterialEnough(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_ISLEVELUPMATERIALENOUGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_ISLEVELUPMATERIALENOUGH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOrdinaryAbility = ::RPG::Client::ElfAbilityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOrdinaryAbility { static constexpr ::std::uintptr_t rva = 0xE112380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOrdinaryAbility"; using Fn = Fn_GetOrdinaryAbility; };
    ::RPG::Client::ElfAbilityData* GetOrdinaryAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETORDINARYABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfAbilityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETORDINARYABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextAbility = ::RPG::Client::ElfAbilityData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextAbility { static constexpr ::std::uintptr_t rva = 0xE112720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextAbility"; using Fn = Fn_GetNextAbility; };
    ::RPG::Client::ElfAbilityData* GetNextAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETNEXTABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfAbilityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETNEXTABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSpecialAbilities = ::Il2CppList<::RPG::Client::ElfAbilityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpecialAbilities { static constexpr ::std::uintptr_t rva = 0xE112810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialAbilities"; using Fn = Fn_GetSpecialAbilities; };
    ::Il2CppList<::RPG::Client::ElfAbilityData*>* GetSpecialAbilities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETSPECIALABILITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfAbilityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETSPECIALABILITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAllAbilities = ::Il2CppList<::RPG::Client::ElfAbilityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAllAbilities { static constexpr ::std::uintptr_t rva = 0xE112A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllAbilities"; using Fn = Fn_GetAllAbilities; };
    ::Il2CppList<::RPG::Client::ElfAbilityData*>* GetAllAbilities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETALLABILITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfAbilityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETALLABILITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAbilityUnlockLevel = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAbilityUnlockLevel { static constexpr ::std::uintptr_t rva = 0xE112DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityUnlockLevel"; using Fn = Fn_GetAbilityUnlockLevel; };
    ::System::UInt32 GetAbilityUnlockLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETABILITYUNLOCKLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETABILITYUNLOCKLEVEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitEmployeeUpData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEmployeeUpData { static constexpr ::std::uintptr_t rva = 0xE111CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEmployeeUpData"; using Fn = Fn_m_InitEmployeeUpData; };
    ::System::Void m_InitEmployeeUpData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_INITEMPLOYEEUPDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_INITEMPLOYEEUPDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmployeeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmployeeID { static constexpr ::std::uintptr_t rva = 0xE113010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmployeeID"; using Fn = Fn_get_EmployeeID; };
    ::System::UInt32 get_EmployeeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_EMPLOYEEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_EMPLOYEEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmployeeID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EmployeeID { static constexpr ::std::uintptr_t rva = 0xE113020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmployeeID"; using Fn = Fn_set_EmployeeID; };
    ::System::Void set_EmployeeID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_SET_EMPLOYEEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_SET_EMPLOYEEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::RPG::GameCore::RestaurantEmployeeType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0xE113030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::RPG::GameCore::RestaurantEmployeeType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantEmployeeType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE113130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Detail = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Detail { static constexpr ::std::uintptr_t rva = 0xE1131F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Detail"; using Fn = Fn_get_Detail; };
    ::RPG::Client::TextID get_Detail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_DETAIL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_DETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstTalk = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstTalk { static constexpr ::std::uintptr_t rva = 0xE1132B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstTalk"; using Fn = Fn_get_FirstTalk; };
    ::RPG::Client::TextID get_FirstTalk(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_FIRSTTALK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_FIRSTTALK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NPCID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NPCID { static constexpr ::std::uintptr_t rva = 0xE113370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NPCID"; using Fn = Fn_get_NPCID; };
    ::System::UInt32 get_NPCID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_NPCID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_NPCID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xE113410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ConfigID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigID { static constexpr ::std::uintptr_t rva = 0xE1134B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigID"; using Fn = Fn_get_ConfigID; };
    ::System::UInt32 get_ConfigID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CONFIGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CONFIGID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Model = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Model { static constexpr ::std::uintptr_t rva = 0xE113550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Model"; using Fn = Fn_get_Model; };
    ::System::String* get_Model(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_MODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_MODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IMGPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IMGPath { static constexpr ::std::uintptr_t rva = 0xE1135F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IMGPath"; using Fn = Fn_get_IMGPath; };
    ::System::String* get_IMGPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_IMGPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_IMGPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockIDList { static constexpr ::std::uintptr_t rva = 0xE113690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockIDList"; using Fn = Fn_get_UnlockIDList; };
    ::Il2CppArray<::System::UInt32>* get_UnlockIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_UNLOCKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_UNLOCKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeveloped = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeveloped { static constexpr ::std::uintptr_t rva = 0xE113730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeveloped"; using Fn = Fn_get_IsDeveloped; };
    ::System::Boolean get_IsDeveloped(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISDEVELOPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISDEVELOPED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xE113780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsProgressUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsProgressUnlocked { static constexpr ::std::uintptr_t rva = 0xE113890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsProgressUnlocked"; using Fn = Fn_get_IsProgressUnlocked; };
    ::System::Boolean get_IsProgressUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISPROGRESSUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISPROGRESSUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWaiter = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWaiter { static constexpr ::std::uintptr_t rva = 0xE113AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWaiter"; using Fn = Fn_get_IsWaiter; };
    ::System::Boolean get_IsWaiter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISWAITER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISWAITER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChef = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChef { static constexpr ::std::uintptr_t rva = 0xE113B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChef"; using Fn = Fn_get_IsChef; };
    ::System::Boolean get_IsChef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISCHEF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISCHEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFarmer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFarmer { static constexpr ::std::uintptr_t rva = 0xE113B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFarmer"; using Fn = Fn_get_IsFarmer; };
    ::System::Boolean get_IsFarmer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISFARMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISFARMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxLevel = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxLevel { static constexpr ::std::uintptr_t rva = 0xE112070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxLevel"; using Fn = Fn_get_IsMaxLevel; };
    ::System::Boolean get_IsMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanLevelUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanLevelUp { static constexpr ::std::uintptr_t rva = 0xE113BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanLevelUp"; using Fn = Fn_get_CanLevelUp; };
    ::System::Boolean get_CanLevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CANLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CANLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xE113EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevel"; using Fn = Fn_get_CurrentLevel; };
    ::System::UInt32 get_CurrentLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CURRENTLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CURRENTLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentLevel { static constexpr ::std::uintptr_t rva = 0xE113F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentLevel"; using Fn = Fn_set_CurrentLevel; };
    ::System::Void set_CurrentLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_SET_CURRENTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_SET_CURRENTLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPurchased = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPurchased { static constexpr ::std::uintptr_t rva = 0xE113F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPurchased"; using Fn = Fn_get_IsPurchased; };
    ::System::Boolean get_IsPurchased(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISPURCHASED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISPURCHASED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentLevelData = ::RPG::Client::ElfRestaurantEmployeeUpData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentLevelData { static constexpr ::std::uintptr_t rva = 0xE1124A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentLevelData"; using Fn = Fn_get_CurrentLevelData; };
    ::RPG::Client::ElfRestaurantEmployeeUpData* get_CurrentLevelData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CURRENTLEVELDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantEmployeeUpData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_CURRENTLEVELDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xE113F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Abilities = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Abilities { static constexpr ::std::uintptr_t rva = 0xE114000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Abilities"; using Fn = Fn_get_Abilities; };
    ::Il2CppArray<::System::UInt32>* get_Abilities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ABILITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ABILITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetAbilityTypes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAbilityTypes { static constexpr ::std::uintptr_t rva = 0xE114060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAbilityTypes"; using Fn = Fn_GetAbilityTypes; };
    ::Il2CppObject* GetAbilityTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETABILITYTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GETABILITYTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasAbility = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAbility { static constexpr ::std::uintptr_t rva = 0xE114260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAbility"; using Fn = Fn_HasAbility; };
    ::System::Boolean HasAbility(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_HASABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_HASABILITY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE1142D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantEmployeeRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1130D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantEmployeeRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantEmployeeRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantEmployeeData) == 0x20, "ElfRestaurantEmployeeData size mismatch");
static_assert(offsetof(ElfRestaurantEmployeeData, m_EmployeeUpDataDict) == 0x10, "ElfRestaurantEmployeeData.m_EmployeeUpDataDict offset mismatch");
static_assert(offsetof(ElfRestaurantEmployeeData, m_EmployeeID_k_u_BackingField) == 0x18, "ElfRestaurantEmployeeData.m_EmployeeID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantEmployeeData, m_CurrentLevel_k_u_BackingField) == 0x1C, "ElfRestaurantEmployeeData.m_CurrentLevel_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
