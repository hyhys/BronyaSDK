#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GCFreeClosure {
namespace offsets {
struct ActionClosure_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6449u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActionClosure_4_TypeDefinitionIndex = 6449u;
#pragma pack(push, 1)
struct ActionClosure_4 {
    using ActionClosureWrapper = ::RPG::GCFreeClosure::ActionClosure_4__ActionClosureWrapper;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GCFreeClosure
