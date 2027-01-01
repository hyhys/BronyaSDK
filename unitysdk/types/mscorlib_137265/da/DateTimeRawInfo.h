#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeParse__TM.h"

#define SYSTEM_DATETIMERAWINFO_INIT_OFFSET UNITYSDK_OFFSET(0x3EBAB10)
#define SYSTEM_DATETIMERAWINFO_ADDNUMBER_OFFSET UNITYSDK_OFFSET(0x3EBAB40)
#define SYSTEM_DATETIMERAWINFO_GETNUMBER_OFFSET UNITYSDK_OFFSET(0x3189FD0)

namespace System {
namespace offsets {
struct DateTimeRawInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 261u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_num = 0x0u;
    static constexpr ::std::size_t kField_numCount = 0x8u;
    static constexpr ::std::size_t kField_month = 0xCu;
    static constexpr ::std::size_t kField_year = 0x10u;
    static constexpr ::std::size_t kField_dayOfWeek = 0x14u;
    static constexpr ::std::size_t kField_era = 0x18u;
    static constexpr ::std::size_t kField_timeMark = 0x1Cu;
    static constexpr ::std::size_t kField_fraction = 0x20u;
    static constexpr ::std::size_t kField_hasSameDateAndTimeSeparators = 0x28u;
    static constexpr ::std::size_t kField_timeZone = 0x29u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBAB10u;
    static constexpr ::std::uintptr_t kRva_AddNumber = 0x3EBAB40u;
    static constexpr ::std::uintptr_t kRva_GetNumber = 0x3189FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeRawInfo_TypeDefinitionIndex = 261u;
#pragma pack(push, 1)
struct DateTimeRawInfo {
    ::System::Int32* num; // 0x0
    ::System::Int32 numCount; // 0x8
    ::System::Int32 month; // 0xC
    ::System::Int32 year; // 0x10
    ::System::Int32 dayOfWeek; // 0x14
    ::System::Int32 era; // 0x18
    ::System::DateTimeParse__TM timeMark; // 0x1C
    ::System::Double fraction; // 0x20
    ::System::Boolean hasSameDateAndTimeSeparators; // 0x28
    ::System::Boolean timeZone; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBAB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMERAWINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMERAWINFO_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNumber = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddNumber { static constexpr ::std::uintptr_t rva = 0x3EBAB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNumber"; using Fn = Fn_AddNumber; };
    ::System::Void AddNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMERAWINFO_ADDNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMERAWINFO_ADDNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNumber = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetNumber { static constexpr ::std::uintptr_t rva = 0x3189FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNumber"; using Fn = Fn_GetNumber; };
    ::System::Int32 GetNumber(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DATETIMERAWINFO_GETNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DATETIMERAWINFO_GETNUMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeRawInfo) == 0x30, "DateTimeRawInfo size mismatch");
static_assert(offsetof(DateTimeRawInfo, num) == 0x0, "DateTimeRawInfo.num offset mismatch");
static_assert(offsetof(DateTimeRawInfo, numCount) == 0x8, "DateTimeRawInfo.numCount offset mismatch");
static_assert(offsetof(DateTimeRawInfo, month) == 0xC, "DateTimeRawInfo.month offset mismatch");
static_assert(offsetof(DateTimeRawInfo, year) == 0x10, "DateTimeRawInfo.year offset mismatch");
static_assert(offsetof(DateTimeRawInfo, dayOfWeek) == 0x14, "DateTimeRawInfo.dayOfWeek offset mismatch");
static_assert(offsetof(DateTimeRawInfo, era) == 0x18, "DateTimeRawInfo.era offset mismatch");
static_assert(offsetof(DateTimeRawInfo, timeMark) == 0x1C, "DateTimeRawInfo.timeMark offset mismatch");
static_assert(offsetof(DateTimeRawInfo, fraction) == 0x20, "DateTimeRawInfo.fraction offset mismatch");
static_assert(offsetof(DateTimeRawInfo, hasSameDateAndTimeSeparators) == 0x28, "DateTimeRawInfo.hasSameDateAndTimeSeparators offset mismatch");
static_assert(offsetof(DateTimeRawInfo, timeZone) == 0x29, "DateTimeRawInfo.timeZone offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
