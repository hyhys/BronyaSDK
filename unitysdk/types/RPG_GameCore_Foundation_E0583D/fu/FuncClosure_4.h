#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GCFreeClosure {
namespace offsets {
struct FuncClosure_4_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6495u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncClosure_4_TypeDefinitionIndex = 6495u;
#pragma pack(push, 1)
struct FuncClosure_4 {
    using FuncClosureWrapper_1 = ::RPG::GCFreeClosure::FuncClosure_4__FuncClosureWrapper_1;
    using FuncClosureWrapper_VoidResult = ::RPG::GCFreeClosure::FuncClosure_4__FuncClosureWrapper_VoidResult;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GCFreeClosure
