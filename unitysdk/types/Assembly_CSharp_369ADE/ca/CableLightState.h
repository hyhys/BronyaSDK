#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct CableLightState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83247u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CableLightState : ::System::Int32 {
    UnConnect = 0,
    ActiveIn = 1,
    ActiveOut = 2,
};
static_assert(sizeof(CableLightState) == 0x4, "CableLightState enum size mismatch");
} // namespace RPG::Client::Prop
