#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace InControl {
namespace offsets {
struct InControlUpdateMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42447u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InControlUpdateMode : ::System::Int32 {
    Default = 0,
    FixedUpdate = 1,
    Manual = 2,
};
static_assert(sizeof(InControlUpdateMode) == 0x4, "InControlUpdateMode enum size mismatch");
} // namespace InControl
