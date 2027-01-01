#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterForceVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59583u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterForceVisibleReason : ::System::Byte {
    Default = 0u,
    ViewMode = 1u,
    Task = 2u,
};
static_assert(sizeof(CharacterForceVisibleReason) == 0x1, "CharacterForceVisibleReason enum size mismatch");
} // namespace RPG::GameCore
