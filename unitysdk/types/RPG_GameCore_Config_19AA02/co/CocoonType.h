#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CocoonType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12994u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CocoonType : ::System::Int32 {
    TYPE_NONE = 0,
    TYPE_NORMAL = 1,
    TYPE_WEEK = 2,
    TYPE_RELIC = 3,
};
static_assert(sizeof(CocoonType) == 0x4, "CocoonType enum size mismatch");
} // namespace RPG::GameCore
