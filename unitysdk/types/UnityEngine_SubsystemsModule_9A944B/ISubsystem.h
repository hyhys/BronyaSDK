#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ISubsystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5852u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISubsystem_TypeDefinitionIndex = 5852u;
#pragma pack(push, 1)
class ISubsystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISubsystem) == 0x10, "ISubsystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
