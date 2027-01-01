#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE134D80)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE1348B0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE134E30)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE134ED0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GETDAY_OFFSET UNITYSDK_OFFSET(0xE134F30)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GETDAYWITHOFFSET_OFFSET UNITYSDK_OFFSET(0xE134FF0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_ISQUESTFINISHED_OFFSET UNITYSDK_OFFSET(0xE135250)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_FINDNEXTDAY_OFFSET UNITYSDK_OFFSET(0xE135070)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_TRYGETNEXTFESTIVAL_OFFSET UNITYSDK_OFFSET(0xE135410)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE135500)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE135510)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE135520)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_OPENTIME_OFFSET UNITYSDK_OFFSET(0xE135580)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_WAITERNUMBER_OFFSET UNITYSDK_OFFSET(0xE135620)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_CHEFNUMBER_OFFSET UNITYSDK_OFFSET(0xE1356C0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_FARMERNUMBER_OFFSET UNITYSDK_OFFSET(0xE135760)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_EMPLOYEEMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE113E50)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_TABLENUMBER_OFFSET UNITYSDK_OFFSET(0xE135800)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_TABLEMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE1358A0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_BASECUSTOMER_OFFSET UNITYSDK_OFFSET(0xE135940)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_RECIPEMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xE1359E0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_MENUNUMBER_OFFSET UNITYSDK_OFFSET(0xE135A80)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE135B20)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_CHECKDAY_OFFSET UNITYSDK_OFFSET(0xE135BE0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_BREAKMISSION_OFFSET UNITYSDK_OFFSET(0xE135C80)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_DAYLIST_OFFSET UNITYSDK_OFFSET(0xE135D20)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE135D60)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xE135D70)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_FINISHDAY_OFFSET UNITYSDK_OFFSET(0xE135D80)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_FINISHDAY_OFFSET UNITYSDK_OFFSET(0xE135D90)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ELFSLOTNUM_OFFSET UNITYSDK_OFFSET(0xE135DA0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_PROFITQUESTID_OFFSET UNITYSDK_OFFSET(0xE128140)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_GOALQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0xE1281E0)
#define RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_HASNEXTPROGRESS_OFFSET UNITYSDK_OFFSET(0xE135DF0)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantProgressData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66349u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DaysList = 0x10u;
    static constexpr ::std::size_t kField_m_Days = 0x18u;
    static constexpr ::std::size_t kField_OwnerNPCIDs = 0x20u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::size_t kField_m_FinishDay_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE134D80u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1348B0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE134E30u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE134ED0u;
    static constexpr ::std::uintptr_t kRva_GetDay = 0xE134F30u;
    static constexpr ::std::uintptr_t kRva_GetDayWithOffset = 0xE134FF0u;
    static constexpr ::std::uintptr_t kRva_IsQuestFinished = 0xE135250u;
    static constexpr ::std::uintptr_t kRva_m_FindNextDay = 0xE135070u;
    static constexpr ::std::uintptr_t kRva_TryGetNextFestival = 0xE135410u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE135500u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE135510u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE135520u;
    static constexpr ::std::uintptr_t kRva_get_OpenTime = 0xE135580u;
    static constexpr ::std::uintptr_t kRva_get_WaiterNumber = 0xE135620u;
    static constexpr ::std::uintptr_t kRva_get_ChefNumber = 0xE1356C0u;
    static constexpr ::std::uintptr_t kRva_get_FarmerNumber = 0xE135760u;
    static constexpr ::std::uintptr_t kRva_get_EmployeeMaxLevel = 0xE113E50u;
    static constexpr ::std::uintptr_t kRva_get_TableNumber = 0xE135800u;
    static constexpr ::std::uintptr_t kRva_get_TableMaxLevel = 0xE1358A0u;
    static constexpr ::std::uintptr_t kRva_get_BaseCustomer = 0xE135940u;
    static constexpr ::std::uintptr_t kRva_get_RecipeMaxLevel = 0xE1359E0u;
    static constexpr ::std::uintptr_t kRva_get_MenuNumber = 0xE135A80u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE135B20u;
    static constexpr ::std::uintptr_t kRva_get_CheckDay = 0xE135BE0u;
    static constexpr ::std::uintptr_t kRva_get_BreakMission = 0xE135C80u;
    static constexpr ::std::uintptr_t kRva_get_DayList = 0xE135D20u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xE135D60u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xE135D70u;
    static constexpr ::std::uintptr_t kRva_get_FinishDay = 0xE135D80u;
    static constexpr ::std::uintptr_t kRva_set_FinishDay = 0xE135D90u;
    static constexpr ::std::uintptr_t kRva_get_ElfSlotNum = 0xE135DA0u;
    static constexpr ::std::uintptr_t kRva_get_ProfitQuestID = 0xE128140u;
    static constexpr ::std::uintptr_t kRva_get_GoalQuestIDList = 0xE1281E0u;
    static constexpr ::std::uintptr_t kRva_get_HasNextProgress = 0xE135DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantProgressData_TypeDefinitionIndex = 66349u;
#pragma pack(push, 1)
class ElfRestaurantProgressData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ElfRestaurantProgressData__u_u_c;
    ::Il2CppList<::RPG::Client::ElfRestaurantDayData*>* m_DaysList; // 0x10
    ::Il2CppDictionary<::System::UInt32, ::RPG::Client::ElfRestaurantDayData*>* m_Days; // 0x18
    ::Il2CppArray<::System::UInt32>* OwnerNPCIDs; // 0x20
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::UInt32 m_ID_k_u_BackingField; // 0x2C
    ::System::UInt32 m_FinishDay_k_u_BackingField; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE134D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantProgressData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1348B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantProgressData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantProgressData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE134E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::NOHPJFOGFLM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE134ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::NOHPJFOGFLM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOHPJFOGFLM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDay = ::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetDay { static constexpr ::std::uintptr_t rva = 0xE134F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDay"; using Fn = Fn_GetDay; };
    ::RPG::Client::ElfRestaurantDayData* GetDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GETDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GETDAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDayWithOffset = ::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, ::RPG::Client::ElfRestaurantDayData*, const ::MethodInfo*);
    struct Hook_GetDayWithOffset { static constexpr ::std::uintptr_t rva = 0xE134FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDayWithOffset"; using Fn = Fn_GetDayWithOffset; };
    ::RPG::Client::ElfRestaurantDayData* GetDayWithOffset(::System::UInt32 a1, ::RPG::Client::ElfRestaurantDayData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GETDAYWITHOFFSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, ::RPG::Client::ElfRestaurantDayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GETDAYWITHOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsQuestFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsQuestFinished { static constexpr ::std::uintptr_t rva = 0xE135250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsQuestFinished"; using Fn = Fn_IsQuestFinished; };
    ::System::Boolean IsQuestFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_ISQUESTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_ISQUESTFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindNextDay = ::RPG::Client::ElfRestaurantDayData* (*)(void*, ::RPG::Client::ElfRestaurantDayData*, const ::MethodInfo*);
    struct Hook_m_FindNextDay { static constexpr ::std::uintptr_t rva = 0xE135070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindNextDay"; using Fn = Fn_m_FindNextDay; };
    ::RPG::Client::ElfRestaurantDayData* m_FindNextDay(::RPG::Client::ElfRestaurantDayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_FINDNEXTDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, ::RPG::Client::ElfRestaurantDayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_FINDNEXTDAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetNextFestival = ::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TryGetNextFestival { static constexpr ::std::uintptr_t rva = 0xE135410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNextFestival"; using Fn = Fn_TryGetNextFestival; };
    ::RPG::Client::ElfRestaurantDayData* TryGetNextFestival(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_TRYGETNEXTFESTIVAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_TRYGETNEXTFESTIVAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE135500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE135510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantProgressRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE135520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantProgressRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantProgressRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OpenTime = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OpenTime { static constexpr ::std::uintptr_t rva = 0xE135580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OpenTime"; using Fn = Fn_get_OpenTime; };
    ::System::UInt32 get_OpenTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_OPENTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_OPENTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaiterNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaiterNumber { static constexpr ::std::uintptr_t rva = 0xE135620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaiterNumber"; using Fn = Fn_get_WaiterNumber; };
    ::System::UInt32 get_WaiterNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_WAITERNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_WAITERNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChefNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChefNumber { static constexpr ::std::uintptr_t rva = 0xE1356C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChefNumber"; using Fn = Fn_get_ChefNumber; };
    ::System::UInt32 get_ChefNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_CHEFNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_CHEFNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FarmerNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FarmerNumber { static constexpr ::std::uintptr_t rva = 0xE135760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FarmerNumber"; using Fn = Fn_get_FarmerNumber; };
    ::System::UInt32 get_FarmerNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_FARMERNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_FARMERNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmployeeMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmployeeMaxLevel { static constexpr ::std::uintptr_t rva = 0xE113E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmployeeMaxLevel"; using Fn = Fn_get_EmployeeMaxLevel; };
    ::System::UInt32 get_EmployeeMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_EMPLOYEEMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_EMPLOYEEMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TableNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TableNumber { static constexpr ::std::uintptr_t rva = 0xE135800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TableNumber"; using Fn = Fn_get_TableNumber; };
    ::System::UInt32 get_TableNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_TABLENUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_TABLENUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TableMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TableMaxLevel { static constexpr ::std::uintptr_t rva = 0xE1358A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TableMaxLevel"; using Fn = Fn_get_TableMaxLevel; };
    ::System::UInt32 get_TableMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_TABLEMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_TABLEMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseCustomer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseCustomer { static constexpr ::std::uintptr_t rva = 0xE135940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseCustomer"; using Fn = Fn_get_BaseCustomer; };
    ::System::UInt32 get_BaseCustomer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_BASECUSTOMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_BASECUSTOMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecipeMaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecipeMaxLevel { static constexpr ::std::uintptr_t rva = 0xE1359E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecipeMaxLevel"; using Fn = Fn_get_RecipeMaxLevel; };
    ::System::UInt32 get_RecipeMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_RECIPEMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_RECIPEMAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MenuNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MenuNumber { static constexpr ::std::uintptr_t rva = 0xE135A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MenuNumber"; using Fn = Fn_get_MenuNumber; };
    ::System::UInt32 get_MenuNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_MENUNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_MENUNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE135B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CheckDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CheckDay { static constexpr ::std::uintptr_t rva = 0xE135BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CheckDay"; using Fn = Fn_get_CheckDay; };
    ::System::UInt32 get_CheckDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_CHECKDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_CHECKDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BreakMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BreakMission { static constexpr ::std::uintptr_t rva = 0xE135C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BreakMission"; using Fn = Fn_get_BreakMission; };
    ::System::UInt32 get_BreakMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_BREAKMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_BREAKMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayList = ::Il2CppList<::RPG::Client::ElfRestaurantDayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayList { static constexpr ::std::uintptr_t rva = 0xE135D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayList"; using Fn = Fn_get_DayList; };
    ::Il2CppList<::RPG::Client::ElfRestaurantDayData*>* get_DayList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_DAYLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfRestaurantDayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_DAYLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xE135D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xE135D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishDay = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishDay { static constexpr ::std::uintptr_t rva = 0xE135D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishDay"; using Fn = Fn_get_FinishDay; };
    ::System::UInt32 get_FinishDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_FINISHDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_FINISHDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishDay = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishDay { static constexpr ::std::uintptr_t rva = 0xE135D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishDay"; using Fn = Fn_set_FinishDay; };
    ::System::Void set_FinishDay(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_FINISHDAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_SET_FINISHDAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ElfSlotNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ElfSlotNum { static constexpr ::std::uintptr_t rva = 0xE135DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ElfSlotNum"; using Fn = Fn_get_ElfSlotNum; };
    ::System::UInt32 get_ElfSlotNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ELFSLOTNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_ELFSLOTNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProfitQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProfitQuestID { static constexpr ::std::uintptr_t rva = 0xE128140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProfitQuestID"; using Fn = Fn_get_ProfitQuestID; };
    ::System::UInt32 get_ProfitQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_PROFITQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_PROFITQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoalQuestIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoalQuestIDList { static constexpr ::std::uintptr_t rva = 0xE1281E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoalQuestIDList"; using Fn = Fn_get_GoalQuestIDList; };
    ::Il2CppArray<::System::UInt32>* get_GoalQuestIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_GOALQUESTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_GOALQUESTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasNextProgress = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNextProgress { static constexpr ::std::uintptr_t rva = 0xE135DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNextProgress"; using Fn = Fn_get_HasNextProgress; };
    ::System::Boolean get_HasNextProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_HASNEXTPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTPROGRESSDATA_GET_HASNEXTPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantProgressData) == 0x38, "ElfRestaurantProgressData size mismatch");
static_assert(offsetof(ElfRestaurantProgressData, m_DaysList) == 0x10, "ElfRestaurantProgressData.m_DaysList offset mismatch");
static_assert(offsetof(ElfRestaurantProgressData, m_Days) == 0x18, "ElfRestaurantProgressData.m_Days offset mismatch");
static_assert(offsetof(ElfRestaurantProgressData, OwnerNPCIDs) == 0x20, "ElfRestaurantProgressData.OwnerNPCIDs offset mismatch");
static_assert(offsetof(ElfRestaurantProgressData, m_IsFinished_k_u_BackingField) == 0x28, "ElfRestaurantProgressData.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantProgressData, m_ID_k_u_BackingField) == 0x2C, "ElfRestaurantProgressData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantProgressData, m_FinishDay_k_u_BackingField) == 0x30, "ElfRestaurantProgressData.m_FinishDay_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
