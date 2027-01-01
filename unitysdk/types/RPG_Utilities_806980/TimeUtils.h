#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_TIMEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0x20DCBB30)
#define RPG_CLIENT_TIMEUTILS_GET_CLIENTNOWMSTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x20DCB6A0)
#define RPG_CLIENT_TIMEUTILS_GET_CLIENTNOWTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x20DCB740)
#define RPG_CLIENT_TIMEUTILS_GET_NETRTTMSTIME_OFFSET UNITYSDK_OFFSET(0x20DCB850)
#define RPG_CLIENT_TIMEUTILS_SET_NETRTTMSTIME_OFFSET UNITYSDK_OFFSET(0x20DCB890)
#define RPG_CLIENT_TIMEUTILS_GET_NETSIGNALSTRENGTH_OFFSET UNITYSDK_OFFSET(0x20DCB8D0)
#define RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET UNITYSDK_OFFSET(0x20DCB960)
#define RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET_2 UNITYSDK_OFFSET(0x20DCB9C0)
#define RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET_3 UNITYSDK_OFFSET(0x20DCBA20)
#define RPG_CLIENT_TIMEUTILS_GET_SERVERTIMEZONE_OFFSET UNITYSDK_OFFSET(0x20DCBA80)
#define RPG_CLIENT_TIMEUTILS_SET_SERVERTIMEZONE_OFFSET UNITYSDK_OFFSET(0x20DCBAC0)

namespace RPG::Client {
namespace offsets {
struct TimeUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37013u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ServerTimeZoneSynced = 0x5390u;
    static constexpr ::std::uint32_t kStatic_m_NetRttMsTime_k_u_BackingField = 0x5394u;
    static constexpr ::std::uint32_t kStatic_m_ServerTimeZone = 0x5398u;
    static constexpr ::std::uint32_t kStatic_StartConstTime = 0x53A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20DCBB30u;
    static constexpr ::std::uintptr_t kRva_get_ClientNowMsTimeStamp = 0x20DCB6A0u;
    static constexpr ::std::uintptr_t kRva_get_ClientNowTimeStamp = 0x20DCB740u;
    static constexpr ::std::uintptr_t kRva_get_NetRttMsTime = 0x20DCB850u;
    static constexpr ::std::uintptr_t kRva_set_NetRttMsTime = 0x20DCB890u;
    static constexpr ::std::uintptr_t kRva_get_NetSignalStrength = 0x20DCB8D0u;
    static constexpr ::std::uintptr_t kRva_TimeStampInSecondsToDateTime = 0x20DCB960u;
    static constexpr ::std::uintptr_t kRva_TimeStampInSecondsToDateTime_2 = 0x20DCB9C0u;
    static constexpr ::std::uintptr_t kRva_TimeStampInSecondsToDateTime_3 = 0x20DCBA20u;
    static constexpr ::std::uintptr_t kRva_get_ServerTimeZone = 0x20DCBA80u;
    static constexpr ::std::uintptr_t kRva_set_ServerTimeZone = 0x20DCBAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeUtils_TypeDefinitionIndex = 37013u;
#pragma pack(push, 1)
class TimeUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_m_ServerTimeZoneSynced() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtils_TypeDefinitionIndex, 0x5390u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_NetRttMsTime_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtils_TypeDefinitionIndex, 0x5394u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_ServerTimeZone() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtils_TypeDefinitionIndex, 0x5398u));
    }
    [[nodiscard]] static ::System::DateTime* StaticGet_StartConstTime() noexcept {
        return reinterpret_cast<::System::DateTime*>(::Il2CppClass::GetStaticFieldFromIndex(TimeUtils_TypeDefinitionIndex, 0x53A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20DCBB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ClientNowMsTimeStamp = ::System::UInt64 (*)(const ::MethodInfo*);
    struct Hook_get_ClientNowMsTimeStamp { static constexpr ::std::uintptr_t rva = 0x20DCB6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientNowMsTimeStamp"; using Fn = Fn_get_ClientNowMsTimeStamp; };
    static ::System::UInt64 get_ClientNowMsTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_GET_CLIENTNOWMSTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_GET_CLIENTNOWMSTIMESTAMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ClientNowTimeStamp = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ClientNowTimeStamp { static constexpr ::std::uintptr_t rva = 0x20DCB740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClientNowTimeStamp"; using Fn = Fn_get_ClientNowTimeStamp; };
    static ::System::UInt32 get_ClientNowTimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_GET_CLIENTNOWTIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_GET_CLIENTNOWTIMESTAMP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NetRttMsTime = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_NetRttMsTime { static constexpr ::std::uintptr_t rva = 0x20DCB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NetRttMsTime"; using Fn = Fn_get_NetRttMsTime; };
    static ::System::Single get_NetRttMsTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_GET_NETRTTMSTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_GET_NETRTTMSTIME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_NetRttMsTime = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_NetRttMsTime { static constexpr ::std::uintptr_t rva = 0x20DCB890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NetRttMsTime"; using Fn = Fn_set_NetRttMsTime; };
    static ::System::Void set_NetRttMsTime(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_SET_NETRTTMSTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_SET_NETRTTMSTIME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NetSignalStrength = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_NetSignalStrength { static constexpr ::std::uintptr_t rva = 0x20DCB8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NetSignalStrength"; using Fn = Fn_get_NetSignalStrength; };
    static ::System::Single get_NetSignalStrength(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_GET_NETSIGNALSTRENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_GET_NETSIGNALSTRENGTH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TimeStampInSecondsToDateTime = ::RPG::Client::DateTimePro (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_TimeStampInSecondsToDateTime { static constexpr ::std::uintptr_t rva = 0x20DCB960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeStampInSecondsToDateTime"; using Fn = Fn_TimeStampInSecondsToDateTime; };
    static ::RPG::Client::DateTimePro TimeStampInSecondsToDateTime(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TimeStampInSecondsToDateTime_2 = ::RPG::Client::DateTimePro (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_TimeStampInSecondsToDateTime_2 { static constexpr ::std::uintptr_t rva = 0x20DCB9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeStampInSecondsToDateTime"; using Fn = Fn_TimeStampInSecondsToDateTime_2; };
    static ::RPG::Client::DateTimePro TimeStampInSecondsToDateTime_2(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TimeStampInSecondsToDateTime_3 = ::RPG::Client::DateTimePro (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_TimeStampInSecondsToDateTime_3 { static constexpr ::std::uintptr_t rva = 0x20DCBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimeStampInSecondsToDateTime"; using Fn = Fn_TimeStampInSecondsToDateTime_3; };
    static ::RPG::Client::DateTimePro TimeStampInSecondsToDateTime_3(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_TIMESTAMPINSECONDSTODATETIME_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ServerTimeZone = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_ServerTimeZone { static constexpr ::std::uintptr_t rva = 0x20DCBA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ServerTimeZone"; using Fn = Fn_get_ServerTimeZone; };
    static ::System::Single get_ServerTimeZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_GET_SERVERTIMEZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_GET_SERVERTIMEZONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ServerTimeZone = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_ServerTimeZone { static constexpr ::std::uintptr_t rva = 0x20DCBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ServerTimeZone"; using Fn = Fn_set_ServerTimeZone; };
    static ::System::Void set_ServerTimeZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMEUTILS_SET_SERVERTIMEZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMEUTILS_SET_SERVERTIMEZONE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeUtils) == 0x10, "TimeUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
