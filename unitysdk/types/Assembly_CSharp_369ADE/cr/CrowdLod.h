#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdLod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77096u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Distance = 0x0u;
    static constexpr ::std::size_t kField_Assemblies = 0x8u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdLod_TypeDefinitionIndex = 77096u;
#pragma pack(push, 1)
struct CrowdLod {
    ::System::Single Distance; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::Il2CppArray<::RPG::Client::CrowdAnimator::CrowdAssembly>* Assemblies; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdLod) == 0x10, "CrowdLod size mismatch");
static_assert(offsetof(CrowdLod, Distance) == 0x0, "CrowdLod.Distance offset mismatch");
static_assert(offsetof(CrowdLod, Assemblies) == 0x8, "CrowdLod.Assemblies offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
