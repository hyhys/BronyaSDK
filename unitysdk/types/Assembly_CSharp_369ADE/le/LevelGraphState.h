#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelGraphState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60213u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LevelGraphState : ::System::Int32 {
    Unknow = 0,
    Init = 1,
    Ready = 2,
    Executing = 3,
    Finish = 4,
};
static_assert(sizeof(LevelGraphState) == 0x4, "LevelGraphState enum size mismatch");
} // namespace RPG::GameCore
