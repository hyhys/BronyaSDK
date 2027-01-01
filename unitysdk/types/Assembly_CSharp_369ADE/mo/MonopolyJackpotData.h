#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYJACKPOTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECA4210)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SAFESYNC_OFFSET UNITYSDK_OFFSET(0xECA1D30)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SYNCRESULT_OFFSET UNITYSDK_OFFSET(0xECA2EB0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SYNCTICKET_OFFSET UNITYSDK_OFFSET(0xECA3010)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SETTICKETSHOWN_OFFSET UNITYSDK_OFFSET(0xECA31F0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SETTICKETCASHED_OFFSET UNITYSDK_OFFSET(0xECA3230)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GETCURRENTREWARDS_OFFSET UNITYSDK_OFFSET(0xECA3270)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GETTICKETRESULTINDEX_OFFSET UNITYSDK_OFFSET(0xECA3370)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_INITSCHEDULE_OFFSET UNITYSDK_OFFSET(0xECA1E40)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_INITREWARD_OFFSET UNITYSDK_OFFSET(0xECA1EB0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_ADDLEVELREWARD_OFFSET UNITYSDK_OFFSET(0xECA36B0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_ISTICKETMATCHED_OFFSET UNITYSDK_OFFSET(0xECA34A0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_ADDRESULTNUMBER_OFFSET UNITYSDK_OFFSET(0xECA30D0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GETNUMBERCOUNT_OFFSET UNITYSDK_OFFSET(0xECA3840)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_POOLID_OFFSET UNITYSDK_OFFSET(0xECA3910)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_POOLID_OFFSET UNITYSDK_OFFSET(0xECA3920)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_SCHEDULE_OFFSET UNITYSDK_OFFSET(0xECA3930)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_UNLOCKTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xECA3A00)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_RESULTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xECA3A90)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_CLOSETIMESTAMP_OFFSET UNITYSDK_OFFSET(0xECA3B20)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_HASBONUS_OFFSET UNITYSDK_OFFSET(0xECA3BA0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0xECA3CF0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_HASRESULT_OFFSET UNITYSDK_OFFSET(0xECA3E80)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISDRAWN_OFFSET UNITYSDK_OFFSET(0xECA4010)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISDRAWN_OFFSET UNITYSDK_OFFSET(0xECA4020)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISCLOSED_OFFSET UNITYSDK_OFFSET(0xECA4030)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_GOTTICKETID_OFFSET UNITYSDK_OFFSET(0xECA4190)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_GOTTICKETID_OFFSET UNITYSDK_OFFSET(0xECA41A0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETGOT_OFFSET UNITYSDK_OFFSET(0xECA3450)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETSHOWN_OFFSET UNITYSDK_OFFSET(0xECA41B0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISTICKETSHOWN_OFFSET UNITYSDK_OFFSET(0xECA41C0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETCASHED_OFFSET UNITYSDK_OFFSET(0xECA41D0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISTICKETCASHED_OFFSET UNITYSDK_OFFSET(0xECA41E0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_RESULTNUMBERS_OFFSET UNITYSDK_OFFSET(0xECA41F0)
#define RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_RESULTNUMBERS_OFFSET UNITYSDK_OFFSET(0xECA4200)

namespace RPG::Client {
namespace offsets {
struct MonopolyJackpotData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69390u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ResultNumbers_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ResultFigures = 0x18u;
    static constexpr ::std::size_t kField_m_LevelToCoinNums = 0x20u;
    static constexpr ::std::size_t kField_m_ResultOffset = 0x28u;
    static constexpr ::std::size_t kField_m_GotTicketID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_UnlockOffset = 0x38u;
    static constexpr ::std::size_t kField_m_IsTicketShown_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsDrawn_k_u_BackingField = 0x3Du;
    static constexpr ::std::size_t kField_m_IsTicketCashed_k_u_BackingField = 0x3Eu;
    static constexpr ::std::size_t kField_m_ActivityModuleID = 0x40u;
    static constexpr ::std::size_t kField_m_PoolID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECA4210u;
    static constexpr ::std::uintptr_t kRva_SafeSync = 0xECA1D30u;
    static constexpr ::std::uintptr_t kRva_SyncResult = 0xECA2EB0u;
    static constexpr ::std::uintptr_t kRva_SyncTicket = 0xECA3010u;
    static constexpr ::std::uintptr_t kRva_SetTicketShown = 0xECA31F0u;
    static constexpr ::std::uintptr_t kRva_SetTicketCashed = 0xECA3230u;
    static constexpr ::std::uintptr_t kRva_GetCurrentRewards = 0xECA3270u;
    static constexpr ::std::uintptr_t kRva_GetTicketResultIndex = 0xECA3370u;
    static constexpr ::std::uintptr_t kRva_m_InitSchedule = 0xECA1E40u;
    static constexpr ::std::uintptr_t kRva_m_InitReward = 0xECA1EB0u;
    static constexpr ::std::uintptr_t kRva_m_AddLevelReward = 0xECA36B0u;
    static constexpr ::std::uintptr_t kRva_m_IsTicketMatched = 0xECA34A0u;
    static constexpr ::std::uintptr_t kRva_m_AddResultNumber = 0xECA30D0u;
    static constexpr ::std::uintptr_t kRva_m_GetNumberCount = 0xECA3840u;
    static constexpr ::std::uintptr_t kRva_get_PoolID = 0xECA3910u;
    static constexpr ::std::uintptr_t kRva_set_PoolID = 0xECA3920u;
    static constexpr ::std::uintptr_t kRva_get_Schedule = 0xECA3930u;
    static constexpr ::std::uintptr_t kRva_get_UnlockTimeStamp = 0xECA3A00u;
    static constexpr ::std::uintptr_t kRva_get_ResultTimeStamp = 0xECA3A90u;
    static constexpr ::std::uintptr_t kRva_get_CloseTimeStamp = 0xECA3B20u;
    static constexpr ::std::uintptr_t kRva_get_HasBonus = 0xECA3BA0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlocked = 0xECA3CF0u;
    static constexpr ::std::uintptr_t kRva_get_HasResult = 0xECA3E80u;
    static constexpr ::std::uintptr_t kRva_get_IsDrawn = 0xECA4010u;
    static constexpr ::std::uintptr_t kRva_set_IsDrawn = 0xECA4020u;
    static constexpr ::std::uintptr_t kRva_get_IsClosed = 0xECA4030u;
    static constexpr ::std::uintptr_t kRva_get_GotTicketID = 0xECA4190u;
    static constexpr ::std::uintptr_t kRva_set_GotTicketID = 0xECA41A0u;
    static constexpr ::std::uintptr_t kRva_get_IsTicketGot = 0xECA3450u;
    static constexpr ::std::uintptr_t kRva_get_IsTicketShown = 0xECA41B0u;
    static constexpr ::std::uintptr_t kRva_set_IsTicketShown = 0xECA41C0u;
    static constexpr ::std::uintptr_t kRva_get_IsTicketCashed = 0xECA41D0u;
    static constexpr ::std::uintptr_t kRva_set_IsTicketCashed = 0xECA41E0u;
    static constexpr ::std::uintptr_t kRva_get_ResultNumbers = 0xECA41F0u;
    static constexpr ::std::uintptr_t kRva_set_ResultNumbers = 0xECA4200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyJackpotData_TypeDefinitionIndex = 69390u;
#pragma pack(push, 1)
class MonopolyJackpotData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt64>* m_ResultNumbers_k_u_BackingField; // 0x10
    ::Il2CppList<::System::Int32>* m_ResultFigures; // 0x18
    ::Il2CppDictionary<::System::UInt32, ::Il2CppList<::System::UInt32>*>* m_LevelToCoinNums; // 0x20
    ::System::UInt32 m_ResultOffset; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::UInt64 m_GotTicketID_k_u_BackingField; // 0x30
    ::System::UInt32 m_UnlockOffset; // 0x38
    ::System::Boolean m_IsTicketShown_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsDrawn_k_u_BackingField; // 0x3D
    ::System::Boolean m_IsTicketCashed_k_u_BackingField; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::UInt32 m_ActivityModuleID; // 0x40
    ::System::UInt32 m_PoolID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECA4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SafeSync = ::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*);
    struct Hook_SafeSync { static constexpr ::std::uintptr_t rva = 0xECA1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SafeSync"; using Fn = Fn_SafeSync; };
    ::System::Void SafeSync(::KFGILGDFEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SAFESYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SAFESYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncResult = ::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*);
    struct Hook_SyncResult { static constexpr ::std::uintptr_t rva = 0xECA2EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncResult"; using Fn = Fn_SyncResult; };
    ::System::Void SyncResult(::KFGILGDFEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SYNCRESULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SYNCRESULT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SyncTicket = ::System::Void (*)(void*, ::Il2CppList<::DDHIEONLIIL*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncTicket { static constexpr ::std::uintptr_t rva = 0xECA3010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncTicket"; using Fn = Fn_SyncTicket; };
    ::System::Void SyncTicket(::Il2CppList<::DDHIEONLIIL*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SYNCTICKET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::DDHIEONLIIL*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SYNCTICKET_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTicketShown = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTicketShown { static constexpr ::std::uintptr_t rva = 0xECA31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTicketShown"; using Fn = Fn_SetTicketShown; };
    ::System::Void SetTicketShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SETTICKETSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SETTICKETSHOWN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTicketCashed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetTicketCashed { static constexpr ::std::uintptr_t rva = 0xECA3230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTicketCashed"; using Fn = Fn_SetTicketCashed; };
    ::System::Void SetTicketCashed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SETTICKETCASHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SETTICKETCASHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentRewards = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCurrentRewards { static constexpr ::std::uintptr_t rva = 0xECA3270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentRewards"; using Fn = Fn_GetCurrentRewards; };
    ::Il2CppList<::System::UInt32>* GetCurrentRewards(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GETCURRENTREWARDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GETCURRENTREWARDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTicketResultIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTicketResultIndex { static constexpr ::std::uintptr_t rva = 0xECA3370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTicketResultIndex"; using Fn = Fn_GetTicketResultIndex; };
    ::System::Int32 GetTicketResultIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GETTICKETRESULTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GETTICKETRESULTINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitSchedule = ::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*);
    struct Hook_m_InitSchedule { static constexpr ::std::uintptr_t rva = 0xECA1E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSchedule"; using Fn = Fn_m_InitSchedule; };
    ::System::Void m_InitSchedule(::KFGILGDFEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_INITSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_INITSCHEDULE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitReward = ::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*);
    struct Hook_m_InitReward { static constexpr ::std::uintptr_t rva = 0xECA1EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitReward"; using Fn = Fn_m_InitReward; };
    ::System::Void m_InitReward(::KFGILGDFEKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_INITREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KFGILGDFEKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_INITREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddLevelReward = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddLevelReward { static constexpr ::std::uintptr_t rva = 0xECA36B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddLevelReward"; using Fn = Fn_m_AddLevelReward; };
    ::System::Void m_AddLevelReward(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_ADDLEVELREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_ADDLEVELREWARD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IsTicketMatched = ::System::Boolean (*)(void*, ::System::UInt64, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsTicketMatched { static constexpr ::std::uintptr_t rva = 0xECA34A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTicketMatched"; using Fn = Fn_m_IsTicketMatched; };
    ::System::Boolean m_IsTicketMatched(::System::UInt64 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_ISTICKETMATCHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt64, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_ISTICKETMATCHED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddResultNumber = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_AddResultNumber { static constexpr ::std::uintptr_t rva = 0xECA30D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddResultNumber"; using Fn = Fn_m_AddResultNumber; };
    ::System::Void m_AddResultNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_ADDRESULTNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_ADDRESULTNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetNumberCount = ::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetNumberCount { static constexpr ::std::uintptr_t rva = 0xECA3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNumberCount"; using Fn = Fn_m_GetNumberCount; };
    ::System::Int32 m_GetNumberCount(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GETNUMBERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GETNUMBERCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PoolID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PoolID { static constexpr ::std::uintptr_t rva = 0xECA3910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PoolID"; using Fn = Fn_get_PoolID; };
    ::System::UInt32 get_PoolID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_POOLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_POOLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PoolID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PoolID { static constexpr ::std::uintptr_t rva = 0xECA3920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PoolID"; using Fn = Fn_set_PoolID; };
    ::System::Void set_PoolID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_POOLID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_POOLID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Schedule = ::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Schedule { static constexpr ::std::uintptr_t rva = 0xECA3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Schedule"; using Fn = Fn_get_Schedule; };
    ::RPG::Client::ScheduleData* get_Schedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_SCHEDULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ScheduleData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_SCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnlockTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnlockTimeStamp { static constexpr ::std::uintptr_t rva = 0xECA3A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnlockTimeStamp"; using Fn = Fn_get_UnlockTimeStamp; };
    ::System::UInt32 get_UnlockTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_UNLOCKTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_UNLOCKTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ResultTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultTimeStamp { static constexpr ::std::uintptr_t rva = 0xECA3A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultTimeStamp"; using Fn = Fn_get_ResultTimeStamp; };
    ::System::UInt32 get_ResultTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_RESULTTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_RESULTTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CloseTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CloseTimeStamp { static constexpr ::std::uintptr_t rva = 0xECA3B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CloseTimeStamp"; using Fn = Fn_get_CloseTimeStamp; };
    ::System::UInt32 get_CloseTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_CLOSETIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_CLOSETIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBonus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBonus { static constexpr ::std::uintptr_t rva = 0xECA3BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBonus"; using Fn = Fn_get_HasBonus; };
    ::System::Boolean get_HasBonus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_HASBONUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_HASBONUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlocked { static constexpr ::std::uintptr_t rva = 0xECA3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlocked"; using Fn = Fn_get_IsUnlocked; };
    ::System::Boolean get_IsUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasResult { static constexpr ::std::uintptr_t rva = 0xECA3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasResult"; using Fn = Fn_get_HasResult; };
    ::System::Boolean get_HasResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_HASRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_HASRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDrawn = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDrawn { static constexpr ::std::uintptr_t rva = 0xECA4010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDrawn"; using Fn = Fn_get_IsDrawn; };
    ::System::Boolean get_IsDrawn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISDRAWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISDRAWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsDrawn = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsDrawn { static constexpr ::std::uintptr_t rva = 0xECA4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsDrawn"; using Fn = Fn_set_IsDrawn; };
    ::System::Void set_IsDrawn(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISDRAWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISDRAWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClosed { static constexpr ::std::uintptr_t rva = 0xECA4030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClosed"; using Fn = Fn_get_IsClosed; };
    ::System::Boolean get_IsClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotTicketID = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotTicketID { static constexpr ::std::uintptr_t rva = 0xECA4190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotTicketID"; using Fn = Fn_get_GotTicketID; };
    ::System::UInt64 get_GotTicketID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_GOTTICKETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_GOTTICKETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GotTicketID = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_GotTicketID { static constexpr ::std::uintptr_t rva = 0xECA41A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GotTicketID"; using Fn = Fn_set_GotTicketID; };
    ::System::Void set_GotTicketID(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_GOTTICKETID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_GOTTICKETID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTicketGot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTicketGot { static constexpr ::std::uintptr_t rva = 0xECA3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTicketGot"; using Fn = Fn_get_IsTicketGot; };
    ::System::Boolean get_IsTicketGot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETGOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETGOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTicketShown = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTicketShown { static constexpr ::std::uintptr_t rva = 0xECA41B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTicketShown"; using Fn = Fn_get_IsTicketShown; };
    ::System::Boolean get_IsTicketShown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETSHOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETSHOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTicketShown = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTicketShown { static constexpr ::std::uintptr_t rva = 0xECA41C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTicketShown"; using Fn = Fn_set_IsTicketShown; };
    ::System::Void set_IsTicketShown(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISTICKETSHOWN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISTICKETSHOWN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTicketCashed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTicketCashed { static constexpr ::std::uintptr_t rva = 0xECA41D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTicketCashed"; using Fn = Fn_get_IsTicketCashed; };
    ::System::Boolean get_IsTicketCashed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETCASHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_ISTICKETCASHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTicketCashed = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTicketCashed { static constexpr ::std::uintptr_t rva = 0xECA41E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTicketCashed"; using Fn = Fn_set_IsTicketCashed; };
    ::System::Void set_IsTicketCashed(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISTICKETCASHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_ISTICKETCASHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResultNumbers = ::Il2CppList<::System::UInt64>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResultNumbers { static constexpr ::std::uintptr_t rva = 0xECA41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResultNumbers"; using Fn = Fn_get_ResultNumbers; };
    ::Il2CppList<::System::UInt64>* get_ResultNumbers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_RESULTNUMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt64>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_GET_RESULTNUMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResultNumbers = ::System::Void (*)(void*, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*);
    struct Hook_set_ResultNumbers { static constexpr ::std::uintptr_t rva = 0xECA4200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResultNumbers"; using Fn = Fn_set_ResultNumbers; };
    ::System::Void set_ResultNumbers(::Il2CppList<::System::UInt64>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_RESULTNUMBERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt64>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYJACKPOTDATA_SET_RESULTNUMBERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyJackpotData) == 0x48, "MonopolyJackpotData size mismatch");
static_assert(offsetof(MonopolyJackpotData, m_ResultNumbers_k_u_BackingField) == 0x10, "MonopolyJackpotData.m_ResultNumbers_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_ResultFigures) == 0x18, "MonopolyJackpotData.m_ResultFigures offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_LevelToCoinNums) == 0x20, "MonopolyJackpotData.m_LevelToCoinNums offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_ResultOffset) == 0x28, "MonopolyJackpotData.m_ResultOffset offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_GotTicketID_k_u_BackingField) == 0x30, "MonopolyJackpotData.m_GotTicketID_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_UnlockOffset) == 0x38, "MonopolyJackpotData.m_UnlockOffset offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_IsTicketShown_k_u_BackingField) == 0x3C, "MonopolyJackpotData.m_IsTicketShown_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_IsDrawn_k_u_BackingField) == 0x3D, "MonopolyJackpotData.m_IsDrawn_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_IsTicketCashed_k_u_BackingField) == 0x3E, "MonopolyJackpotData.m_IsTicketCashed_k_u_BackingField offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_ActivityModuleID) == 0x40, "MonopolyJackpotData.m_ActivityModuleID offset mismatch");
static_assert(offsetof(MonopolyJackpotData, m_PoolID_k_u_BackingField) == 0x44, "MonopolyJackpotData.m_PoolID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
