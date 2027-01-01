#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ChenLingTableSceneType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75762u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingTableSceneType : ::System::Int32 {
    Invalid = 0,
    Prepare = 1,
    Battle = 2,
};
static_assert(sizeof(ChenLingTableSceneType) == 0x4, "ChenLingTableSceneType enum size mismatch");
} // namespace RPG::Client
