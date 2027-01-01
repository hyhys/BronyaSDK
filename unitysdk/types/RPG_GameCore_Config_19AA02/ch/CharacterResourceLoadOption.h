#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterResourceLoadOption_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17125u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterResourceLoadOption : ::System::Int32 {
    DefaultLoad = 0,
    DefaultUnload = 1,
    DynamicLoadOnAction = 2,
};
static_assert(sizeof(CharacterResourceLoadOption) == 0x4, "CharacterResourceLoadOption enum size mismatch");
} // namespace RPG::GameCore
