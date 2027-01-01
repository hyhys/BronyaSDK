#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableHashSet_1__CountType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6631u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ImmutableHashSet_1__CountType : ::System::Int32 {
    Adjustment = 0,
    FinalValue = 1,
};
static_assert(sizeof(ImmutableHashSet_1__CountType) == 0x4, "ImmutableHashSet_1__CountType enum size mismatch");
} // namespace System::Collections::Immutable
