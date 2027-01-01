#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CameraLerpBackType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72800u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraLerpBackType : ::System::Int32 {
    None = 0,
    Slow = 1,
    Fast = 2,
};
static_assert(sizeof(CameraLerpBackType) == 0x4, "CameraLerpBackType enum size mismatch");
} // namespace RPG::Client
