#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpanParse__TTT.h"

#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBDD30)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EBDD50)
#define SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_ISINVALIDNUMBER_OFFSET UNITYSDK_OFFSET(0x3EBDD70)

namespace System::Globalization {
namespace offsets {
struct TimeSpanParse__TimeSpanToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 776u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ttt = 0x0u;
    static constexpr ::std::size_t kField_num = 0x4u;
    static constexpr ::std::size_t kField_zeroes = 0x8u;
    static constexpr ::std::size_t kField_sep = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBDD30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EBDD50u;
    static constexpr ::std::uintptr_t kRva_IsInvalidNumber = 0x3EBDD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpanParse__TimeSpanToken_TypeDefinitionIndex = 776u;
#pragma pack(push, 1)
struct TimeSpanParse__TimeSpanToken {
    ::System::Globalization::TimeSpanParse__TTT ttt; // 0x0
    ::System::Int32 num; // 0x4
    ::System::Int32 zeroes; // 0x8
    ::std::uint8_t _pad_0xC[0x4];
    ::System::String* sep; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBDD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EBDD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInvalidNumber = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInvalidNumber { static constexpr ::std::uintptr_t rva = 0x3EBDD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvalidNumber"; using Fn = Fn_IsInvalidNumber; };
    ::System::Boolean IsInvalidNumber(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_ISINVALIDNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_TIMESPANPARSE_TIMESPANTOKEN_ISINVALIDNUMBER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpanParse__TimeSpanToken) == 0x18, "TimeSpanParse__TimeSpanToken size mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanToken, ttt) == 0x0, "TimeSpanParse__TimeSpanToken.ttt offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanToken, num) == 0x4, "TimeSpanParse__TimeSpanToken.num offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanToken, zeroes) == 0x8, "TimeSpanParse__TimeSpanToken.zeroes offset mismatch");
static_assert(offsetof(TimeSpanParse__TimeSpanToken, sep) == 0x10, "TimeSpanParse__TimeSpanToken.sep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
