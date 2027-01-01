#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PEPNFLNCDHG__EmoEnableSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59602u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PEPNFLNCDHG__EmoEnableSource : ::System::Int32 {
    Task = 0,
    HitState = 1,
    m_Count = 2,
};
static_assert(sizeof(PEPNFLNCDHG__EmoEnableSource) == 0x4, "PEPNFLNCDHG__EmoEnableSource enum size mismatch");
