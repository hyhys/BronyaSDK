#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE08C7F0)

namespace RPG::Client {
namespace offsets {
struct Effect_GPUParticleShapeEmitterMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73674u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EmitShapes = 0x30u;
    static constexpr ::std::size_t kField_TotalPointNum = 0x38u;
    static constexpr ::std::size_t kField_m_ParticleInstanceDataTexPath = 0x40u;
    static constexpr ::std::size_t kField_DrawShapeHanles = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE08C7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_GPUParticleShapeEmitterMonoPlugin_TypeDefinitionIndex = 73674u;
#pragma pack(push, 1)
class Effect_GPUParticleShapeEmitterMonoPlugin : public ::Il2CppObject {
public:
    using EmitShape = ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape;
    using Cube = ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__Cube;
    using Sphere = ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__Sphere;
    using Cylinder = ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder;
    using Cone = ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__Cone;
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppArray<::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape*>* EmitShapes; // 0x30
    ::System::UInt32 TotalPointNum; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::String* m_ParticleInstanceDataTexPath; // 0x40
    ::System::Boolean DrawShapeHanles; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE08C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_GPUParticleShapeEmitterMonoPlugin) == 0x50, "Effect_GPUParticleShapeEmitterMonoPlugin size mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin, EmitShapes) == 0x30, "Effect_GPUParticleShapeEmitterMonoPlugin.EmitShapes offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin, TotalPointNum) == 0x38, "Effect_GPUParticleShapeEmitterMonoPlugin.TotalPointNum offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin, m_ParticleInstanceDataTexPath) == 0x40, "Effect_GPUParticleShapeEmitterMonoPlugin.m_ParticleInstanceDataTexPath offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin, DrawShapeHanles) == 0x48, "Effect_GPUParticleShapeEmitterMonoPlugin.DrawShapeHanles offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
