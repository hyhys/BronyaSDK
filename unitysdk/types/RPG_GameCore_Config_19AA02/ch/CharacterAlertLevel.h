#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterAlertLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10747u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterAlertLevel : ::System::Int32 {
    None = 0,
    AlertNormal = 1,
    AlertFound = 2,
};
static_assert(sizeof(CharacterAlertLevel) == 0x4, "CharacterAlertLevel enum size mismatch");
} // namespace RPG::GameCore
