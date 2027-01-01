#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PauseDialogTabEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74845u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PauseDialogTabEnum : ::System::Int32 {
    None = 0,
    Stage = 1,
    Custom = 2,
    Fate = 3,
    Audio = 4,
    Hotkeys = 5,
    OtherSetting = 6,
};
static_assert(sizeof(PauseDialogTabEnum) == 0x4, "PauseDialogTabEnum enum size mismatch");
} // namespace RPG::Client
