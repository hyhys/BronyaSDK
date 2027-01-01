#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::EventSystems {
namespace offsets {
struct MoveDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6971u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MoveDirection : ::System::Int32 {
    Left = 0,
    Up = 1,
    Right = 2,
    Down = 3,
    None = 4,
};
static_assert(sizeof(MoveDirection) == 0x4, "MoveDirection enum size mismatch");
} // namespace UnityEngine::EventSystems
