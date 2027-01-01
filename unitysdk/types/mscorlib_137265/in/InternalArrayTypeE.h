#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalArrayTypeE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1173u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalArrayTypeE : ::System::Int32 {
    Empty = 0,
    Single = 1,
    Jagged = 2,
    Rectangular = 3,
    Base64 = 4,
};
static_assert(sizeof(InternalArrayTypeE) == 0x4, "InternalArrayTypeE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
