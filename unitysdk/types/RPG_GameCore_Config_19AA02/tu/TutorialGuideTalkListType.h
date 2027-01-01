#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TutorialGuideTalkListType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25956u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialGuideTalkListType : ::System::Int32 {
    Common = 0,
    Rogue = 1,
};
static_assert(sizeof(TutorialGuideTalkListType) == 0x4, "TutorialGuideTalkListType enum size mismatch");
} // namespace RPG::GameCore
