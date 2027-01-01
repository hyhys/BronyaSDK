#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct EAirshipDriveType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62199u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EAirshipDriveType : ::System::Int32 {
    None = 0,
    Acceleration = 1,
    Deceleration = 2,
};
static_assert(sizeof(EAirshipDriveType) == 0x4, "EAirshipDriveType enum size mismatch");
} // namespace RPG::Client
