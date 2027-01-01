#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ELFRESTAURANTDAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE110500)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE110470)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE110510)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE110520)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_PROGRESSID_OFFSET UNITYSDK_OFFSET(0xE110530)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_SET_PROGRESSID_OFFSET UNITYSDK_OFFSET(0xE110540)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE110550)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_WAVECONFIG_OFFSET UNITYSDK_OFFSET(0xE1105C0)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_LOCKRESTAURANTMISSION_OFFSET UNITYSDK_OFFSET(0xE110660)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_LOCKNEXTDAYMISSION_OFFSET UNITYSDK_OFFSET(0xE110700)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RANDOMEVENTNUMBER_OFFSET UNITYSDK_OFFSET(0xE110AA0)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RANDOMEVENTTYPELIST_OFFSET UNITYSDK_OFFSET(0xE110B40)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ORDERTABLEID_OFFSET UNITYSDK_OFFSET(0xE110BE0)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_BEGINMAINPAGEMISSION_OFFSET UNITYSDK_OFFSET(0xE110C80)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_FESTIVALID_OFFSET UNITYSDK_OFFSET(0xE110D20)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_SHAREFIELDREWARDID_OFFSET UNITYSDK_OFFSET(0xE110DC0)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RECOMMENDRECIPELIST_OFFSET UNITYSDK_OFFSET(0xE110E60)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_STARTMESSAGEID_OFFSET UNITYSDK_OFFSET(0xE110F00)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0xE110FA0)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_SPECIALCUSTOMERMAPLIST_OFFSET UNITYSDK_OFFSET(0xE111040)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_FESTIVAL_OFFSET UNITYSDK_OFFSET(0xE1110E0)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_HASFESTIVAL_OFFSET UNITYSDK_OFFSET(0xE111200)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_TIPS_OFFSET UNITYSDK_OFFSET(0xE111280)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RESTAURANTLOCKED_OFFSET UNITYSDK_OFFSET(0xE111340)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_NEXTDAYLOCKED_OFFSET UNITYSDK_OFFSET(0xE1114F0)
#define RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_HASBEGINMISSION_OFFSET UNITYSDK_OFFSET(0xE111540)

namespace RPG::Client {
namespace offsets {
struct ElfRestaurantDayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66347u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ProgressID_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE110500u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE110470u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE110510u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE110520u;
    static constexpr ::std::uintptr_t kRva_get_ProgressID = 0xE110530u;
    static constexpr ::std::uintptr_t kRva_set_ProgressID = 0xE110540u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE110550u;
    static constexpr ::std::uintptr_t kRva_get_WaveConfig = 0xE1105C0u;
    static constexpr ::std::uintptr_t kRva_get_LockRestaurantMission = 0xE110660u;
    static constexpr ::std::uintptr_t kRva_get_LockNextDayMission = 0xE110700u;
    static constexpr ::std::uintptr_t kRva_get_RandomEventNumber = 0xE110AA0u;
    static constexpr ::std::uintptr_t kRva_get_RandomEventTypeList = 0xE110B40u;
    static constexpr ::std::uintptr_t kRva_get_OrderTableID = 0xE110BE0u;
    static constexpr ::std::uintptr_t kRva_get_BeginMainPageMission = 0xE110C80u;
    static constexpr ::std::uintptr_t kRva_get_FestivalID = 0xE110D20u;
    static constexpr ::std::uintptr_t kRva_get_ShareFieldRewardID = 0xE110DC0u;
    static constexpr ::std::uintptr_t kRva_get_RecommendRecipeList = 0xE110E60u;
    static constexpr ::std::uintptr_t kRva_get_StartMessageID = 0xE110F00u;
    static constexpr ::std::uintptr_t kRva_get_IsLoop = 0xE110FA0u;
    static constexpr ::std::uintptr_t kRva_get_SpecialCustomerMapList = 0xE111040u;
    static constexpr ::std::uintptr_t kRva_get_Festival = 0xE1110E0u;
    static constexpr ::std::uintptr_t kRva_get_HasFestival = 0xE111200u;
    static constexpr ::std::uintptr_t kRva_get_Tips = 0xE111280u;
    static constexpr ::std::uintptr_t kRva_get_RestaurantLocked = 0xE111340u;
    static constexpr ::std::uintptr_t kRva_get_NextDayLocked = 0xE1114F0u;
    static constexpr ::std::uintptr_t kRva_get_HasBeginMission = 0xE111540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfRestaurantDayData_TypeDefinitionIndex = 66347u;
#pragma pack(push, 1)
class ElfRestaurantDayData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::UInt32 m_ProgressID_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE110500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfRestaurantDayData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE110470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfRestaurantDayData* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantDayData* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE110510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE110520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProgressID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressID { static constexpr ::std::uintptr_t rva = 0xE110530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressID"; using Fn = Fn_get_ProgressID; };
    ::System::UInt32 get_ProgressID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_PROGRESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_PROGRESSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProgressID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ProgressID { static constexpr ::std::uintptr_t rva = 0xE110540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProgressID"; using Fn = Fn_set_ProgressID; };
    ::System::Void set_ProgressID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_SET_PROGRESSID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_SET_PROGRESSID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantDailyRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE110550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantDailyRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantDailyRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveConfig = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveConfig { static constexpr ::std::uintptr_t rva = 0xE1105C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveConfig"; using Fn = Fn_get_WaveConfig; };
    ::System::String* get_WaveConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_WAVECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_WAVECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockRestaurantMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockRestaurantMission { static constexpr ::std::uintptr_t rva = 0xE110660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockRestaurantMission"; using Fn = Fn_get_LockRestaurantMission; };
    ::System::UInt32 get_LockRestaurantMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_LOCKRESTAURANTMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_LOCKRESTAURANTMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LockNextDayMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LockNextDayMission { static constexpr ::std::uintptr_t rva = 0xE110700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LockNextDayMission"; using Fn = Fn_get_LockNextDayMission; };
    ::System::UInt32 get_LockNextDayMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_LOCKNEXTDAYMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_LOCKNEXTDAYMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomEventNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomEventNumber { static constexpr ::std::uintptr_t rva = 0xE110AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomEventNumber"; using Fn = Fn_get_RandomEventNumber; };
    ::System::UInt32 get_RandomEventNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RANDOMEVENTNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RANDOMEVENTNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RandomEventTypeList = ::Il2CppArray<::RPG::GameCore::RestaurantNormalEventType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RandomEventTypeList { static constexpr ::std::uintptr_t rva = 0xE110B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RandomEventTypeList"; using Fn = Fn_get_RandomEventTypeList; };
    ::Il2CppArray<::RPG::GameCore::RestaurantNormalEventType>* get_RandomEventTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RANDOMEVENTTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::RestaurantNormalEventType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RANDOMEVENTTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_OrderTableID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OrderTableID { static constexpr ::std::uintptr_t rva = 0xE110BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OrderTableID"; using Fn = Fn_get_OrderTableID; };
    ::System::UInt32 get_OrderTableID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ORDERTABLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ORDERTABLEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginMainPageMission = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginMainPageMission { static constexpr ::std::uintptr_t rva = 0xE110C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginMainPageMission"; using Fn = Fn_get_BeginMainPageMission; };
    ::System::UInt32 get_BeginMainPageMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_BEGINMAINPAGEMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_BEGINMAINPAGEMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FestivalID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FestivalID { static constexpr ::std::uintptr_t rva = 0xE110D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FestivalID"; using Fn = Fn_get_FestivalID; };
    ::System::UInt32 get_FestivalID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_FESTIVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_FESTIVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShareFieldRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareFieldRewardID { static constexpr ::std::uintptr_t rva = 0xE110DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareFieldRewardID"; using Fn = Fn_get_ShareFieldRewardID; };
    ::System::UInt32 get_ShareFieldRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_SHAREFIELDREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_SHAREFIELDREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecommendRecipeList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendRecipeList { static constexpr ::std::uintptr_t rva = 0xE110E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecommendRecipeList"; using Fn = Fn_get_RecommendRecipeList; };
    ::Il2CppArray<::System::UInt32>* get_RecommendRecipeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RECOMMENDRECIPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RECOMMENDRECIPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StartMessageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartMessageID { static constexpr ::std::uintptr_t rva = 0xE110F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StartMessageID"; using Fn = Fn_get_StartMessageID; };
    ::System::UInt32 get_StartMessageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_STARTMESSAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_STARTMESSAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLoop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLoop { static constexpr ::std::uintptr_t rva = 0xE110FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLoop"; using Fn = Fn_get_IsLoop; };
    ::System::Boolean get_IsLoop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ISLOOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_ISLOOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpecialCustomerMapList = ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialCustomerMapList { static constexpr ::std::uintptr_t rva = 0xE111040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialCustomerMapList"; using Fn = Fn_get_SpecialCustomerMapList; };
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* get_SpecialCustomerMapList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_SPECIALCUSTOMERMAPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_SPECIALCUSTOMERMAPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Festival = ::RPG::Client::ElfRestaurantFestivalData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Festival { static constexpr ::std::uintptr_t rva = 0xE1110E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Festival"; using Fn = Fn_get_Festival; };
    ::RPG::Client::ElfRestaurantFestivalData* get_Festival(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_FESTIVAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfRestaurantFestivalData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_FESTIVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasFestival = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasFestival { static constexpr ::std::uintptr_t rva = 0xE111200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasFestival"; using Fn = Fn_get_HasFestival; };
    ::System::Boolean get_HasFestival(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_HASFESTIVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_HASFESTIVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tips = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tips { static constexpr ::std::uintptr_t rva = 0xE111280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tips"; using Fn = Fn_get_Tips; };
    ::RPG::Client::TextID get_Tips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_TIPS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_TIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RestaurantLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RestaurantLocked { static constexpr ::std::uintptr_t rva = 0xE111340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RestaurantLocked"; using Fn = Fn_get_RestaurantLocked; };
    ::System::Boolean get_RestaurantLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RESTAURANTLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_RESTAURANTLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextDayLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextDayLocked { static constexpr ::std::uintptr_t rva = 0xE1114F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextDayLocked"; using Fn = Fn_get_NextDayLocked; };
    ::System::Boolean get_NextDayLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_NEXTDAYLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_NEXTDAYLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBeginMission = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBeginMission { static constexpr ::std::uintptr_t rva = 0xE111540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBeginMission"; using Fn = Fn_get_HasBeginMission; };
    ::System::Boolean get_HasBeginMission(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_HASBEGINMISSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFRESTAURANTDAYDATA_GET_HASBEGINMISSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfRestaurantDayData) == 0x18, "ElfRestaurantDayData size mismatch");
static_assert(offsetof(ElfRestaurantDayData, m_ID_k_u_BackingField) == 0x10, "ElfRestaurantDayData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfRestaurantDayData, m_ProgressID_k_u_BackingField) == 0x14, "ElfRestaurantDayData.m_ProgressID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
