#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterVisiblityFollowFlag.h"

namespace offsets {
struct GDBHCNLLPAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57819u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ILDAAHNKMHL = 0x0u;
    static constexpr ::std::size_t kField_IGKONILBPEO = 0x8u;
    static constexpr ::std::size_t kField_HFLDHJHJNCF = 0x10u;
    static constexpr ::std::size_t kField_BDNAGGIPGGN = 0x18u;
    static constexpr ::std::size_t kField_FEDLPCHHOEG = 0x19u;
    static constexpr ::std::size_t kField_KPNGMCPOMHJ = 0x1Cu;
    static constexpr ::std::size_t kField_KPAAEDABMDD = 0x20u;
    static constexpr ::std::size_t kField_FCKCHPNEEKB = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDBHCNLLPAG_TypeDefinitionIndex = 57819u;
#pragma pack(push, 1)
struct GDBHCNLLPAG {
    ::System::String* ILDAAHNKMHL; // 0x0
    ::RPG::GameCore::GameEntity* IGKONILBPEO; // 0x8
    ::System::String* HFLDHJHJNCF; // 0x10
    ::System::Boolean BDNAGGIPGGN; // 0x18
    ::System::Boolean FEDLPCHHOEG; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 KPNGMCPOMHJ; // 0x1C
    ::RPG::GameCore::CharacterVisiblityFollowFlag KPAAEDABMDD; // 0x20
    ::std::uint8_t _pad_0x22[0x6];
    ::RPG::GameCore::GameEntity* FCKCHPNEEKB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDBHCNLLPAG) == 0x30, "GDBHCNLLPAG size mismatch");
static_assert(offsetof(GDBHCNLLPAG, ILDAAHNKMHL) == 0x0, "GDBHCNLLPAG.ILDAAHNKMHL offset mismatch");
static_assert(offsetof(GDBHCNLLPAG, IGKONILBPEO) == 0x8, "GDBHCNLLPAG.IGKONILBPEO offset mismatch");
static_assert(offsetof(GDBHCNLLPAG, HFLDHJHJNCF) == 0x10, "GDBHCNLLPAG.HFLDHJHJNCF offset mismatch");
static_assert(offsetof(GDBHCNLLPAG, BDNAGGIPGGN) == 0x18, "GDBHCNLLPAG.BDNAGGIPGGN offset mismatch");
static_assert(offsetof(GDBHCNLLPAG, FEDLPCHHOEG) == 0x19, "GDBHCNLLPAG.FEDLPCHHOEG offset mismatch");
static_assert(offsetof(GDBHCNLLPAG, KPNGMCPOMHJ) == 0x1C, "GDBHCNLLPAG.KPNGMCPOMHJ offset mismatch");
static_assert(offsetof(GDBHCNLLPAG, KPAAEDABMDD) == 0x20, "GDBHCNLLPAG.KPAAEDABMDD offset mismatch");
static_assert(offsetof(GDBHCNLLPAG, FCKCHPNEEKB) == 0x28, "GDBHCNLLPAG.FCKCHPNEEKB offset mismatch");
UNITYSDK_DIAG_POP
