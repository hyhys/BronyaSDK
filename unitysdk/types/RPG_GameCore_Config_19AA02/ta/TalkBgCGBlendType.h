#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct TalkBgCGBlendType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25964u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class TalkBgCGBlendType : ::System::Int32 {
    BlackMask = 0,
    AlphaFade = 1,
    Cut = 2,
};
static_assert(sizeof(TalkBgCGBlendType) == 0x4, "TalkBgCGBlendType enum size mismatch");
} // namespace RPG::GameCore
