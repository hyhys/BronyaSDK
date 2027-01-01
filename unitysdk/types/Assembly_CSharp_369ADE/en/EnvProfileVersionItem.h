#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace EnviromentSystemV2Space {
namespace offsets {
struct EnvProfileVersionItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51313u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnvProfileVersionItem_TypeDefinitionIndex = 51313u;
#pragma pack(push, 1)
struct EnvProfileVersionItem {
    ::System::String* name; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnvProfileVersionItem) == 0x8, "EnvProfileVersionItem size mismatch");
static_assert(offsetof(EnvProfileVersionItem, name) == 0x0, "EnvProfileVersionItem.name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace EnviromentSystemV2Space
