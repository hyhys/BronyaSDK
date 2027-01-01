#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct ToggleButton__InitialMemento_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75988u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsOn = 0x0u;
    static constexpr ::std::size_t kField_Interactable = 0x1u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ToggleButton__InitialMemento_TypeDefinitionIndex = 75988u;
#pragma pack(push, 1)
struct ToggleButton__InitialMemento {
    ::System::Boolean IsOn; // 0x0
    ::System::Boolean Interactable; // 0x1
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ToggleButton__InitialMemento) == 0x2, "ToggleButton__InitialMemento size mismatch");
static_assert(offsetof(ToggleButton__InitialMemento, IsOn) == 0x0, "ToggleButton__InitialMemento.IsOn offset mismatch");
static_assert(offsetof(ToggleButton__InitialMemento, Interactable) == 0x1, "ToggleButton__InitialMemento.Interactable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
