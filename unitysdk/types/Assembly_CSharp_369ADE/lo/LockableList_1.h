#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LockableList_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55998u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LockableList_1_TypeDefinitionIndex = 55998u;
#pragma pack(push, 1)
class LockableList_1 : public ::Il2CppObject {
public:
    using m_GetEnumerator_d_u_15 = ::RPG::GameCore::LockableList_1__m_GetEnumerator_d_u_15;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace RPG::GameCore
