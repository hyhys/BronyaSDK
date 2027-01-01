#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Mono::Globalization::Unicode {
namespace offsets {
struct SimpleCollator__Escape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Source = 0x0u;
    static constexpr ::std::size_t kField_Index = 0x8u;
    static constexpr ::std::size_t kField_Start = 0xCu;
    static constexpr ::std::size_t kField_End = 0x10u;
    static constexpr ::std::size_t kField_Optional = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimpleCollator__Escape_TypeDefinitionIndex = 42u;
#pragma pack(push, 1)
struct SimpleCollator__Escape {
    ::System::String* Source; // 0x0
    ::System::Int32 Index; // 0x8
    ::System::Int32 Start; // 0xC
    ::System::Int32 End; // 0x10
    ::System::Int32 Optional; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimpleCollator__Escape) == 0x18, "SimpleCollator__Escape size mismatch");
static_assert(offsetof(SimpleCollator__Escape, Source) == 0x0, "SimpleCollator__Escape.Source offset mismatch");
static_assert(offsetof(SimpleCollator__Escape, Index) == 0x8, "SimpleCollator__Escape.Index offset mismatch");
static_assert(offsetof(SimpleCollator__Escape, Start) == 0xC, "SimpleCollator__Escape.Start offset mismatch");
static_assert(offsetof(SimpleCollator__Escape, End) == 0x10, "SimpleCollator__Escape.End offset mismatch");
static_assert(offsetof(SimpleCollator__Escape, Optional) == 0x14, "SimpleCollator__Escape.Optional offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Globalization::Unicode
