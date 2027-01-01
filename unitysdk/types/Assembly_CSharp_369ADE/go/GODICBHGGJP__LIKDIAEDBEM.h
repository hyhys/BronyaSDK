#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct GODICBHGGJP__LIKDIAEDBEM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62721u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NPAFMEBNFOB = 0x0u;
    static constexpr ::std::size_t kField_JBGAMCKONFK = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GODICBHGGJP__LIKDIAEDBEM_TypeDefinitionIndex = 62721u;
#pragma pack(push, 1)
struct GODICBHGGJP__LIKDIAEDBEM {
    ::System::String* NPAFMEBNFOB; // 0x0
    ::System::String* JBGAMCKONFK; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GODICBHGGJP__LIKDIAEDBEM) == 0x10, "GODICBHGGJP__LIKDIAEDBEM size mismatch");
static_assert(offsetof(GODICBHGGJP__LIKDIAEDBEM, NPAFMEBNFOB) == 0x0, "GODICBHGGJP__LIKDIAEDBEM.NPAFMEBNFOB offset mismatch");
static_assert(offsetof(GODICBHGGJP__LIKDIAEDBEM, JBGAMCKONFK) == 0x8, "GODICBHGGJP__LIKDIAEDBEM.JBGAMCKONFK offset mismatch");
UNITYSDK_DIAG_POP
