#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MANCPDFHDHO__RF_RPGDemoMoveComponent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38771u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MANCPDFHDHO__RF_RPGDemoMoveComponent : ::System::Byte {
    MoveDir = 1u,
    MoveSpeed = 2u,
    Max = 3u,
};
static_assert(sizeof(MANCPDFHDHO__RF_RPGDemoMoveComponent) == 0x1, "MANCPDFHDHO__RF_RPGDemoMoveComponent enum size mismatch");
