#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct EDPHMDDGGGL__StoryCharacterType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63254u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EDPHMDDGGGL__StoryCharacterType : ::System::Int32 {
    StoryNPC = 0,
    StoryProp = 1,
    InValid = 2,
};
static_assert(sizeof(EDPHMDDGGGL__StoryCharacterType) == 0x4, "EDPHMDDGGGL__StoryCharacterType enum size mismatch");
