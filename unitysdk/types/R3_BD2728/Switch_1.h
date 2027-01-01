#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace R3 {
namespace offsets {
struct Switch_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10434u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Switch_1_TypeDefinitionIndex = 10434u;
#pragma pack(push, 1)
class Switch_1 : public ::Il2CppObject {
public:
    using m_Switch = ::R3::Switch_1__m_Switch;
    using SwitchObserver = ::R3::Switch_1__SwitchObserver;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace R3
