#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SealState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62871u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SealState : ::System::Int32 {
    Idle = 0,
    Rotate = 1,
    Move = 2,
};
static_assert(sizeof(SealState) == 0x4, "SealState enum size mismatch");
} // namespace RPG::Client
