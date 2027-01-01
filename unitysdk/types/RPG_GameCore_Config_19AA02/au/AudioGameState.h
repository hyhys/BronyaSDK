#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AudioGameState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16972u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AudioGameState : ::System::Int32 {
    Unknow = 0,
    Adventure = 1,
    Battle = 3,
    CutScene = 2,
    Menu = 6,
    JukeBox = 7,
};
static_assert(sizeof(AudioGameState) == 0x4, "AudioGameState enum size mismatch");
} // namespace RPG::GameCore
