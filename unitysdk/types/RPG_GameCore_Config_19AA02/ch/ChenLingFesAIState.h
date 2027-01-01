#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesAIState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19211u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesAIState : ::System::Int32 {
    Wait = 0,
    Turn = 1,
    Move = 2,
};
static_assert(sizeof(ChenLingFesAIState) == 0x4, "ChenLingFesAIState enum size mismatch");
} // namespace RPG::GameCore
