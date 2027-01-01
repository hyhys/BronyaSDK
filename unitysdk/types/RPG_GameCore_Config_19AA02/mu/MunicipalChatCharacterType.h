#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MunicipalChatCharacterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17697u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MunicipalChatCharacterType : ::System::Int32 {
    NormalNpc = 0,
    AssemNpc = 1,
    Prop = 2,
};
static_assert(sizeof(MunicipalChatCharacterType) == 0x4, "MunicipalChatCharacterType enum size mismatch");
} // namespace RPG::GameCore
