#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsPostSubmitType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14441u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsPostSubmitType : ::System::Int32 {
    Manual = 0,
    Auto = 1,
    Disabled = 2,
};
static_assert(sizeof(LimaoNewsPostSubmitType) == 0x4, "LimaoNewsPostSubmitType enum size mismatch");
} // namespace RPG::GameCore
