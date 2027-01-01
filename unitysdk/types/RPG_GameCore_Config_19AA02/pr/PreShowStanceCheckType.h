#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct PreShowStanceCheckType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25885u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PreShowStanceCheckType : ::System::Int32 {
    Default = 0,
    NormalOrRed = 1,
    Normal = 2,
    Red = 3,
    NormalAndRed = 4,
};
static_assert(sizeof(PreShowStanceCheckType) == 0x4, "PreShowStanceCheckType enum size mismatch");
} // namespace RPG::GameCore
