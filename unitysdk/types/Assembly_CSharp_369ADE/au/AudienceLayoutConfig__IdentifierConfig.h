#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/np/NPCBodySize.h"

namespace RPG::Client {
namespace offsets {
struct AudienceLayoutConfig__IdentifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72310u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bodySize = 0x0u;
    static constexpr ::std::size_t kField_identifiers = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AudienceLayoutConfig__IdentifierConfig_TypeDefinitionIndex = 72310u;
#pragma pack(push, 1)
struct AudienceLayoutConfig__IdentifierConfig {
    ::RPG::GameCore::NPCBodySize bodySize; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::System::String*>* identifiers; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AudienceLayoutConfig__IdentifierConfig) == 0x10, "AudienceLayoutConfig__IdentifierConfig size mismatch");
static_assert(offsetof(AudienceLayoutConfig__IdentifierConfig, bodySize) == 0x0, "AudienceLayoutConfig__IdentifierConfig.bodySize offset mismatch");
static_assert(offsetof(AudienceLayoutConfig__IdentifierConfig, identifiers) == 0x8, "AudienceLayoutConfig__IdentifierConfig.identifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
