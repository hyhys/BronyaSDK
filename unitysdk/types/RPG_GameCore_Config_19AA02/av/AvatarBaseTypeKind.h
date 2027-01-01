#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarBaseTypeKind_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10737u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarBaseTypeKind : ::System::UInt32 {
    Main = 1u,
    Sub = 2u,
    Dynamic = 4u,
    Latest = 8u,
    MainAndSub = 3u,
    All = 7u,
};
static_assert(sizeof(AvatarBaseTypeKind) == 0x4, "AvatarBaseTypeKind enum size mismatch");
} // namespace RPG::GameCore
