#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Cysharp::Threading::Tasks::Triggers {
namespace offsets {
struct IAsyncOnParticleCollisionHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40158u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IAsyncOnParticleCollisionHandler_TypeDefinitionIndex = 40158u;
#pragma pack(push, 1)
class IAsyncOnParticleCollisionHandler : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IAsyncOnParticleCollisionHandler) == 0x10, "IAsyncOnParticleCollisionHandler size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks::Triggers
