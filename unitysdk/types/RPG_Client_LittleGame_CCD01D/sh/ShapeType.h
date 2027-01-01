#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::Marble {
namespace offsets {
struct ShapeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44724u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShapeType : ::System::Int32 {
    Circle = 0,
    Rect = 1,
};
static_assert(sizeof(ShapeType) == 0x4, "ShapeType enum size mismatch");
} // namespace RPG::Client::LittleGame::Marble
