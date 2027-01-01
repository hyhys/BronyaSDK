#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DebugGUIManager__HLCCCPEMPAE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71484u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugGUIManager__HLCCCPEMPAE_TypeDefinitionIndex = 71484u;
#pragma pack(push, 1)
struct DebugGUIManager__HLCCCPEMPAE {
    ::System::Boolean IOBJFEJFLJP; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugGUIManager__HLCCCPEMPAE) == 0x1, "DebugGUIManager__HLCCCPEMPAE size mismatch");
static_assert(offsetof(DebugGUIManager__HLCCCPEMPAE, IOBJFEJFLJP) == 0x0, "DebugGUIManager__HLCCCPEMPAE.IOBJFEJFLJP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
