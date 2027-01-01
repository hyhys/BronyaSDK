#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct CRPLightInfoArea_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4885u;
    static constexpr ::std::size_t kSize = 0x1Cu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AreaLightDelegateShape = 0x0u;
    static constexpr ::std::size_t kField_BoxDelegateSize = 0x4u;
    static constexpr ::std::size_t kField_BoxDelegateOffset = 0x10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPLightInfoArea_TypeDefinitionIndex = 4885u;
#pragma pack(push, 1)
struct CRPLightInfoArea {
    ::System::Byte AreaLightDelegateShape; // 0x0
    ::std::uint8_t _pad_0x1[0x3];
    ::UnityEngine::Vector3 BoxDelegateSize; // 0x4
    ::UnityEngine::Vector3 BoxDelegateOffset; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPLightInfoArea) == 0x1C, "CRPLightInfoArea size mismatch");
static_assert(offsetof(CRPLightInfoArea, AreaLightDelegateShape) == 0x0, "CRPLightInfoArea.AreaLightDelegateShape offset mismatch");
static_assert(offsetof(CRPLightInfoArea, BoxDelegateSize) == 0x4, "CRPLightInfoArea.BoxDelegateSize offset mismatch");
static_assert(offsetof(CRPLightInfoArea, BoxDelegateOffset) == 0x10, "CRPLightInfoArea.BoxDelegateOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
