#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct StageState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64016u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StageState : ::System::Int32 {
    None = 0,
    Lock = 1,
    Todo = 2,
    Doing = 3,
    Done = 4,
};
static_assert(sizeof(StageState) == 0x4, "StageState enum size mismatch");
} // namespace RPG::Client
