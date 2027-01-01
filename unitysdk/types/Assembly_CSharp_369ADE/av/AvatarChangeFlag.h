#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarChangeFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58580u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarChangeFlag : ::System::Int32 {
    DestroyOldAvatar = 1,
};
static_assert(sizeof(AvatarChangeFlag) == 0x4, "AvatarChangeFlag enum size mismatch");
} // namespace RPG::GameCore
