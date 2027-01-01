#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarChangeOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17919u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarChangeOption : ::System::UInt32 {
    None = 0u,
    InheritProperty = 1u,
    InheritAvatarBaseType = 2u,
    InheritDamageType = 4u,
    Option_Default = 3u,
};
static_assert(sizeof(AvatarChangeOption) == 0x4, "AvatarChangeOption enum size mismatch");
} // namespace RPG::GameCore
