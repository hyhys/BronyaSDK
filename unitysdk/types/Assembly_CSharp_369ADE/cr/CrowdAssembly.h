#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::CrowdAnimator {
namespace offsets {
struct CrowdAssembly_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77097u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x0u;
    static constexpr ::std::size_t kField_Mesh = 0x8u;
    static constexpr ::std::size_t kField_Submesh = 0x10u;
    static constexpr ::std::size_t kField_Material = 0x18u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CrowdAssembly_TypeDefinitionIndex = 77097u;
#pragma pack(push, 1)
struct CrowdAssembly {
    ::System::String* Name; // 0x0
    ::UnityEngine::Mesh* Mesh; // 0x8
    ::System::Int32 Submesh; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::UnityEngine::Material* Material; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CrowdAssembly) == 0x20, "CrowdAssembly size mismatch");
static_assert(offsetof(CrowdAssembly, Name) == 0x0, "CrowdAssembly.Name offset mismatch");
static_assert(offsetof(CrowdAssembly, Mesh) == 0x8, "CrowdAssembly.Mesh offset mismatch");
static_assert(offsetof(CrowdAssembly, Submesh) == 0x10, "CrowdAssembly.Submesh offset mismatch");
static_assert(offsetof(CrowdAssembly, Material) == 0x18, "CrowdAssembly.Material offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::CrowdAnimator
