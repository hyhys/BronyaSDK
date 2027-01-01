#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::GCFreeClosure {
namespace offsets {
struct ActionClosure_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4448u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionClosure_1_TypeDefinitionIndex = 4448u;
#pragma pack(push, 1)
struct ActionClosure_1 {
    using ActionClosureWrapper = ::UnityEngine::GCFreeClosure::ActionClosure_1__ActionClosureWrapper;
    using ActionClosureWrapper_1 = ::UnityEngine::GCFreeClosure::ActionClosure_1__ActionClosureWrapper_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace UnityEngine::GCFreeClosure
