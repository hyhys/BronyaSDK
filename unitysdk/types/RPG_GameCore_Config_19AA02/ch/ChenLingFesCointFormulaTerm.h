#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesCointFormulaTerm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25684u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesCointFormulaTerm : ::System::Int32 {
    ExtraCoinNum = 0,
    ExtraMutiplier = 1,
};
static_assert(sizeof(ChenLingFesCointFormulaTerm) == 0x4, "ChenLingFesCointFormulaTerm enum size mismatch");
} // namespace RPG::GameCore
