#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct NPCBornType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10783u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class NPCBornType : ::System::Int32 {
    Permanent = 1,
    Mission = 2,
};
static_assert(sizeof(NPCBornType) == 0x4, "NPCBornType enum size mismatch");
} // namespace RPG::GameCore
