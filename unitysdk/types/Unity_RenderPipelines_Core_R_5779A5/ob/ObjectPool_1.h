#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ObjectPool_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37175u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectPool_1_TypeDefinitionIndex = 37175u;
#pragma pack(push, 1)
class ObjectPool_1 : public ::Il2CppObject {
public:
    using PooledObject = ::UnityEngine::Rendering::ObjectPool_1__PooledObject;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Rendering
