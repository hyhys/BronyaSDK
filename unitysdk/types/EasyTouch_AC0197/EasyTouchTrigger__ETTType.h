#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HedgehogTeam::EasyTouch {
namespace offsets {
struct EasyTouchTrigger__ETTType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41879u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EasyTouchTrigger__ETTType : ::System::Int32 {
    Object3D = 0,
    UI = 1,
};
static_assert(sizeof(EasyTouchTrigger__ETTType) == 0x4, "EasyTouchTrigger__ETTType enum size mismatch");
} // namespace HedgehogTeam::EasyTouch
