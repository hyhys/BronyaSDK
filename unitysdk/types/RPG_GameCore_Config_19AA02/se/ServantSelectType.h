#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ServantSelectType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18960u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ServantSelectType : ::System::Int32 {
    Forbidden = 0,
    Allow = 1,
    AllowWhenSummonerUnselectable = 2,
};
static_assert(sizeof(ServantSelectType) == 0x4, "ServantSelectType enum size mismatch");
} // namespace RPG::GameCore
