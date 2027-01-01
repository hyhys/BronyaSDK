#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct FAAIANKBNBE__EnableReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72363u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FAAIANKBNBE__EnableReason : ::System::Int32 {
    LittleGameSandbox = 0,
};
static_assert(sizeof(FAAIANKBNBE__EnableReason) == 0x4, "FAAIANKBNBE__EnableReason enum size mismatch");
