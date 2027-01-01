#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct AlchemyPuzzleControlBtnOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82847u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AlchemyPuzzleControlBtnOperation : ::System::Int32 {
    Close = 0,
    Reset = 1,
};
static_assert(sizeof(AlchemyPuzzleControlBtnOperation) == 0x4, "AlchemyPuzzleControlBtnOperation enum size mismatch");
} // namespace RPG::Client::Prop
