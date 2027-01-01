#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct AvatarRankControl__ShowAvatarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74233u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarRankControl__ShowAvatarType : ::System::Int32 {
    Dither = 0,
    Dissolve = 1,
};
static_assert(sizeof(AvatarRankControl__ShowAvatarType) == 0x4, "AvatarRankControl__ShowAvatarType enum size mismatch");
} // namespace RPG::Client
