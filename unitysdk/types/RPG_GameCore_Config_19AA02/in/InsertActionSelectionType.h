#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct InsertActionSelectionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25809u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class InsertActionSelectionType : ::System::Int32 {
    Executing = 0,
    NextUnused = 1,
    ExecutingOrNextUnused = 2,
    AllUnused = 3,
    All = 4,
};
static_assert(sizeof(InsertActionSelectionType) == 0x4, "InsertActionSelectionType enum size mismatch");
} // namespace RPG::GameCore
