#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StanceWeakShowState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76517u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StanceWeakShowState : ::System::Int32 {
    Active = 0,
    Protected = 1,
};
static_assert(sizeof(StanceWeakShowState) == 0x4, "StanceWeakShowState enum size mismatch");
} // namespace RPG::Client
