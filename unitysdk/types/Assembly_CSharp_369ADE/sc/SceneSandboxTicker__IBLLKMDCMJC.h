#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool {
namespace offsets {
struct SceneSandboxTicker__IBLLKMDCMJC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53990u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APALNFAKCLC = 0x0u;
    static constexpr ::std::size_t kField_IMDLGFPMPEK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SceneSandboxTicker__IBLLKMDCMJC_TypeDefinitionIndex = 53990u;
#pragma pack(push, 1)
struct SceneSandboxTicker__IBLLKMDCMJC {
    ::System::Int32 APALNFAKCLC; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::Action* IMDLGFPMPEK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SceneSandboxTicker__IBLLKMDCMJC) == 0x10, "SceneSandboxTicker__IBLLKMDCMJC size mismatch");
static_assert(offsetof(SceneSandboxTicker__IBLLKMDCMJC, APALNFAKCLC) == 0x0, "SceneSandboxTicker__IBLLKMDCMJC.APALNFAKCLC offset mismatch");
static_assert(offsetof(SceneSandboxTicker__IBLLKMDCMJC, IMDLGFPMPEK) == 0x8, "SceneSandboxTicker__IBLLKMDCMJC.IMDLGFPMPEK offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::SceneOptimizer::PVSSceneBudgetStatTool
