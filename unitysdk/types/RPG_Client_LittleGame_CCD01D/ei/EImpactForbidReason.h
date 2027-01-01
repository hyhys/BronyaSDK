#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct EImpactForbidReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44553u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EImpactForbidReason : ::System::Int32 {
    None = 0,
    Ultimate = 1,
    Slam = 2,
    KnockUp = 4,
};
static_assert(sizeof(EImpactForbidReason) == 0x4, "EImpactForbidReason enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
