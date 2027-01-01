#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct EraStateType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25741u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EraStateType : ::System::Int32 {
    State01 = 0,
    State02 = 1,
};
static_assert(sizeof(EraStateType) == 0x4, "EraStateType enum size mismatch");
} // namespace RPG::GameCore
