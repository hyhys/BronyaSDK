#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DEBEAKKOHLN__AONMNHDJIND_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72980u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LGJNICEOEKE = 0x0u;
    static constexpr ::std::size_t kField_NIKJJOALJPO = 0x4u;
    static constexpr ::std::size_t kField_ONEFCLJPGLE = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEBEAKKOHLN__AONMNHDJIND_TypeDefinitionIndex = 72980u;
#pragma pack(push, 1)
struct DEBEAKKOHLN__AONMNHDJIND {
    ::System::UInt32 LGJNICEOEKE; // 0x0
    ::System::UInt32 NIKJJOALJPO; // 0x4
    ::UnityEngine::Renderer* ONEFCLJPGLE; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEBEAKKOHLN__AONMNHDJIND) == 0x10, "DEBEAKKOHLN__AONMNHDJIND size mismatch");
static_assert(offsetof(DEBEAKKOHLN__AONMNHDJIND, LGJNICEOEKE) == 0x0, "DEBEAKKOHLN__AONMNHDJIND.LGJNICEOEKE offset mismatch");
static_assert(offsetof(DEBEAKKOHLN__AONMNHDJIND, NIKJJOALJPO) == 0x4, "DEBEAKKOHLN__AONMNHDJIND.NIKJJOALJPO offset mismatch");
static_assert(offsetof(DEBEAKKOHLN__AONMNHDJIND, ONEFCLJPGLE) == 0x8, "DEBEAKKOHLN__AONMNHDJIND.ONEFCLJPGLE offset mismatch");
UNITYSDK_DIAG_POP
