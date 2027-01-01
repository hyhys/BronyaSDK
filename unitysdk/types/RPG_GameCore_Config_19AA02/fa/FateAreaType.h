#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateAreaType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11896u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateAreaType : ::System::Int32 {
    None = 0,
    Guide = 1,
    Train = 2,
    Formal = 3,
};
static_assert(sizeof(FateAreaType) == 0x4, "FateAreaType enum size mismatch");
} // namespace RPG::GameCore
