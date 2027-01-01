#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace TMPro {
namespace offsets {
struct TMP_MaterialReference_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46441u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_material = 0x0u;
    static constexpr ::std::size_t kField_referenceCount = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_MaterialReference_TypeDefinitionIndex = 46441u;
#pragma pack(push, 1)
struct TMP_MaterialReference {
    ::UnityEngine::Material* material; // 0x0
    ::System::Int32 referenceCount; // 0x8
    ::std::uint8_t _tail_pad_0xC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_MaterialReference) == 0x10, "TMP_MaterialReference size mismatch");
static_assert(offsetof(TMP_MaterialReference, material) == 0x0, "TMP_MaterialReference.material offset mismatch");
static_assert(offsetof(TMP_MaterialReference, referenceCount) == 0x8, "TMP_MaterialReference.referenceCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
