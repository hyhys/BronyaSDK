#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct Collision2DShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55984u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class Collision2DShapeType : ::System::Int32 {
    Point = 0,
    Circle = 1,
    Rect = 2,
    Arc = 3,
    m_Count = 4,
};
static_assert(sizeof(Collision2DShapeType) == 0x4, "Collision2DShapeType enum size mismatch");
} // namespace RPG::GameCore
