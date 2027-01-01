#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::TAUtils {
namespace offsets {
struct MeshSelfIntersectionDebugger__JHCHCMJGKNO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76990u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HGKHAKGHJFK = 0x0u;
    static constexpr ::std::size_t kField_PHPPJIPAMML = 0xCu;
    static constexpr ::std::size_t kField_CPFFCGAFJOB = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MeshSelfIntersectionDebugger__JHCHCMJGKNO_TypeDefinitionIndex = 76990u;
#pragma pack(push, 1)
struct MeshSelfIntersectionDebugger__JHCHCMJGKNO {
    ::UnityEngine::Vector3 HGKHAKGHJFK; // 0x0
    ::UnityEngine::Vector3 PHPPJIPAMML; // 0xC
    ::UnityEngine::Vector3 CPFFCGAFJOB; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MeshSelfIntersectionDebugger__JHCHCMJGKNO) == 0x24, "MeshSelfIntersectionDebugger__JHCHCMJGKNO size mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger__JHCHCMJGKNO, HGKHAKGHJFK) == 0x0, "MeshSelfIntersectionDebugger__JHCHCMJGKNO.HGKHAKGHJFK offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger__JHCHCMJGKNO, PHPPJIPAMML) == 0xC, "MeshSelfIntersectionDebugger__JHCHCMJGKNO.PHPPJIPAMML offset mismatch");
static_assert(offsetof(MeshSelfIntersectionDebugger__JHCHCMJGKNO, CPFFCGAFJOB) == 0x18, "MeshSelfIntersectionDebugger__JHCHCMJGKNO.CPFFCGAFJOB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TAUtils
