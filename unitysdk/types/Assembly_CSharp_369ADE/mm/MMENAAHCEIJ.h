#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct MMENAAHCEIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56402u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IMGOLMNHMGB = 0x0u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x8u;
    static constexpr ::std::size_t kField_ELGMGKGMCCM = 0x10u;
    static constexpr ::std::size_t kField_AIBLKCJHCCC = 0x18u;
    static constexpr ::std::size_t kField_PIMMBHAKAFF = 0x20u;
    static constexpr ::std::size_t kField_BBOFFGLPHCJ = 0x28u;
    static constexpr ::std::size_t kField_BCJFPLDEDJE = 0x30u;
    static constexpr ::std::size_t kField_CGNJAJMEKOI = 0x38u;
    static constexpr ::std::size_t kField_NCMDGGHBPFD = 0x40u;
    static constexpr ::std::size_t kField_IGHNLNEHFOI = 0x48u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MMENAAHCEIJ_TypeDefinitionIndex = 56402u;
#pragma pack(push, 1)
struct MMENAAHCEIJ {
    ::RPG::GameCore::RtLifeBindingConfig* IMGOLMNHMGB; // 0x0
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* ELGMGKGMCCM; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* AIBLKCJHCCC; // 0x18
    ::System::Boolean PIMMBHAKAFF; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::GameEntity* BBOFFGLPHCJ; // 0x28
    ::RPG::GameCore::GameEntity* BCJFPLDEDJE; // 0x30
    ::RPG::GameCore::GameEntityList* CGNJAJMEKOI; // 0x38
    ::ENEIHJJPNPI* NCMDGGHBPFD; // 0x40
    ::Il2CppDictionary<::RPG::GameCore::StringHash, ::System::String*>* IGHNLNEHFOI; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MMENAAHCEIJ) == 0x50, "MMENAAHCEIJ size mismatch");
static_assert(offsetof(MMENAAHCEIJ, IMGOLMNHMGB) == 0x0, "MMENAAHCEIJ.IMGOLMNHMGB offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, GPKCGOLOJKC) == 0x8, "MMENAAHCEIJ.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, ELGMGKGMCCM) == 0x10, "MMENAAHCEIJ.ELGMGKGMCCM offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, AIBLKCJHCCC) == 0x18, "MMENAAHCEIJ.AIBLKCJHCCC offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, PIMMBHAKAFF) == 0x20, "MMENAAHCEIJ.PIMMBHAKAFF offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, BBOFFGLPHCJ) == 0x28, "MMENAAHCEIJ.BBOFFGLPHCJ offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, BCJFPLDEDJE) == 0x30, "MMENAAHCEIJ.BCJFPLDEDJE offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, CGNJAJMEKOI) == 0x38, "MMENAAHCEIJ.CGNJAJMEKOI offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, NCMDGGHBPFD) == 0x40, "MMENAAHCEIJ.NCMDGGHBPFD offset mismatch");
static_assert(offsetof(MMENAAHCEIJ, IGHNLNEHFOI) == 0x48, "MMENAAHCEIJ.IGHNLNEHFOI offset mismatch");
UNITYSDK_DIAG_POP
