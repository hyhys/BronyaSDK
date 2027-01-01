#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct TransformPatrolAnimBehavior__AdditionalActionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73521u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TransformPatrolAnimBehavior__AdditionalActionType : ::System::Int32 {
    None = 0,
    RelativeTransform = 1,
    LookAt = 2,
    TriggerNode = 4,
};
static_assert(sizeof(TransformPatrolAnimBehavior__AdditionalActionType) == 0x4, "TransformPatrolAnimBehavior__AdditionalActionType enum size mismatch");
} // namespace RPG::Client
