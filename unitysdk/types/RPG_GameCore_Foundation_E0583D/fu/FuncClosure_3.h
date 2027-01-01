#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GCFreeClosure {
namespace offsets {
struct FuncClosure_3_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6489u;
    static constexpr ::std::size_t kSize = 0x0u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FuncClosure_3_TypeDefinitionIndex = 6489u;
#pragma pack(push, 1)
struct FuncClosure_3 {
    using FuncClosureWrapper_1 = ::RPG::GCFreeClosure::FuncClosure_3__FuncClosureWrapper_1;
    using FuncClosureWrapper_2 = ::RPG::GCFreeClosure::FuncClosure_3__FuncClosureWrapper_2;
    using FuncClosureWrapper_VoidResult = ::RPG::GCFreeClosure::FuncClosure_3__FuncClosureWrapper_VoidResult;
    using FuncClosureWrapper_VoidResult_1 = ::RPG::GCFreeClosure::FuncClosure_3__FuncClosureWrapper_VoidResult_1;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GCFreeClosure
