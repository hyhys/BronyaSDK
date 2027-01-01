#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CUSTOMVERTEXSTREAMS_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x103970)

namespace RPG::Client::SkinnedGPUParticles {
namespace offsets {
struct SkinnedGPUParticlesBehavior__CustomVertexStreams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77057u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Normal = 0x0u;
    static constexpr ::std::size_t kField_Tangent = 0x4u;
    static constexpr ::std::size_t kField_Color = 0x8u;
    static constexpr ::std::size_t kField_UV = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x103970u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SkinnedGPUParticlesBehavior__CustomVertexStreams_TypeDefinitionIndex = 77057u;
#pragma pack(push, 1)
struct SkinnedGPUParticlesBehavior__CustomVertexStreams {
    ::System::Int32 Normal; // 0x0
    ::System::Int32 Tangent; // 0x4
    ::System::Int32 Color; // 0x8
    ::System::Int32 UV; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Value = ::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x103970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::UnityEngine::Vector4 get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CUSTOMVERTEXSTREAMS_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_SKINNEDGPUPARTICLESBEHAVIOR_CUSTOMVERTEXSTREAMS_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SkinnedGPUParticlesBehavior__CustomVertexStreams) == 0x10, "SkinnedGPUParticlesBehavior__CustomVertexStreams size mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__CustomVertexStreams, Normal) == 0x0, "SkinnedGPUParticlesBehavior__CustomVertexStreams.Normal offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__CustomVertexStreams, Tangent) == 0x4, "SkinnedGPUParticlesBehavior__CustomVertexStreams.Tangent offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__CustomVertexStreams, Color) == 0x8, "SkinnedGPUParticlesBehavior__CustomVertexStreams.Color offset mismatch");
static_assert(offsetof(SkinnedGPUParticlesBehavior__CustomVertexStreams, UV) == 0xC, "SkinnedGPUParticlesBehavior__CustomVertexStreams.UV offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SkinnedGPUParticles
