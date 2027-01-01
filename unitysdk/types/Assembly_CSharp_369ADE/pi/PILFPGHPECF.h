#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct PILFPGHPECF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56262u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEMFCJCKOKC = 0x0u;
    static constexpr ::std::size_t kField_FAHLGFCIDMN = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PILFPGHPECF_TypeDefinitionIndex = 56262u;
#pragma pack(push, 1)
struct PILFPGHPECF {
    ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* FEMFCJCKOKC; // 0x0
    ::CPCJHAMKGKC* FAHLGFCIDMN; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PILFPGHPECF) == 0x10, "PILFPGHPECF size mismatch");
static_assert(offsetof(PILFPGHPECF, FEMFCJCKOKC) == 0x0, "PILFPGHPECF.FEMFCJCKOKC offset mismatch");
static_assert(offsetof(PILFPGHPECF, FAHLGFCIDMN) == 0x8, "PILFPGHPECF.FAHLGFCIDMN offset mismatch");
UNITYSDK_DIAG_POP
