#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SkillLayerType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60042u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkillLayerType : ::System::Int32 {
    Normal = 0,
    Parent = 1,
    Child = 2,
};
static_assert(sizeof(SkillLayerType) == 0x4, "SkillLayerType enum size mismatch");
} // namespace RPG::GameCore
