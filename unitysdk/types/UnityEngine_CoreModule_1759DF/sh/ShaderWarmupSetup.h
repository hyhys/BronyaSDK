#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::Experimental::Rendering {
namespace offsets {
struct ShaderWarmupSetup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4964u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_vdecl = 0x0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderWarmupSetup_TypeDefinitionIndex = 4964u;
#pragma pack(push, 1)
struct ShaderWarmupSetup {
    ::Il2CppArray<::UnityEngine::Rendering::VertexAttributeDescriptor>* vdecl; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderWarmupSetup) == 0x8, "ShaderWarmupSetup size mismatch");
static_assert(offsetof(ShaderWarmupSetup, vdecl) == 0x0, "ShaderWarmupSetup.vdecl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Experimental::Rendering
