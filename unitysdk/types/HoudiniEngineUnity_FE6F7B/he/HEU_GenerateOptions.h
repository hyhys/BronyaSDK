#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_GenerateOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42229u;
    static constexpr ::std::size_t kSize = 0x5u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__generateUVs = 0x0u;
    static constexpr ::std::size_t kField__generateTangents = 0x1u;
    static constexpr ::std::size_t kField__generateNormals = 0x2u;
    static constexpr ::std::size_t kField__useLODGroups = 0x3u;
    static constexpr ::std::size_t kField__splitPoints = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_GenerateOptions_TypeDefinitionIndex = 42229u;
#pragma pack(push, 1)
struct HEU_GenerateOptions {
    ::System::Boolean _generateUVs; // 0x0
    ::System::Boolean _generateTangents; // 0x1
    ::System::Boolean _generateNormals; // 0x2
    ::System::Boolean _useLODGroups; // 0x3
    ::System::Boolean _splitPoints; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_GenerateOptions) == 0x5, "HEU_GenerateOptions size mismatch");
static_assert(offsetof(HEU_GenerateOptions, _generateUVs) == 0x0, "HEU_GenerateOptions._generateUVs offset mismatch");
static_assert(offsetof(HEU_GenerateOptions, _generateTangents) == 0x1, "HEU_GenerateOptions._generateTangents offset mismatch");
static_assert(offsetof(HEU_GenerateOptions, _generateNormals) == 0x2, "HEU_GenerateOptions._generateNormals offset mismatch");
static_assert(offsetof(HEU_GenerateOptions, _useLODGroups) == 0x3, "HEU_GenerateOptions._useLODGroups offset mismatch");
static_assert(offsetof(HEU_GenerateOptions, _splitPoints) == 0x4, "HEU_GenerateOptions._splitPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
