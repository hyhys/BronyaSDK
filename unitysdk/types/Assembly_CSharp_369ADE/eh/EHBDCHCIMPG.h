#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/StringHash.h"

namespace offsets {
struct EHBDCHCIMPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60123u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KKFABFLPAJG = 0x0u;
    static constexpr ::std::size_t kField_AFEACAKADHH = 0x8u;
    static constexpr ::std::size_t kField_EGJBJLEPACH = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EHBDCHCIMPG_TypeDefinitionIndex = 60123u;
#pragma pack(push, 1)
struct EHBDCHCIMPG {
    ::RPG::GameCore::StringHash KKFABFLPAJG; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* AFEACAKADHH; // 0x8
    ::System::Boolean EGJBJLEPACH; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EHBDCHCIMPG) == 0x18, "EHBDCHCIMPG size mismatch");
static_assert(offsetof(EHBDCHCIMPG, KKFABFLPAJG) == 0x0, "EHBDCHCIMPG.KKFABFLPAJG offset mismatch");
static_assert(offsetof(EHBDCHCIMPG, AFEACAKADHH) == 0x8, "EHBDCHCIMPG.AFEACAKADHH offset mismatch");
static_assert(offsetof(EHBDCHCIMPG, EGJBJLEPACH) == 0x10, "EHBDCHCIMPG.EGJBJLEPACH offset mismatch");
UNITYSDK_DIAG_POP
