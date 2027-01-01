#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro__LiteralDate.h"

#define RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAY_OFFSET UNITYSDK_OFFSET(0xE7DC300)
#define RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAYHOURMINUTE_OFFSET UNITYSDK_OFFSET(0xE7DC6A0)
#define RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAYHOURMINUTESECOND_OFFSET UNITYSDK_OFFSET(0xE7DCC10)
#define RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_HOURMINUTE_OFFSET UNITYSDK_OFFSET(0xE7DD240)
#define RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_HOURMINUTESECOND_OFFSET UNITYSDK_OFFSET(0xE7DD510)

namespace RPG::Client {
namespace offsets {
struct LiteralDateL10nExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63895u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_ToL10nText_YearMonthDay = 0xE7DC300u;
    static constexpr ::std::uintptr_t kRva_ToL10nText_YearMonthDayHourMinute = 0xE7DC6A0u;
    static constexpr ::std::uintptr_t kRva_ToL10nText_YearMonthDayHourMinuteSecond = 0xE7DCC10u;
    static constexpr ::std::uintptr_t kRva_ToL10nText_HourMinute = 0xE7DD240u;
    static constexpr ::std::uintptr_t kRva_ToL10nText_HourMinuteSecond = 0xE7DD510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LiteralDateL10nExtensions_TypeDefinitionIndex = 63895u;
#pragma pack(push, 1)
class LiteralDateL10nExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_ToL10nText_YearMonthDay = ::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*);
    struct Hook_ToL10nText_YearMonthDay { static constexpr ::std::uintptr_t rva = 0xE7DC300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToL10nText_YearMonthDay"; using Fn = Fn_ToL10nText_YearMonthDay; };
    static ::System::String* ToL10nText_YearMonthDay(::RPG::Client::DateTimePro__LiteralDate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToL10nText_YearMonthDayHourMinute = ::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*);
    struct Hook_ToL10nText_YearMonthDayHourMinute { static constexpr ::std::uintptr_t rva = 0xE7DC6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToL10nText_YearMonthDayHourMinute"; using Fn = Fn_ToL10nText_YearMonthDayHourMinute; };
    static ::System::String* ToL10nText_YearMonthDayHourMinute(::RPG::Client::DateTimePro__LiteralDate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAYHOURMINUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAYHOURMINUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToL10nText_YearMonthDayHourMinuteSecond = ::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*);
    struct Hook_ToL10nText_YearMonthDayHourMinuteSecond { static constexpr ::std::uintptr_t rva = 0xE7DCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToL10nText_YearMonthDayHourMinuteSecond"; using Fn = Fn_ToL10nText_YearMonthDayHourMinuteSecond; };
    static ::System::String* ToL10nText_YearMonthDayHourMinuteSecond(::RPG::Client::DateTimePro__LiteralDate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAYHOURMINUTESECOND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_YEARMONTHDAYHOURMINUTESECOND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToL10nText_HourMinute = ::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*);
    struct Hook_ToL10nText_HourMinute { static constexpr ::std::uintptr_t rva = 0xE7DD240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToL10nText_HourMinute"; using Fn = Fn_ToL10nText_HourMinute; };
    static ::System::String* ToL10nText_HourMinute(::RPG::Client::DateTimePro__LiteralDate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_HOURMINUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_HOURMINUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToL10nText_HourMinuteSecond = ::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*);
    struct Hook_ToL10nText_HourMinuteSecond { static constexpr ::std::uintptr_t rva = 0xE7DD510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToL10nText_HourMinuteSecond"; using Fn = Fn_ToL10nText_HourMinuteSecond; };
    static ::System::String* ToL10nText_HourMinuteSecond(::RPG::Client::DateTimePro__LiteralDate a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_HOURMINUTESECOND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::DateTimePro__LiteralDate, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITERALDATEL10NEXTENSIONS_TOL10NTEXT_HOURMINUTESECOND_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LiteralDateL10nExtensions) == 0x10, "LiteralDateL10nExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
