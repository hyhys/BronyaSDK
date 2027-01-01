#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct Coroutine_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39226u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Coroutine_1_TypeDefinitionIndex = 39226u;
#pragma pack(push, 1)
class Coroutine_1 : public ::Il2CppObject {
public:
    using m_InternalRoutine_d_u_6 = ::RPG::CustomRP::Coroutine_1__m_InternalRoutine_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::CustomRP
