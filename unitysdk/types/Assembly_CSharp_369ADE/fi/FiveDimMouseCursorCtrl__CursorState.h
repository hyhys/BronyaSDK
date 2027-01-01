#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimMouseCursorCtrl__CursorState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80804u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimMouseCursorCtrl__CursorState : ::System::Int32 {
    None = 0,
    Show = 1,
    Hide = 2,
};
static_assert(sizeof(FiveDimMouseCursorCtrl__CursorState) == 0x4, "FiveDimMouseCursorCtrl__CursorState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
