#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SpecialStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25597u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpecialStateType : ::System::Int32 {
    Enter = 0,
    FadeOut = 1,
    None = 2,
};
static_assert(sizeof(SpecialStateType) == 0x4, "SpecialStateType enum size mismatch");
} // namespace RPG::GameCore
