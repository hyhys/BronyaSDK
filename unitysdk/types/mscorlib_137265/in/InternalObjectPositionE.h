#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalObjectPositionE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1172u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalObjectPositionE : ::System::Int32 {
    Empty = 0,
    Top = 1,
    Child = 2,
    Headers = 3,
};
static_assert(sizeof(InternalObjectPositionE) == 0x4, "InternalObjectPositionE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
