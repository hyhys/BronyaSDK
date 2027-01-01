#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TangentMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPGTools::LDWhiteBox {
namespace offsets {
struct PathNodePoint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50876u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LocalPos = 0x0u;
    static constexpr ::std::size_t kField_InTangent = 0xCu;
    static constexpr ::std::size_t kField_OutTangent = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x24u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PathNodePoint_TypeDefinitionIndex = 50876u;
#pragma pack(push, 1)
struct PathNodePoint {
    ::UnityEngine::Vector3 LocalPos; // 0x0
    ::UnityEngine::Vector3 InTangent; // 0xC
    ::UnityEngine::Vector3 OutTangent; // 0x18
    ::RPGTools::LDWhiteBox::TangentMode Mode; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PathNodePoint) == 0x28, "PathNodePoint size mismatch");
static_assert(offsetof(PathNodePoint, LocalPos) == 0x0, "PathNodePoint.LocalPos offset mismatch");
static_assert(offsetof(PathNodePoint, InTangent) == 0xC, "PathNodePoint.InTangent offset mismatch");
static_assert(offsetof(PathNodePoint, OutTangent) == 0x18, "PathNodePoint.OutTangent offset mismatch");
static_assert(offsetof(PathNodePoint, Mode) == 0x24, "PathNodePoint.Mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::LDWhiteBox
