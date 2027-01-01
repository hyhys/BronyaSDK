#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGTools::Timeline {
namespace offsets {
struct GuijiDiceRollClip__GuijiDiceRollResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50021u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class GuijiDiceRollClip__GuijiDiceRollResultType : ::System::Int32 {
    BigSuccess = 0,
    Success = 1,
    Miss = 2,
};
static_assert(sizeof(GuijiDiceRollClip__GuijiDiceRollResultType) == 0x4, "GuijiDiceRollClip__GuijiDiceRollResultType enum size mismatch");
} // namespace RPGTools::Timeline
