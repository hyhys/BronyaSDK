#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct RuntimeCameraMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83469u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeCameraMode : ::System::Int32 {
    Follow = 0,
    Fix = 1,
    DirectionFollow = 2,
};
static_assert(sizeof(RuntimeCameraMode) == 0x4, "RuntimeCameraMode enum size mismatch");
} // namespace RPG::Client::Prop
