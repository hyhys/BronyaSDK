#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhainonPowerNodeState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhainonPowerNodeState : ::System::Int32 {
    UnActive = 0,
    Active = 1,
    ActiveRed = 2,
};
static_assert(sizeof(PhainonPowerNodeState) == 0x4, "PhainonPowerNodeState enum size mismatch");
} // namespace RPG::Client
