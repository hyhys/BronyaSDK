#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EFollowFreezeSpace_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71572u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EFollowFreezeSpace : ::System::Int32 {
    World = 0,
    Entity = 1,
};
static_assert(sizeof(EFollowFreezeSpace) == 0x4, "EFollowFreezeSpace enum size mismatch");
} // namespace RPG::Client
