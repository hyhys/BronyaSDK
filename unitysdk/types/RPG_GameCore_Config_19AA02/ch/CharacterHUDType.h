#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterHUDType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17151u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterHUDType : ::System::Int32 {
    Unknown = 0,
    Default = 1,
    GodPhainon = 2,
    SilverWolf999 = 3,
};
static_assert(sizeof(CharacterHUDType) == 0x4, "CharacterHUDType enum size mismatch");
} // namespace RPG::GameCore
