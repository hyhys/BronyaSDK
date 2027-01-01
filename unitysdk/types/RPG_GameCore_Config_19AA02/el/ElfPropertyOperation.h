#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ElfPropertyOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19267u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ElfPropertyOperation : ::System::Int32 {
    Replace = 0,
    Add = 1,
    Multiply = 2,
};
static_assert(sizeof(ElfPropertyOperation) == 0x4, "ElfPropertyOperation enum size mismatch");
} // namespace RPG::GameCore
