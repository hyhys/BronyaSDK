#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraDataAndFlags__RoamingStyle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72711u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraDataAndFlags__RoamingStyle : ::System::Int32 {
    None = 0,
    ThridPerson = 1,
    FirstPerson = 2,
    ThridPersonLocked = 3,
    TrackRoaming = 4,
};
static_assert(sizeof(CameraDataAndFlags__RoamingStyle) == 0x4, "CameraDataAndFlags__RoamingStyle enum size mismatch");
} // namespace RPG::Client
