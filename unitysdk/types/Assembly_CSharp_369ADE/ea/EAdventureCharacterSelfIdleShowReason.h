#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EAdventureCharacterSelfIdleShowReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59376u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAdventureCharacterSelfIdleShowReason : ::System::Int32 {
    Default = 0,
    Task = 1,
    PhotoGraph = 2,
    PetDiy = 3,
    PetParty = 4,
};
static_assert(sizeof(EAdventureCharacterSelfIdleShowReason) == 0x4, "EAdventureCharacterSelfIdleShowReason enum size mismatch");
} // namespace RPG::GameCore
