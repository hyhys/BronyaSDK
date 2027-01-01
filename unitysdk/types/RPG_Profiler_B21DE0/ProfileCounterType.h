#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct ProfileCounterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProfileCounterType : ::System::Int32 {
    Unkown = 0,
    GameEntity = 1,
    TickedEntity = 2,
    TickComponent = 3,
    LateUpdateComponent = 4,
    TickEntityLOD0 = 5,
    TickEntityLOD1 = 6,
    TickEntityLOD2 = 7,
    TickEntityLOD3 = 8,
    TickEntityLOD4 = 9,
    EntityTypeBegin = 10,
    EntityTypeEnd = 20,
};
static_assert(sizeof(ProfileCounterType) == 0x4, "ProfileCounterType enum size mismatch");
} // namespace RPG
