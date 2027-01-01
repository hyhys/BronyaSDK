#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Events {
namespace offsets {
struct UnityEvent_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4500u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnityEvent_4_TypeDefinitionIndex = 4500u;
#pragma pack(push, 1)
class UnityEvent_4 : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Events
