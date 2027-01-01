#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct PhotoGraphAimUnitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72591u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhotoGraphAimUnitType : ::System::Int32 {
    AimInfo = 0,
    AimPoint = 1,
    AimGiantTarget = 2,
};
static_assert(sizeof(PhotoGraphAimUnitType) == 0x4, "PhotoGraphAimUnitType enum size mismatch");
} // namespace RPG::Client
