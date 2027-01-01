#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Motions {
namespace offsets {
struct MotionFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76891u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MotionFlag : ::System::UInt16 {
    Transform = 0u,
    Text = 1u,
};
static_assert(sizeof(MotionFlag) == 0x2, "MotionFlag enum size mismatch");
} // namespace RPG::Client::Motions
