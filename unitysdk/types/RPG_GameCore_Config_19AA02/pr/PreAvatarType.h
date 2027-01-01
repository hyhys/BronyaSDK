#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PreAvatarType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15080u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreAvatarType : ::System::Int32 {
    INVALID = 0,
    PRERELEASE = 1,
    REMASTER = 2,
};
static_assert(sizeof(PreAvatarType) == 0x4, "PreAvatarType enum size mismatch");
} // namespace RPG::GameCore
