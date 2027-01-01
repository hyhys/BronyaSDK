#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PixAirStageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12546u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PixAirStageType : ::System::Int32 {
    None = 0,
    Tutorial = 1,
    Normal = 2,
    Challenge = 3,
    TutorialDemo = 4,
};
static_assert(sizeof(PixAirStageType) == 0x4, "PixAirStageType enum size mismatch");
} // namespace RPG::GameCore
