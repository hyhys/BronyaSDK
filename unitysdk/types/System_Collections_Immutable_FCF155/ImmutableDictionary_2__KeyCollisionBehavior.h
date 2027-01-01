#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Immutable {
namespace offsets {
struct ImmutableDictionary_2__KeyCollisionBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6653u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

enum class ImmutableDictionary_2__KeyCollisionBehavior : ::System::Int32 {
    SetValue = 0,
    Skip = 1,
    ThrowIfValueDifferent = 2,
    ThrowAlways = 3,
};
static_assert(sizeof(ImmutableDictionary_2__KeyCollisionBehavior) == 0x4, "ImmutableDictionary_2__KeyCollisionBehavior enum size mismatch");
} // namespace System::Collections::Immutable
