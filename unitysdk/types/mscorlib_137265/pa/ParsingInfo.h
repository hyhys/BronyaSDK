#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeParse__TM.h"

#define SYSTEM_PARSINGINFO_INIT_OFFSET UNITYSDK_OFFSET(0x3EBFBC0)

namespace System {
namespace offsets {
struct ParsingInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_calendar = 0x0u;
    static constexpr ::std::size_t kField_dayOfWeek = 0x8u;
    static constexpr ::std::size_t kField_timeMark = 0xCu;
    static constexpr ::std::size_t kField_fUseHour12 = 0x10u;
    static constexpr ::std::size_t kField_fUseTwoDigitYear = 0x11u;
    static constexpr ::std::size_t kField_fAllowInnerWhite = 0x12u;
    static constexpr ::std::size_t kField_fAllowTrailingWhite = 0x13u;
    static constexpr ::std::size_t kField_fCustomNumberParser = 0x14u;
    static constexpr ::std::size_t kField_parseNumberDelegate = 0x18u;
    static constexpr ::std::uintptr_t kRva_Init = 0x3EBFBC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParsingInfo_TypeDefinitionIndex = 265u;
#pragma pack(push, 1)
struct ParsingInfo {
    ::System::Globalization::Calendar* calendar; // 0x0
    ::System::Int32 dayOfWeek; // 0x8
    ::System::DateTimeParse__TM timeMark; // 0xC
    ::System::Boolean fUseHour12; // 0x10
    ::System::Boolean fUseTwoDigitYear; // 0x11
    ::System::Boolean fAllowInnerWhite; // 0x12
    ::System::Boolean fAllowTrailingWhite; // 0x13
    ::System::Boolean fCustomNumberParser; // 0x14
    ::std::uint8_t _pad_0x15[0x3];
    ::System::DateTimeParse__MatchNumberDelegate* parseNumberDelegate; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x3EBFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARSINGINFO_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARSINGINFO_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParsingInfo) == 0x20, "ParsingInfo size mismatch");
static_assert(offsetof(ParsingInfo, calendar) == 0x0, "ParsingInfo.calendar offset mismatch");
static_assert(offsetof(ParsingInfo, dayOfWeek) == 0x8, "ParsingInfo.dayOfWeek offset mismatch");
static_assert(offsetof(ParsingInfo, timeMark) == 0xC, "ParsingInfo.timeMark offset mismatch");
static_assert(offsetof(ParsingInfo, fUseHour12) == 0x10, "ParsingInfo.fUseHour12 offset mismatch");
static_assert(offsetof(ParsingInfo, fUseTwoDigitYear) == 0x11, "ParsingInfo.fUseTwoDigitYear offset mismatch");
static_assert(offsetof(ParsingInfo, fAllowInnerWhite) == 0x12, "ParsingInfo.fAllowInnerWhite offset mismatch");
static_assert(offsetof(ParsingInfo, fAllowTrailingWhite) == 0x13, "ParsingInfo.fAllowTrailingWhite offset mismatch");
static_assert(offsetof(ParsingInfo, fCustomNumberParser) == 0x14, "ParsingInfo.fCustomNumberParser offset mismatch");
static_assert(offsetof(ParsingInfo, parseNumberDelegate) == 0x18, "ParsingInfo.parseNumberDelegate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
