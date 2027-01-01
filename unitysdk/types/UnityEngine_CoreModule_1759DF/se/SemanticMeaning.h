#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Windows::Speech {
namespace offsets {
struct SemanticMeaning_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4446u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x0u;
    static constexpr ::std::size_t kField_values = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SemanticMeaning_TypeDefinitionIndex = 4446u;
#pragma pack(push, 1)
struct SemanticMeaning {
    ::System::String* key; // 0x0
    ::Il2CppArray<::System::String*>* values; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SemanticMeaning) == 0x10, "SemanticMeaning size mismatch");
static_assert(offsetof(SemanticMeaning, key) == 0x0, "SemanticMeaning.key offset mismatch");
static_assert(offsetof(SemanticMeaning, values) == 0x8, "SemanticMeaning.values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Windows::Speech
