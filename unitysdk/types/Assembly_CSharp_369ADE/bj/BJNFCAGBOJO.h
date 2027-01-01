#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct BJNFCAGBOJO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74406u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFOPAFFACPD = 0x0u;
    static constexpr ::std::size_t kField_JOOEPKJMNLN = 0x4u;
    static constexpr ::std::size_t kField_HAHEOMFPOLG = 0x8u;
    static constexpr ::std::size_t kField_KPNJGMOGHNE = 0xCu;
    static constexpr ::std::size_t kField_NJGKCPOOHDM = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BJNFCAGBOJO_TypeDefinitionIndex = 74406u;
#pragma pack(push, 1)
struct BJNFCAGBOJO {
    ::System::Int32 AFOPAFFACPD; // 0x0
    ::System::Int32 JOOEPKJMNLN; // 0x4
    ::System::Int32 HAHEOMFPOLG; // 0x8
    ::System::Int32 KPNJGMOGHNE; // 0xC
    ::System::UInt32 NJGKCPOOHDM; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BJNFCAGBOJO) == 0x14, "BJNFCAGBOJO size mismatch");
static_assert(offsetof(BJNFCAGBOJO, AFOPAFFACPD) == 0x0, "BJNFCAGBOJO.AFOPAFFACPD offset mismatch");
static_assert(offsetof(BJNFCAGBOJO, JOOEPKJMNLN) == 0x4, "BJNFCAGBOJO.JOOEPKJMNLN offset mismatch");
static_assert(offsetof(BJNFCAGBOJO, HAHEOMFPOLG) == 0x8, "BJNFCAGBOJO.HAHEOMFPOLG offset mismatch");
static_assert(offsetof(BJNFCAGBOJO, KPNJGMOGHNE) == 0xC, "BJNFCAGBOJO.KPNJGMOGHNE offset mismatch");
static_assert(offsetof(BJNFCAGBOJO, NJGKCPOOHDM) == 0x10, "BJNFCAGBOJO.NJGKCPOOHDM offset mismatch");
UNITYSDK_DIAG_POP
