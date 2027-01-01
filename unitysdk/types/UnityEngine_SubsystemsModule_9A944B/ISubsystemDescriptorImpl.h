#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct ISubsystemDescriptorImpl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5847u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ISubsystemDescriptorImpl_TypeDefinitionIndex = 5847u;
#pragma pack(push, 1)
class ISubsystemDescriptorImpl : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ISubsystemDescriptorImpl) == 0x10, "ISubsystemDescriptorImpl size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
