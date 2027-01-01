#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct CaculateNodeData__CaculateNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6777u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaculateNodeData__CaculateNodeType : ::System::Int32 {
    None = 0,
    Value = 1,
    Ref = 2,
    Operator = 3,
};
static_assert(sizeof(CaculateNodeData__CaculateNodeType) == 0x4, "CaculateNodeData__CaculateNodeType enum size mismatch");
} // namespace UnityEngine::UI
