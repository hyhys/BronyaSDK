#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TransformPatrolAnimBehavior__ControlledAnimatorParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73522u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformPatrolAnimBehavior__ControlledAnimatorParameter : ::System::Int32 {
    None = 0,
    CurrentPatrolPoint = 1,
    SpeedRatio = 2,
    Stay = 4,
};
static_assert(sizeof(TransformPatrolAnimBehavior__ControlledAnimatorParameter) == 0x4, "TransformPatrolAnimBehavior__ControlledAnimatorParameter enum size mismatch");
} // namespace RPG::Client
