#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct KLEFGGIHGMI__RootVisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77268u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class KLEFGGIHGMI__RootVisibleReason : ::System::Int32 {
    BlockVisible = 0,
    BlockVisionState = 1,
    BlockHLODShow = 2,
};
static_assert(sizeof(KLEFGGIHGMI__RootVisibleReason) == 0x4, "KLEFGGIHGMI__RootVisibleReason enum size mismatch");
