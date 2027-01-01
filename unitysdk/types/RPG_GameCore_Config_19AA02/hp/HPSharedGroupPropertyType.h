#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HPSharedGroupPropertyType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25895u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HPSharedGroupPropertyType : ::System::Int32 {
    CurHP_MainAgent = 0,
    MaxHP_MainAgent = 1,
};
static_assert(sizeof(HPSharedGroupPropertyType) == 0x4, "HPSharedGroupPropertyType enum size mismatch");
} // namespace RPG::GameCore
