#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ISubsystemDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5846u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISubsystemDescriptor_TypeDefinitionIndex = 5846u;
#pragma pack(push, 1)
class ISubsystemDescriptor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISubsystemDescriptor) == 0x10, "ISubsystemDescriptor size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
