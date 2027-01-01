#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE1167E0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE112FB0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_EMPLOYEEUPID_OFFSET UNITYSDK_OFFSET(0xE1167F0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_SET_EMPLOYEEUPID_OFFSET UNITYSDK_OFFSET(0xE116800)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE116810)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE116820)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_UPGRADEPRICE_OFFSET UNITYSDK_OFFSET(0xE1120F0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ABILITIES_OFFSET UNITYSDK_OFFSET(0xE112F10)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ABILITYDATALIST_OFFSET UNITYSDK_OFFSET(0xE112BC0)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ORDINARYABILITYDATA_OFFSET UNITYSDK_OFFSET(0xE112550)
#define RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE116830)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantEmployeeUpData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66291u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OrdinaryAbilityData = 0x10u;
    static constexpr ::std::size_t kField_m_AbilityDataList = 0x18u;
    static constexpr ::std::size_t kField_m_EmployeeUpID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1167E0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE112FB0u;
    static constexpr ::std::uintptr_t kRva_get_EmployeeUpID = 0xE1167F0u;
    static constexpr ::std::uintptr_t kRva_set_EmployeeUpID = 0xE116800u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE116810u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE116820u;
    static constexpr ::std::uintptr_t kRva_get_UpgradePrice = 0xE1120F0u;
    static constexpr ::std::uintptr_t kRva_get_Abilities = 0xE112F10u;
    static constexpr ::std::uintptr_t kRva_get_AbilityDataList = 0xE112BC0u;
    static constexpr ::std::uintptr_t kRva_get_OrdinaryAbilityData = 0xE112550u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE116830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantEmployeeUpData_TypeDefinitionIndex = 66291u;
#pragma pack(push, 1)
class ElfRestaurantEmployeeUpData : public ::Il2CppObject {
public:
    ::RPG::Client::ElfAbilityData* m_OrdinaryAbilityData; // 0x10
    ::Il2CppList<::RPG::Client::ElfAbilityData*>* m_AbilityDataList; // 0x18
    ::System::UInt32 m_EmployeeUpID_k_u_BackingField; // 0x20
    ::System::UInt32 m_Level_k_u_BackingField; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1167E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantEmployeeUpData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE112FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantEmployeeUpData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantEmployeeUpData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_EmployeeUpID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmployeeUpID { static constexpr ::std::uintptr_t rva = 0xE1167F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmployeeUpID"; using Fn = Fn_get_EmployeeUpID; };
    ::System::UInt32 get_EmployeeUpID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_EMPLOYEEUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_EMPLOYEEUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmployeeUpID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_EmployeeUpID { static constexpr ::std::uintptr_t rva = 0xE116800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmployeeUpID"; using Fn = Fn_set_EmployeeUpID; };
    ::System::Void set_EmployeeUpID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_SET_EMPLOYEEUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_SET_EMPLOYEEUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE116810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE116820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpgradePrice = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpgradePrice { static constexpr ::std::uintptr_t rva = 0xE1120F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpgradePrice"; using Fn = Fn_get_UpgradePrice; };
    ::System::UInt32 get_UpgradePrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_UPGRADEPRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_UPGRADEPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Abilities = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Abilities { static constexpr ::std::uintptr_t rva = 0xE112F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Abilities"; using Fn = Fn_get_Abilities; };
    ::Il2CppArray<::System::UInt32>* get_Abilities(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ABILITIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ABILITIES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AbilityDataList = ::Il2CppList<::RPG::Client::ElfAbilityData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityDataList { static constexpr ::std::uintptr_t rva = 0xE112BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityDataList"; using Fn = Fn_get_AbilityDataList; };
    ::Il2CppList<::RPG::Client::ElfAbilityData*>* get_AbilityDataList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ABILITYDATALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfAbilityData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ABILITYDATALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrdinaryAbilityData = ::RPG::Client::ElfAbilityData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrdinaryAbilityData { static constexpr ::std::uintptr_t rva = 0xE112550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrdinaryAbilityData"; using Fn = Fn_get_OrdinaryAbilityData; };
    ::RPG::Client::ElfAbilityData* get_OrdinaryAbilityData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ORDINARYABILITYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfAbilityData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ORDINARYABILITYDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantEmployeeUpRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE116830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantEmployeeUpRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantEmployeeUpRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTEMPLOYEEUPDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantEmployeeUpData) == 0x28, "ElfRestaurantEmployeeUpData size mismatch");
static_assert(offsetof(ElfRestaurantEmployeeUpData, m_OrdinaryAbilityData) == 0x10, "ElfRestaurantEmployeeUpData.m_OrdinaryAbilityData offset mismatch");
static_assert(offsetof(ElfRestaurantEmployeeUpData, m_AbilityDataList) == 0x18, "ElfRestaurantEmployeeUpData.m_AbilityDataList offset mismatch");
static_assert(offsetof(ElfRestaurantEmployeeUpData, m_EmployeeUpID_k_u_BackingField) == 0x20, "ElfRestaurantEmployeeUpData.m_EmployeeUpID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantEmployeeUpData, m_Level_k_u_BackingField) == 0x24, "ElfRestaurantEmployeeUpData.m_Level_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
