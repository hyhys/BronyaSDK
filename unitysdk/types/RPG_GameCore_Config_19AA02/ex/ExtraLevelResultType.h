#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ExtraLevelResultType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11547u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ExtraLevelResultType : ::System::Int32 {
    None = 0,
    ComicUnlock = 1,
    ForumComment = 2,
};
static_assert(sizeof(ExtraLevelResultType) == 0x4, "ExtraLevelResultType enum size mismatch");
} // namespace RPG::GameCore
