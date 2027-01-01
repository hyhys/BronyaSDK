#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::Prop {
namespace offsets {
struct ChimeraDuelMasterAnchorConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83022u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x0u;
    static constexpr ::std::size_t kField_MasterAnchor = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraDuelMasterAnchorConfig_TypeDefinitionIndex = 83022u;
#pragma pack(push, 1)
struct ChimeraDuelMasterAnchorConfig {
    ::System::UInt32 ID; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::UnityEngine::Transform* MasterAnchor; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraDuelMasterAnchorConfig) == 0x10, "ChimeraDuelMasterAnchorConfig size mismatch");
static_assert(offsetof(ChimeraDuelMasterAnchorConfig, ID) == 0x0, "ChimeraDuelMasterAnchorConfig.ID offset mismatch");
static_assert(offsetof(ChimeraDuelMasterAnchorConfig, MasterAnchor) == 0x8, "ChimeraDuelMasterAnchorConfig.MasterAnchor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
