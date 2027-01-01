#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveNodeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10695u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IdleLiveNodeType : ::System::Int32 {
    Normal = 0,
    Elite = 1,
    Boss = 2,
    Event = 3,
};
static_assert(sizeof(IdleLiveNodeType) == 0x4, "IdleLiveNodeType enum size mismatch");
} // namespace RPG::GameCore
