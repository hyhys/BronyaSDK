#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LittleGameEventSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19667u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LittleGameEventSourceType : ::System::Int32 {
    ContextSelf = 0,
    LevelGraph = 1,
    SpecificEntity = 2,
};
static_assert(sizeof(LittleGameEventSourceType) == 0x4, "LittleGameEventSourceType enum size mismatch");
} // namespace RPG::GameCore
