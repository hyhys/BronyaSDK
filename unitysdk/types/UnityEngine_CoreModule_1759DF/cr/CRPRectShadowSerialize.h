#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct CRPRectShadowSerialize_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4259u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_localnormal = 0x0u;
    static constexpr ::std::size_t kField_localup = 0xCu;
    static constexpr ::std::size_t kField_localpos = 0x18u;
    static constexpr ::std::size_t kField_size = 0x24u;
    static constexpr ::std::size_t kField_occForEditor = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRectShadowSerialize_TypeDefinitionIndex = 4259u;
#pragma pack(push, 1)
struct CRPRectShadowSerialize {
    ::UnityEngine::Vector3 localnormal; // 0x0
    ::UnityEngine::Vector3 localup; // 0xC
    ::UnityEngine::Vector3 localpos; // 0x18
    ::UnityEngine::Vector2 size; // 0x24
    ::System::Int32 occForEditor; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRectShadowSerialize) == 0x30, "CRPRectShadowSerialize size mismatch");
static_assert(offsetof(CRPRectShadowSerialize, localnormal) == 0x0, "CRPRectShadowSerialize.localnormal offset mismatch");
static_assert(offsetof(CRPRectShadowSerialize, localup) == 0xC, "CRPRectShadowSerialize.localup offset mismatch");
static_assert(offsetof(CRPRectShadowSerialize, localpos) == 0x18, "CRPRectShadowSerialize.localpos offset mismatch");
static_assert(offsetof(CRPRectShadowSerialize, size) == 0x24, "CRPRectShadowSerialize.size offset mismatch");
static_assert(offsetof(CRPRectShadowSerialize, occForEditor) == 0x2C, "CRPRectShadowSerialize.occForEditor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
