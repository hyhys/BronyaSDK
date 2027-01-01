#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct EImpactType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44554u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EImpactType : ::System::Int32 {
    Unknown = 0,
    CarCollision = 1,
};
static_assert(sizeof(EImpactType) == 0x4, "EImpactType enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
