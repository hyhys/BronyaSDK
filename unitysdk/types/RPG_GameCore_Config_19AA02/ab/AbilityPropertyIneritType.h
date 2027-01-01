#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct AbilityPropertyIneritType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17128u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class AbilityPropertyIneritType : ::System::Int32 {
    None = 0,
    InheritOnCreate = 1,
    InheritCurrent = 2,
    KeepSync = 3,
    m_Count = 4,
};
static_assert(sizeof(AbilityPropertyIneritType) == 0x4, "AbilityPropertyIneritType enum size mismatch");
} // namespace RPG::GameCore
