#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LimaoNewsCityType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14465u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class LimaoNewsCityType : ::System::Int32 {
    None = 0,
    DuomensionCity = 1,
    Astropolis = 2,
};
static_assert(sizeof(LimaoNewsCityType) == 0x4, "LimaoNewsCityType enum size mismatch");
} // namespace RPG::GameCore
