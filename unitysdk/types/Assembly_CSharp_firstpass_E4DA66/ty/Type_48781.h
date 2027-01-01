#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace offsets {
struct Type_48781_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48781u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_field_0 = 0x0u;
    static constexpr ::std::size_t kField_field_1 = 0xCu;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Type_48781_TypeDefinitionIndex = 48781u;
#pragma pack(push, 1)
struct Type_48781 {
    ::UnityEngine::Vector3 field_0; // 0x0
    ::System::UInt32 field_1; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Type_48781) == 0x10, "Type_48781 size mismatch");
static_assert(offsetof(Type_48781, field_0) == 0x0, "Type_48781.field_0 offset mismatch");
static_assert(offsetof(Type_48781, field_1) == 0xC, "Type_48781.field_1 offset mismatch");
UNITYSDK_DIAG_POP
