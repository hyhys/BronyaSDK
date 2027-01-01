#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAvatarPropertyTargetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14300u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveAvatarPropertyTargetType : ::System::Int32 {
    None = 0,
    Self = 1,
    All = 2,
};
static_assert(sizeof(IdleLiveAvatarPropertyTargetType) == 0x4, "IdleLiveAvatarPropertyTargetType enum size mismatch");
} // namespace RPG::GameCore
