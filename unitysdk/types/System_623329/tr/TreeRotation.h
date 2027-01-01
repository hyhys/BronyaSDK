#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Collections::Generic {
namespace offsets {
struct TreeRotation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3052u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TreeRotation : ::System::Byte {
    Left = 0u,
    LeftRight = 1u,
    Right = 2u,
    RightLeft = 3u,
};
static_assert(sizeof(TreeRotation) == 0x1, "TreeRotation enum size mismatch");
} // namespace System::Collections::Generic
