#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EvolveBuildGearManager__EvolveBuildSelectPriority_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58405u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EvolveBuildGearManager__EvolveBuildSelectPriority : ::System::Byte {
    Evolve = 5u,
    Resonance = 4u,
    Upgrade = 2u,
    Normal = 1u,
};
static_assert(sizeof(EvolveBuildGearManager__EvolveBuildSelectPriority) == 0x1, "EvolveBuildGearManager__EvolveBuildSelectPriority enum size mismatch");
} // namespace RPG::GameCore
