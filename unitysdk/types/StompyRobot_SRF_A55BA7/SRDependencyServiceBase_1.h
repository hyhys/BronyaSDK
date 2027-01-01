#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace SRF::Service {
namespace offsets {
struct SRDependencyServiceBase_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37097u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = true;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDependencyServiceBase_1_TypeDefinitionIndex = 37097u;
#pragma pack(push, 1)
class SRDependencyServiceBase_1 : public ::Il2CppObject {
public:
    using m_LoadDependencies_d_u_8 = ::SRF::Service::SRDependencyServiceBase_1__m_LoadDependencies_d_u_8;
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace SRF::Service
