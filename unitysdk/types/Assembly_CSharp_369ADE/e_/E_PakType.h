#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct E_PakType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61675u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class E_PakType : ::System::Int32 {
    DEV = 0,
    GM = 1,
    PRE = 2,
    CE = 3,
    BETA = 4,
    PROD = 5,
    PREbeta = 6,
};
static_assert(sizeof(E_PakType) == 0x4, "E_PakType enum size mismatch");
} // namespace RPG::GameCore
