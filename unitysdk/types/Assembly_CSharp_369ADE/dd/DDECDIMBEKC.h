#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct DDECDIMBEKC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60637u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NKCKAJPAJCJ = 0x0u;
    static constexpr ::std::size_t kField_EKIJFPIPCKF = 0x8u;
    static constexpr ::std::size_t kField_BBOFFGLPHCJ = 0x10u;
    static constexpr ::std::size_t kField_CJNKAFDBIHP = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDECDIMBEKC_TypeDefinitionIndex = 60637u;
#pragma pack(push, 1)
struct DDECDIMBEKC {
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* NKCKAJPAJCJ; // 0x0
    ::RPG::GameCore::PredicateConfig* EKIJFPIPCKF; // 0x8
    ::RPG::GameCore::GameEntity* BBOFFGLPHCJ; // 0x10
    ::System::Boolean CJNKAFDBIHP; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDECDIMBEKC) == 0x20, "DDECDIMBEKC size mismatch");
static_assert(offsetof(DDECDIMBEKC, NKCKAJPAJCJ) == 0x0, "DDECDIMBEKC.NKCKAJPAJCJ offset mismatch");
static_assert(offsetof(DDECDIMBEKC, EKIJFPIPCKF) == 0x8, "DDECDIMBEKC.EKIJFPIPCKF offset mismatch");
static_assert(offsetof(DDECDIMBEKC, BBOFFGLPHCJ) == 0x10, "DDECDIMBEKC.BBOFFGLPHCJ offset mismatch");
static_assert(offsetof(DDECDIMBEKC, CJNKAFDBIHP) == 0x18, "DDECDIMBEKC.CJNKAFDBIHP offset mismatch");
UNITYSDK_DIAG_POP
