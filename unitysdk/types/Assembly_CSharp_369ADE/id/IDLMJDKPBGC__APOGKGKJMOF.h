#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct IDLMJDKPBGC__APOGKGKJMOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AKNDNKLBFCL = 0x0u;
    static constexpr ::std::size_t kField_OHDIBEDDKEL = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDLMJDKPBGC__APOGKGKJMOF_TypeDefinitionIndex = 80446u;
#pragma pack(push, 1)
struct IDLMJDKPBGC__APOGKGKJMOF {
    ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* AKNDNKLBFCL; // 0x0
    ::RPG::GameCore::FiveDimVCameraBlendConfig* OHDIBEDDKEL; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDLMJDKPBGC__APOGKGKJMOF) == 0x10, "IDLMJDKPBGC__APOGKGKJMOF size mismatch");
static_assert(offsetof(IDLMJDKPBGC__APOGKGKJMOF, AKNDNKLBFCL) == 0x0, "IDLMJDKPBGC__APOGKGKJMOF.AKNDNKLBFCL offset mismatch");
static_assert(offsetof(IDLMJDKPBGC__APOGKGKJMOF, OHDIBEDDKEL) == 0x8, "IDLMJDKPBGC__APOGKGKJMOF.OHDIBEDDKEL offset mismatch");
UNITYSDK_DIAG_POP
