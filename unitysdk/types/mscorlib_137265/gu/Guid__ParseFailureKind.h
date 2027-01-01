#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System {
namespace offsets {
struct Guid__ParseFailureKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 270u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Guid__ParseFailureKind : ::System::Int32 {
    None = 0,
    ArgumentNull = 1,
    Format = 2,
    FormatWithParameter = 3,
    NativeException = 4,
    FormatWithInnerException = 5,
};
static_assert(sizeof(Guid__ParseFailureKind) == 0x4, "Guid__ParseFailureKind enum size mismatch");
} // namespace System
