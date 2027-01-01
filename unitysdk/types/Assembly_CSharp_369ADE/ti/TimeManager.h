#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_TIMEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF6CD640)
#define RPG_CLIENT_TIMEMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xF6CD650)
#define RPG_CLIENT_TIMEMANAGER_SETSERVERTIME_OFFSET UNITYSDK_OFFSET(0xF6CC310)
#define RPG_CLIENT_TIMEMANAGER_SETRTT_OFFSET UNITYSDK_OFFSET(0xF6CC380)
#define RPG_CLIENT_TIMEMANAGER_SETSERVERTIMEZONE_OFFSET UNITYSDK_OFFSET(0xF6CC4F0)
#define RPG_CLIENT_TIMEMANAGER_SETDAYTIMEOFFSET_OFFSET UNITYSDK_OFFSET(0xF6CC5D0)
#define RPG_CLIENT_TIMEMANAGER_TIMESTAMPCROSSDAILYUPDATE_OFFSET UNITYSDK_OFFSET(0xF6CC620)
#define RPG_CLIENT_TIMEMANAGER_ISINSAMEDAILYUPDATEPERIOD_OFFSET UNITYSDK_OFFSET(0xF6CC9C0)
#define RPG_CLIENT_TIMEMANAGER_HASTIMESTAMPREACHED_OFFSET UNITYSDK_OFFSET(0xF6CCCC0)
#define RPG_CLIENT_TIMEMANAGER_GET_NOWDATETIME_OFFSET UNITYSDK_OFFSET(0xF6CC950)
#define RPG_CLIENT_TIMEMANAGER_GET_NOWTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF6CCDF0)
#define RPG_CLIENT_TIMEMANAGER_GET_NOWMSTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xF6CCD20)
#define RPG_CLIENT_TIMEMANAGER_GET_NEXTDAILYUPDATETIME_OFFSET UNITYSDK_OFFSET(0xF6CCE50)
#define RPG_CLIENT_TIMEMANAGER_GETNEXTDAILYUPDATETIME_OFFSET UNITYSDK_OFFSET(0xF6CCEF0)
#define RPG_CLIENT_TIMEMANAGER_GETNEXTMONDAYDAILYUPDATETIME_OFFSET UNITYSDK_OFFSET(0xF6CD170)
#define RPG_CLIENT_TIMEMANAGER_GET_SERVERTIMEZONE_OFFSET UNITYSDK_OFFSET(0xF6CD2F0)
#define RPG_CLIENT_TIMEMANAGER_GET_DAYTIMEOFFSET_OFFSET UNITYSDK_OFFSET(0xF6CD300)
#define RPG_CLIENT_TIMEMANAGER_GET_GAMELAUNCHTIME_OFFSET UNITYSDK_OFFSET(0xF6CD310)
#define RPG_CLIENT_TIMEMANAGER_SET_GAMELAUNCHTIME_OFFSET UNITYSDK_OFFSET(0xF6CD340)
#define RPG_CLIENT_TIMEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xF6CD420)
#define RPG_CLIENT_TIMEMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xF6CD5D0)
#define RPG_CLIENT_TIMEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xF6CD610)

namespace RPG::Client {
namespace offsets {
struct TimeManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71458u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ReceiveTimeMillseconds = 0x10u;
    static constexpr ::std::size_t kField_m_ServerTimeZone = 0x18u;
    static constexpr ::std::size_t kField_m_DayTimeOffset = 0x1Cu;
    static constexpr ::std::size_t kField_m_ServerTimeStampMs = 0x20u;
    static constexpr ::std::uint32_t kStatic_m_GameLaunchTime = 0x2B170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6CD640u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF6CD650u;
    static constexpr ::std::uintptr_t kRva_SetServerTime = 0xF6CC310u;
    static constexpr ::std::uintptr_t kRva_SetRTT = 0xF6CC380u;
    static constexpr ::std::uintptr_t kRva_SetServerTimeZone = 0xF6CC4F0u;
    static constexpr ::std::uintptr_t kRva_SetDayTimeOffset = 0xF6CC5D0u;
    static constexpr ::std::uintptr_t kRva_TimeStampCrossDailyUpdate = 0xF6CC620u;
    static constexpr ::std::uintptr_t kRva_IsInSameDailyUpdatePeriod = 0xF6CC9C0u;
    static constexpr ::std::uintptr_t kRva_HasTimeStampReached = 0xF6CCCC0u;
    static constexpr ::std::uintptr_t kRva_get_NowDateTime = 0xF6CC950u;
    static constexpr ::std::uintptr_t kRva_get_NowTimeStamp = 0xF6CCDF0u;
    static constexpr ::std::uintptr_t kRva_get_NowMsTimeStamp = 0xF6CCD20u;
    static constexpr ::std::uintptr_t kRva_get_NextDailyUpdateTime = 0xF6CCE50u;
    static constexpr ::std::uintptr_t kRva_GetNextDailyUpdateTime = 0xF6CCEF0u;
    static constexpr ::std::uintptr_t kRva_GetNextMondayDailyUpdateTime = 0xF6CD170u;
    static constexpr ::std::uintptr_t kRva_get_ServerTimeZone = 0xF6CD2F0u;
    static constexpr ::std::uintptr_t kRva_get_DayTimeOffset = 0xF6CD300u;
    static constexpr ::std::uintptr_t kRva_get_GameLaunchTime = 0xF6CD310u;
    static constexpr ::std::uintptr_t kRva_set_GameLaunchTime = 0xF6CD340u;
    static constexpr ::std::uintptr_t kRva_Init = 0xF6CD420u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xF6CD5D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_get_Instance = 0xF6CD610u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeManager_TypeDefinitionIndex = 71458u;
#pragma pack(push, 1)
class TimeManager : public ::Il2CppObject {
public:
    ::System::Double m_ReceiveTimeMillseconds; // 0x10
    ::System::Single m_ServerTimeZone; // 0x18
    ::System::Int32 m_DayTimeOffset; // 0x1C
    ::System::UInt64 m_ServerTimeStampMs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_m_GameLaunchTime() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TimeManager_TypeDefinitionIndex, 0x2B170u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6CD640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF6CD650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_SetServerTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_SetServerTime { static constexpr ::std::uintptr_t rva = 0xF6CC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerTime"; using Fn = Fn_SetServerTime; };
    ::System::Void SetServerTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_SETSERVERTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_SETSERVERTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRTT = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRTT { static constexpr ::std::uintptr_t rva = 0xF6CC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRTT"; using Fn = Fn_SetRTT; };
    ::System::Void SetRTT(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_SETRTT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_SETRTT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetServerTimeZone = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetServerTimeZone { static constexpr ::std::uintptr_t rva = 0xF6CC4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetServerTimeZone"; using Fn = Fn_SetServerTimeZone; };
    ::System::Void SetServerTimeZone(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_SETSERVERTIMEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_SETSERVERTIMEZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDayTimeOffset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetDayTimeOffset { static constexpr ::std::uintptr_t rva = 0xF6CC5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDayTimeOffset"; using Fn = Fn_SetDayTimeOffset; };
    ::System::Void SetDayTimeOffset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_SETDAYTIMEOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_SETDAYTIMEOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TimeStampCrossDailyUpdate = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_TimeStampCrossDailyUpdate { static constexpr ::std::uintptr_t rva = 0xF6CC620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeStampCrossDailyUpdate"; using Fn = Fn_TimeStampCrossDailyUpdate; };
    ::System::Boolean TimeStampCrossDailyUpdate(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_TIMESTAMPCROSSDAILYUPDATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_TIMESTAMPCROSSDAILYUPDATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInSameDailyUpdatePeriod = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsInSameDailyUpdatePeriod { static constexpr ::std::uintptr_t rva = 0xF6CC9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInSameDailyUpdatePeriod"; using Fn = Fn_IsInSameDailyUpdatePeriod; };
    ::System::Boolean IsInSameDailyUpdatePeriod(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_ISINSAMEDAILYUPDATEPERIOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_ISINSAMEDAILYUPDATEPERIOD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasTimeStampReached = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasTimeStampReached { static constexpr ::std::uintptr_t rva = 0xF6CCCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTimeStampReached"; using Fn = Fn_HasTimeStampReached; };
    ::System::Boolean HasTimeStampReached(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_HASTIMESTAMPREACHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_HASTIMESTAMPREACHED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NowDateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_NowDateTime { static constexpr ::std::uintptr_t rva = 0xF6CC950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NowDateTime"; using Fn = Fn_get_NowDateTime; };
    ::RPG::Client::DateTimePro get_NowDateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_NOWDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_NOWDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NowTimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NowTimeStamp { static constexpr ::std::uintptr_t rva = 0xF6CCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NowTimeStamp"; using Fn = Fn_get_NowTimeStamp; };
    ::System::UInt32 get_NowTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_NOWTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_NOWTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NowMsTimeStamp = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NowMsTimeStamp { static constexpr ::std::uintptr_t rva = 0xF6CCD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NowMsTimeStamp"; using Fn = Fn_get_NowMsTimeStamp; };
    ::System::UInt64 get_NowMsTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_NOWMSTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_NOWMSTIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextDailyUpdateTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextDailyUpdateTime { static constexpr ::std::uintptr_t rva = 0xF6CCE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextDailyUpdateTime"; using Fn = Fn_get_NextDailyUpdateTime; };
    ::RPG::Client::DateTimePro get_NextDailyUpdateTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_NEXTDAILYUPDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_NEXTDAILYUPDATETIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextDailyUpdateTime = ::RPG::Client::DateTimePro (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_GetNextDailyUpdateTime { static constexpr ::std::uintptr_t rva = 0xF6CCEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextDailyUpdateTime"; using Fn = Fn_GetNextDailyUpdateTime; };
    ::RPG::Client::DateTimePro GetNextDailyUpdateTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GETNEXTDAILYUPDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GETNEXTDAILYUPDATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNextMondayDailyUpdateTime = ::RPG::Client::DateTimePro (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_GetNextMondayDailyUpdateTime { static constexpr ::std::uintptr_t rva = 0xF6CD170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextMondayDailyUpdateTime"; using Fn = Fn_GetNextMondayDailyUpdateTime; };
    ::RPG::Client::DateTimePro GetNextMondayDailyUpdateTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GETNEXTMONDAYDAILYUPDATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GETNEXTMONDAYDAILYUPDATETIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ServerTimeZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ServerTimeZone { static constexpr ::std::uintptr_t rva = 0xF6CD2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerTimeZone"; using Fn = Fn_get_ServerTimeZone; };
    ::System::Single get_ServerTimeZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_SERVERTIMEZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_SERVERTIMEZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DayTimeOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DayTimeOffset { static constexpr ::std::uintptr_t rva = 0xF6CD300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DayTimeOffset"; using Fn = Fn_get_DayTimeOffset; };
    ::System::Int32 get_DayTimeOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_DAYTIMEOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_DAYTIMEOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameLaunchTime = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameLaunchTime { static constexpr ::std::uintptr_t rva = 0xF6CD310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameLaunchTime"; using Fn = Fn_get_GameLaunchTime; };
    ::System::String* get_GameLaunchTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_GAMELAUNCHTIME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_GAMELAUNCHTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameLaunchTime = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_GameLaunchTime { static constexpr ::std::uintptr_t rva = 0xF6CD340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameLaunchTime"; using Fn = Fn_set_GameLaunchTime; };
    ::System::Void set_GameLaunchTime(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_SET_GAMELAUNCHTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_SET_GAMELAUNCHTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xF6CD420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xF6CD5D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Instance = ::RPG::Client::TimeManager* (*)(const ::MethodInfo*);
    struct Hook_get_Instance { static constexpr ::std::uintptr_t rva = 0xF6CD610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Instance"; using Fn = Fn_get_Instance; };
    static ::RPG::Client::TimeManager* get_Instance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEMANAGER_GET_INSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TimeManager* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEMANAGER_GET_INSTANCE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeManager) == 0x28, "TimeManager size mismatch");
static_assert(offsetof(TimeManager, m_ReceiveTimeMillseconds) == 0x10, "TimeManager.m_ReceiveTimeMillseconds offset mismatch");
static_assert(offsetof(TimeManager, m_ServerTimeZone) == 0x18, "TimeManager.m_ServerTimeZone offset mismatch");
static_assert(offsetof(TimeManager, m_DayTimeOffset) == 0x1C, "TimeManager.m_DayTimeOffset offset mismatch");
static_assert(offsetof(TimeManager, m_ServerTimeStampMs) == 0x20, "TimeManager.m_ServerTimeStampMs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
