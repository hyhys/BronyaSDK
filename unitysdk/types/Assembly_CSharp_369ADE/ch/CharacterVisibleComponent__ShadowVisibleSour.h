#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct CharacterVisibleComponent__ShadowVisibleSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59576u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CharacterVisibleComponent__ShadowVisibleSource : ::System::Int32 {
    Default = 0,
    Material = 1,
    m_Count = 2,
};
static_assert(sizeof(CharacterVisibleComponent__ShadowVisibleSource) == 0x4, "CharacterVisibleComponent__ShadowVisibleSource enum size mismatch");
} // namespace RPG::GameCore
