#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::Service {
namespace offsets {
struct SRSceneServiceBase_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37099u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRSceneServiceBase_2_TypeDefinitionIndex = 37099u;
#pragma pack(push, 1)
class SRSceneServiceBase_2 : public ::Il2CppObject {
public:
    using m_LoadCoroutine_d_u_11 = ::SRF::Service::SRSceneServiceBase_2__m_LoadCoroutine_d_u_11;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace SRF::Service
