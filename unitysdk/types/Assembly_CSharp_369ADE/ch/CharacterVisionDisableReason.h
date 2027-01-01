#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisionDisableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59335u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterVisionDisableReason : ::System::Int32 {
    Task = 1,
    RemoteControl = 2,
    LevelConfig = 4,
};
static_assert(sizeof(CharacterVisionDisableReason) == 0x4, "CharacterVisionDisableReason enum size mismatch");
} // namespace RPG::GameCore
