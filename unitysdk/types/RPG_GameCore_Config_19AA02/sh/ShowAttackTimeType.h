#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ShowAttackTimeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25802u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ShowAttackTimeType : ::System::Int32 {
    Default = 0,
    Elation = 1,
};
static_assert(sizeof(ShowAttackTimeType) == 0x4, "ShowAttackTimeType enum size mismatch");
} // namespace RPG::GameCore
