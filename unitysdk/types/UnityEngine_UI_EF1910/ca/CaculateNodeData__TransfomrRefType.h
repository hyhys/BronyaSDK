#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::UI {
namespace offsets {
struct CaculateNodeData__TransfomrRefType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6778u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CaculateNodeData__TransfomrRefType : ::System::Int32 {
    Width = 0,
    Height = 1,
};
static_assert(sizeof(CaculateNodeData__TransfomrRefType) == 0x4, "CaculateNodeData__TransfomrRefType enum size mismatch");
} // namespace UnityEngine::UI
