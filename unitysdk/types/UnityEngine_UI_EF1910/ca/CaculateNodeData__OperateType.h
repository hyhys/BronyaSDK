#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct CaculateNodeData__OperateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6779u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaculateNodeData__OperateType : ::System::Int32 {
    Add = 0,
    Subtraction = 1,
    multiply = 2,
    Division = 3,
};
static_assert(sizeof(CaculateNodeData__OperateType) == 0x4, "CaculateNodeData__OperateType enum size mismatch");
} // namespace UnityEngine::UI
