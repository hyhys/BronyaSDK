#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MarbleShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17601u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MarbleShapeType : ::System::Int32 {
    Rect = 0,
    Circle = 1,
};
static_assert(sizeof(MarbleShapeType) == 0x4, "MarbleShapeType enum size mismatch");
} // namespace RPG::GameCore
