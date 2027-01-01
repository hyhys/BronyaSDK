#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AcheronPowerNodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75095u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AcheronPowerNodeState : ::System::Int32 {
    UnActive = 0,
    Active = 1,
    ActiveRed = 2,
};
static_assert(sizeof(AcheronPowerNodeState) == 0x4, "AcheronPowerNodeState enum size mismatch");
} // namespace RPG::Client
