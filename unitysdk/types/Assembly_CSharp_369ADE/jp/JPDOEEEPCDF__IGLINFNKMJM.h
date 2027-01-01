#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct JPDOEEEPCDF__IGLINFNKMJM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80156u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPBHJMNHGLA = 0x0u;
    static constexpr ::std::size_t kField_GAMOADKJHAC = 0x4u;
    static constexpr ::std::size_t kField_LCFFPDNHILG = 0x8u;
    static constexpr ::std::size_t kField_OAFNHLMEOIJ = 0xCu;
    static constexpr ::std::size_t kField_MNAKIEOGPDK = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JPDOEEEPCDF__IGLINFNKMJM_TypeDefinitionIndex = 80156u;
#pragma pack(push, 1)
struct JPDOEEEPCDF__IGLINFNKMJM {
    ::System::UInt32 LPBHJMNHGLA; // 0x0
    ::System::UInt32 GAMOADKJHAC; // 0x4
    ::System::Int32 LCFFPDNHILG; // 0x8
    ::System::UInt32 OAFNHLMEOIJ; // 0xC
    ::System::UInt32 MNAKIEOGPDK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JPDOEEEPCDF__IGLINFNKMJM) == 0x14, "JPDOEEEPCDF__IGLINFNKMJM size mismatch");
static_assert(offsetof(JPDOEEEPCDF__IGLINFNKMJM, LPBHJMNHGLA) == 0x0, "JPDOEEEPCDF__IGLINFNKMJM.LPBHJMNHGLA offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__IGLINFNKMJM, GAMOADKJHAC) == 0x4, "JPDOEEEPCDF__IGLINFNKMJM.GAMOADKJHAC offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__IGLINFNKMJM, LCFFPDNHILG) == 0x8, "JPDOEEEPCDF__IGLINFNKMJM.LCFFPDNHILG offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__IGLINFNKMJM, OAFNHLMEOIJ) == 0xC, "JPDOEEEPCDF__IGLINFNKMJM.OAFNHLMEOIJ offset mismatch");
static_assert(offsetof(JPDOEEEPCDF__IGLINFNKMJM, MNAKIEOGPDK) == 0x10, "JPDOEEEPCDF__IGLINFNKMJM.MNAKIEOGPDK offset mismatch");
UNITYSDK_DIAG_POP
