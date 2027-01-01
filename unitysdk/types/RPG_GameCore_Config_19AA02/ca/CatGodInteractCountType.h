#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct CatGodInteractCountType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10622u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CatGodInteractCountType : ::System::Int32 {
    Number = 0,
    UnlockCatTree = 1,
};
static_assert(sizeof(CatGodInteractCountType) == 0x4, "CatGodInteractCountType enum size mismatch");
} // namespace RPG::Client
