#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarRowWrapperDeriveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59230u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarRowWrapperDeriveType : ::System::Int32 {
    None = 0,
    GridFightAvatar = 1,
};
static_assert(sizeof(AvatarRowWrapperDeriveType) == 0x4, "AvatarRowWrapperDeriveType enum size mismatch");
} // namespace RPG::GameCore
