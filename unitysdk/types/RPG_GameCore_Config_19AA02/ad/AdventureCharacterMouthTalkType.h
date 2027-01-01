#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AdventureCharacterMouthTalkType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18218u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AdventureCharacterMouthTalkType : ::System::Int32 {
    Default = 0,
    EyeLight = 1,
    AtlasFace = 2,
};
static_assert(sizeof(AdventureCharacterMouthTalkType) == 0x4, "AdventureCharacterMouthTalkType enum size mismatch");
} // namespace RPG::GameCore
