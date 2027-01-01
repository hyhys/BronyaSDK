#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Google::Protobuf::WellKnownTypes {
namespace offsets {
struct Syntax_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5459u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Syntax : ::System::Int32 {
    Proto2 = 0,
    Proto3 = 1,
};
static_assert(sizeof(Syntax) == 0x4, "Syntax enum size mismatch");
} // namespace Google::Protobuf::WellKnownTypes
