#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiPropertyType.h"

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiPropertyData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47678u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x0u;
    static constexpr ::std::size_t kField_size = 0x8u;
    static constexpr ::std::size_t kField_type = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiPropertyData_TypeDefinitionIndex = 47678u;
#pragma pack(push, 1)
struct aiPropertyData {
    ::System::IntPtr data; // 0x0
    ::System::Int32 size; // 0x8
    ::UnityEngine::Formats::Alembic::Sdk::aiPropertyType type; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiPropertyData) == 0x10, "aiPropertyData size mismatch");
static_assert(offsetof(aiPropertyData, data) == 0x0, "aiPropertyData.data offset mismatch");
static_assert(offsetof(aiPropertyData, size) == 0x8, "aiPropertyData.size offset mismatch");
static_assert(offsetof(aiPropertyData, type) == 0xC, "aiPropertyData.type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
