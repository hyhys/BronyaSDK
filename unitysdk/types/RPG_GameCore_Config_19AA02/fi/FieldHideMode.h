#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FieldHideMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17019u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FieldHideMode : ::System::Int32 {
    All = 9,
    Sphere = 8,
    NoHide = 0,
};
static_assert(sizeof(FieldHideMode) == 0x4, "FieldHideMode enum size mismatch");
} // namespace RPG::GameCore
