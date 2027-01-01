#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SilverWolfSubTabType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SilverWolfSubTabType : ::System::Int32 {
    None = 0,
    Exploration = 1,
    Shoot = 2,
    Raid = 3,
};
static_assert(sizeof(SilverWolfSubTabType) == 0x4, "SilverWolfSubTabType enum size mismatch");
} // namespace RPG::GameCore
