#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AvatarDemoType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13208u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AvatarDemoType : ::System::Int32 {
    Activity = 0,
    Normal = 1,
    Enhance = 2,
};
static_assert(sizeof(AvatarDemoType) == 0x4, "AvatarDemoType enum size mismatch");
} // namespace RPG::GameCore
