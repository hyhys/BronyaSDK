#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GBJHOMFKNDE__RF_TransformComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38433u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GBJHOMFKNDE__RF_TransformComponent : ::System::Byte {
    Position = 1u,
    Rotation = 2u,
    Scale = 4u,
    Max = 7u,
};
static_assert(sizeof(GBJHOMFKNDE__RF_TransformComponent) == 0x1, "GBJHOMFKNDE__RF_TransformComponent enum size mismatch");
