#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterEnhancedStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25844u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterEnhancedStateType : ::System::Int32 {
    Normal = 0,
    YukongV2 = 1,
};
static_assert(sizeof(CharacterEnhancedStateType) == 0x4, "CharacterEnhancedStateType enum size mismatch");
} // namespace RPG::GameCore
