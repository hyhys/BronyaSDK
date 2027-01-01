#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct EnumInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4324u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumInfo_TypeDefinitionIndex = 4324u;
#pragma pack(push, 1)
class EnumInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumInfo) == 0x10, "EnumInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
