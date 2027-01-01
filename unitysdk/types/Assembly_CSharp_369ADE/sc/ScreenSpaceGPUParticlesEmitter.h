#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/sc/ScreenSpaceGPUParticlesEmitter__Shape.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SimpleTransform.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"

#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLESEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4CE460)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLESEMITTER_GET_EMITTERMATRIX_OFFSET UNITYSDK_OFFSET(0xF4CE160)

namespace RPG::Client::ScreenSpaceGPUParticles {
namespace offsets {
struct ScreenSpaceGPUParticlesEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77061u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmitterShape = 0x18u;
    static constexpr ::std::size_t kField_EmitterTransform = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4CE460u;
    static constexpr ::std::uintptr_t kRva_get_EmitterMatrix = 0xF4CE160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ScreenSpaceGPUParticlesEmitter_TypeDefinitionIndex = 77061u;
#pragma pack(push, 1)
class ScreenSpaceGPUParticlesEmitter : public ::RPG::Client::TAMonoBase {
public:
    using Shape = ::RPG::Client::ScreenSpaceGPUParticles::ScreenSpaceGPUParticlesEmitter__Shape;
    ::RPG::Client::ScreenSpaceGPUParticles::ScreenSpaceGPUParticlesEmitter__Shape EmitterShape; // 0x18
    ::RPG::Client::TAUtils::SimpleTransform EmitterTransform; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4CE460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLESEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLESEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmitterMatrix = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmitterMatrix { static constexpr ::std::uintptr_t rva = 0xF4CE160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmitterMatrix"; using Fn = Fn_get_EmitterMatrix; };
    ::UnityEngine::Matrix4x4 get_EmitterMatrix(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLESEMITTER_GET_EMITTERMATRIX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_SCREENSPACEGPUPARTICLESEMITTER_GET_EMITTERMATRIX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ScreenSpaceGPUParticlesEmitter) == 0x40, "ScreenSpaceGPUParticlesEmitter size mismatch");
static_assert(offsetof(ScreenSpaceGPUParticlesEmitter, EmitterShape) == 0x18, "ScreenSpaceGPUParticlesEmitter.EmitterShape offset mismatch");
static_assert(offsetof(ScreenSpaceGPUParticlesEmitter, EmitterTransform) == 0x1C, "ScreenSpaceGPUParticlesEmitter.EmitterTransform offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ScreenSpaceGPUParticles
