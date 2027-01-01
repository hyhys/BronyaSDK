#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct QuickBase__GameObjectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41884u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class QuickBase__GameObjectType : ::System::Int32 {
    Auto = 0,
    Obj_3D = 1,
    Obj_2D = 2,
    UI = 3,
};
static_assert(sizeof(QuickBase__GameObjectType) == 0x4, "QuickBase__GameObjectType enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
