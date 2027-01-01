#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DelayList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62030u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DelayList_1_TypeDefinitionIndex = 62030u;
#pragma pack(push, 1)
class DelayList_1 : public ::Il2CppObject {
public:
    using FuncEnumItems = ::RPG::Client::DelayList_1__FuncEnumItems;
    using m_OnEnumItems_d_u_14 = ::RPG::Client::DelayList_1__m_OnEnumItems_d_u_14;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::Client
