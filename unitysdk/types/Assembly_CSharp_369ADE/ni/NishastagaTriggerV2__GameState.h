#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct NishastagaTriggerV2__GameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83643u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NishastagaTriggerV2__GameState : ::System::Int32 {
    Unknown = 0,
    Ready = 1,
    ReadyToStart = 2,
    Start = 3,
    Finished = 4,
};
static_assert(sizeof(NishastagaTriggerV2__GameState) == 0x4, "NishastagaTriggerV2__GameState enum size mismatch");
} // namespace RPG::Client::Prop
