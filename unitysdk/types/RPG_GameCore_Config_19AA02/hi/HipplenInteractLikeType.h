#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenInteractLikeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10692u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenInteractLikeType : ::System::Int32 {
    None = 0,
    Dislike = 1,
    Normal = 2,
    Like = 3,
};
static_assert(sizeof(HipplenInteractLikeType) == 0x4, "HipplenInteractLikeType enum size mismatch");
} // namespace RPG::GameCore
