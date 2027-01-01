#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Option_T3977_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3977u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Option_T3977 : ::System::Int32 {
    NullChecks = 1,
    ArrayBoundsChecks = 2,
    DivideByZeroChecks = 3,
};
static_assert(sizeof(Option_T3977) == 0x4, "Option_T3977 enum size mismatch");
} // namespace Unity::IL2CPP::CompilerServices
