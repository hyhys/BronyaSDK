#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace UnityEngine {
namespace offsets {
struct SkeletonBone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5739u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
    static constexpr ::std::size_t kField_parentName = 0x8u;
    static constexpr ::std::size_t kField_position = 0x10u;
    static constexpr ::std::size_t kField_rotation = 0x1Cu;
    static constexpr ::std::size_t kField_scale = 0x2Cu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkeletonBone_TypeDefinitionIndex = 5739u;
#pragma pack(push, 1)
struct SkeletonBone {
    ::System::String* name; // 0x0
    ::System::String* parentName; // 0x8
    ::UnityEngine::Vector3 position; // 0x10
    ::UnityEngine::Quaternion rotation; // 0x1C
    ::UnityEngine::Vector3 scale; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkeletonBone) == 0x38, "SkeletonBone size mismatch");
static_assert(offsetof(SkeletonBone, name) == 0x0, "SkeletonBone.name offset mismatch");
static_assert(offsetof(SkeletonBone, parentName) == 0x8, "SkeletonBone.parentName offset mismatch");
static_assert(offsetof(SkeletonBone, position) == 0x10, "SkeletonBone.position offset mismatch");
static_assert(offsetof(SkeletonBone, rotation) == 0x1C, "SkeletonBone.rotation offset mismatch");
static_assert(offsetof(SkeletonBone, scale) == 0x2C, "SkeletonBone.scale offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
