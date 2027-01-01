#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Rendering {
namespace offsets {
struct ObjectParameter_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37343u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectParameter_1_TypeDefinitionIndex = 37343u;
#pragma pack(push, 1)
class ObjectParameter_1 : public ::Il2CppObject {
public:
    using u_u_c = ::UnityEngine::Rendering::ObjectParameter_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::Rendering
