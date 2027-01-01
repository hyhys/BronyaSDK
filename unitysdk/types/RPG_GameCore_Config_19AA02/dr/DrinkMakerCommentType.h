#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCommentType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13633u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DrinkMakerCommentType : ::System::Int32 {
    Unsatisfactory = 1,
    Satisfactory = 2,
};
static_assert(sizeof(DrinkMakerCommentType) == 0x4, "DrinkMakerCommentType enum size mismatch");
} // namespace RPG::GameCore
