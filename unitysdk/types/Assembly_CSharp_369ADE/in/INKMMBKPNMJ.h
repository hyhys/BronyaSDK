#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpecialBPDisplayStyle.h"

namespace offsets {
struct INKMMBKPNMJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59254u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DFKJCMCDMEI = 0x0u;
    static constexpr ::std::size_t kField_IFNAGLOMHBK = 0x8u;
    static constexpr ::std::size_t kField_PKAOFONGEOD = 0x10u;
    static constexpr ::std::size_t kField_CONJNAGLPDO = 0x18u;
    static constexpr ::std::size_t kField_IMMKHFDJNDM = 0x1Cu;
    static constexpr ::std::size_t kField_AALMDFKKIMK = 0x20u;
    static constexpr ::std::size_t kField_EEMOLALELEI = 0x28u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t INKMMBKPNMJ_TypeDefinitionIndex = 59254u;
#pragma pack(push, 1)
struct INKMMBKPNMJ {
    ::System::Boolean DFKJCMCDMEI; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::String* IFNAGLOMHBK; // 0x8
    ::System::String* PKAOFONGEOD; // 0x10
    ::RPG::GameCore::SpecialBPDisplayStyle CONJNAGLPDO; // 0x18
    ::System::Boolean IMMKHFDJNDM; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Int32 AALMDFKKIMK; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::TurnBasedModifierInstance* EEMOLALELEI; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(INKMMBKPNMJ) == 0x30, "INKMMBKPNMJ size mismatch");
static_assert(offsetof(INKMMBKPNMJ, DFKJCMCDMEI) == 0x0, "INKMMBKPNMJ.DFKJCMCDMEI offset mismatch");
static_assert(offsetof(INKMMBKPNMJ, IFNAGLOMHBK) == 0x8, "INKMMBKPNMJ.IFNAGLOMHBK offset mismatch");
static_assert(offsetof(INKMMBKPNMJ, PKAOFONGEOD) == 0x10, "INKMMBKPNMJ.PKAOFONGEOD offset mismatch");
static_assert(offsetof(INKMMBKPNMJ, CONJNAGLPDO) == 0x18, "INKMMBKPNMJ.CONJNAGLPDO offset mismatch");
static_assert(offsetof(INKMMBKPNMJ, IMMKHFDJNDM) == 0x1C, "INKMMBKPNMJ.IMMKHFDJNDM offset mismatch");
static_assert(offsetof(INKMMBKPNMJ, AALMDFKKIMK) == 0x20, "INKMMBKPNMJ.AALMDFKKIMK offset mismatch");
static_assert(offsetof(INKMMBKPNMJ, EEMOLALELEI) == 0x28, "INKMMBKPNMJ.EEMOLALELEI offset mismatch");
UNITYSDK_DIAG_POP
