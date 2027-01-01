#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesCellType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19213u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingFesCellType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Walk = 2,
    Start = 3,
    End = 4,
    Locked = 5,
};
static_assert(sizeof(ChenLingFesCellType) == 0x4, "ChenLingFesCellType enum size mismatch");
} // namespace RPG::GameCore
