#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InsertActionCheckType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25810u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertActionCheckType : ::System::Int32 {
    Any = 0,
    All = 1,
};
static_assert(sizeof(InsertActionCheckType) == 0x4, "InsertActionCheckType enum size mismatch");
} // namespace RPG::GameCore
