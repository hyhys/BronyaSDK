#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct InternalObjectTypeE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1171u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InternalObjectTypeE : ::System::Int32 {
    Empty = 0,
    Object = 1,
    Array = 2,
};
static_assert(sizeof(InternalObjectTypeE) == 0x4, "InternalObjectTypeE enum size mismatch");
} // namespace System::Runtime::Serialization::Formatters::Binary
