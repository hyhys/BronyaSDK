#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TutorialBlockType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71396u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TutorialBlockType : ::System::Int32 {
    Auto = 0,
    Normal = 1,
    Battle = 2,
};
static_assert(sizeof(TutorialBlockType) == 0x4, "TutorialBlockType enum size mismatch");
} // namespace RPG::Client
