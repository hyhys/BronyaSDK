#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

namespace RPG::Client {
namespace offsets {
struct HPBar__ColorAnimState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75831u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_colorDummy = 0x0u;
    static constexpr ::std::size_t kField_colorB = 0x10u;
    static constexpr ::std::size_t kField_colorL = 0x20u;
    static constexpr ::std::size_t kField_colorR = 0x30u;
    static constexpr ::std::size_t kField_colorD = 0x40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HPBar__ColorAnimState_TypeDefinitionIndex = 75831u;
#pragma pack(push, 1)
struct HPBar__ColorAnimState {
    ::UnityEngine::Color colorDummy; // 0x0
    ::UnityEngine::Color colorB; // 0x10
    ::UnityEngine::Color colorL; // 0x20
    ::UnityEngine::Color colorR; // 0x30
    ::UnityEngine::Color colorD; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HPBar__ColorAnimState) == 0x50, "HPBar__ColorAnimState size mismatch");
static_assert(offsetof(HPBar__ColorAnimState, colorDummy) == 0x0, "HPBar__ColorAnimState.colorDummy offset mismatch");
static_assert(offsetof(HPBar__ColorAnimState, colorB) == 0x10, "HPBar__ColorAnimState.colorB offset mismatch");
static_assert(offsetof(HPBar__ColorAnimState, colorL) == 0x20, "HPBar__ColorAnimState.colorL offset mismatch");
static_assert(offsetof(HPBar__ColorAnimState, colorR) == 0x30, "HPBar__ColorAnimState.colorR offset mismatch");
static_assert(offsetof(HPBar__ColorAnimState, colorD) == 0x40, "HPBar__ColorAnimState.colorD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
