#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiSubmeshData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_indexes = 0x0u;
    static constexpr ::std::size_t kField_facesetNames = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiSubmeshData_TypeDefinitionIndex = 47670u;
#pragma pack(push, 1)
struct aiSubmeshData {
    ::System::IntPtr indexes; // 0x0
    ::System::Char* facesetNames; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiSubmeshData) == 0x10, "aiSubmeshData size mismatch");
static_assert(offsetof(aiSubmeshData, indexes) == 0x0, "aiSubmeshData.indexes offset mismatch");
static_assert(offsetof(aiSubmeshData, facesetNames) == 0x8, "aiSubmeshData.facesetNames offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
