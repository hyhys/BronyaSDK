#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingBulletTrajectoryType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45507u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingBulletTrajectoryType : ::System::Int32 {
    Parabolic = 0,
    InPlace = 1,
    Straight = 2,
    Bezier = 3,
};
static_assert(sizeof(ChenLingBulletTrajectoryType) == 0x4, "ChenLingBulletTrajectoryType enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
