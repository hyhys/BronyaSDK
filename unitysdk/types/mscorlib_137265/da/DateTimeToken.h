#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTimeParse__DTT.h"
#include "unitysdk/types/mscorlib_137265/to/TokenType.h"

namespace System {
namespace offsets {
struct DateTimeToken_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 260u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_dtt = 0x0u;
    static constexpr ::std::size_t kField_suffix = 0x4u;
    static constexpr ::std::size_t kField_num = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DateTimeToken_TypeDefinitionIndex = 260u;
#pragma pack(push, 1)
struct DateTimeToken {
    ::System::DateTimeParse__DTT dtt; // 0x0
    ::System::TokenType suffix; // 0x4
    ::System::Int32 num; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DateTimeToken) == 0xC, "DateTimeToken size mismatch");
static_assert(offsetof(DateTimeToken, dtt) == 0x0, "DateTimeToken.dtt offset mismatch");
static_assert(offsetof(DateTimeToken, suffix) == 0x4, "DateTimeToken.suffix offset mismatch");
static_assert(offsetof(DateTimeToken, num) == 0x8, "DateTimeToken.num offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
