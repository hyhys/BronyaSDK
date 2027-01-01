#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ha/Hash128.h"

namespace Coffee::UIParticleInternal {
namespace offsets {
struct ObjectRepository_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41512u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectRepository_1_TypeDefinitionIndex = 41512u;
#pragma pack(push, 1)
class ObjectRepository_1 : public ::Il2CppObject {
public:
    using Entry = ::Coffee::UIParticleInternal::ObjectRepository_1__Entry;
    using u_u_c = ::Coffee::UIParticleInternal::ObjectRepository_1__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace Coffee::UIParticleInternal
