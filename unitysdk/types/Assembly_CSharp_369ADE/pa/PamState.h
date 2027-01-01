#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PamState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69557u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PamState : ::System::Int32 {
    None = 0,
    Move = 1,
    Action = 2,
    Done = 3,
};
static_assert(sizeof(PamState) == 0x4, "PamState enum size mismatch");
} // namespace RPG::Client
