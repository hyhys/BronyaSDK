#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Runtime::CompilerServices {
namespace offsets {
struct Ephemeron_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1398u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_key = 0x0u;
    static constexpr ::std::size_t kField_value = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Ephemeron_TypeDefinitionIndex = 1398u;
#pragma pack(push, 1)
struct Ephemeron {
    ::Il2CppObject* key; // 0x0
    ::Il2CppObject* value; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Ephemeron) == 0x10, "Ephemeron size mismatch");
static_assert(offsetof(Ephemeron, key) == 0x0, "Ephemeron.key offset mismatch");
static_assert(offsetof(Ephemeron, value) == 0x8, "Ephemeron.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::CompilerServices
