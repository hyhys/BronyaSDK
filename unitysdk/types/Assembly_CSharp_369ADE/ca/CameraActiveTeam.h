#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraActiveTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72890u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraActiveTeam : ::System::Int32 {
    All = 0,
    TeamLight = 1,
    TeamDark = 2,
};
static_assert(sizeof(CameraActiveTeam) == 0x4, "CameraActiveTeam enum size mismatch");
} // namespace RPG::Client
