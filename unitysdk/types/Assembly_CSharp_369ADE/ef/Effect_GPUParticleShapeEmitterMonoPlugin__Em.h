#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_GPUParticleShapeEmitterMonoPlugin__Em_D22A68C0.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_CTOR_OFFSET UNITYSDK_OFFSET(0xE08E280)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_GET_SHAPETOOBJSPACEM_OFFSET UNITYSDK_OFFSET(0xE08D4E0)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_GET_SHAPETOOBJSPACENOSCALEM_OFFSET UNITYSDK_OFFSET(0xE091D50)

namespace RPG::Client {
namespace offsets {
struct Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73675u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Scale = 0x2Cu;
    static constexpr ::std::size_t kField_EmitFrom = 0x38u;
    static constexpr ::std::size_t kField_ScatterPointNum = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE08E280u;
    static constexpr ::std::uintptr_t kRva_get_ShapeToObjSpaceM = 0xE08D4E0u;
    static constexpr ::std::uintptr_t kRva_get_ShapeToObjSpaceNoScaleM = 0xE091D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape_TypeDefinitionIndex = 73675u;
#pragma pack(push, 1)
class Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape : public ::Il2CppObject {
public:
    using EmitFromMode = ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape__EmitFromMode;
    ::UnityEngine::Vector3 Position; // 0x10
    ::UnityEngine::Quaternion Rotation; // 0x1C
    ::UnityEngine::Vector3 Scale; // 0x2C
    ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape__EmitFromMode EmitFrom; // 0x38
    ::System::UInt32 ScatterPointNum; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE08E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShapeToObjSpaceM = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShapeToObjSpaceM { static constexpr ::std::uintptr_t rva = 0xE08D4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShapeToObjSpaceM"; using Fn = Fn_get_ShapeToObjSpaceM; };
    ::UnityEngine::Matrix4x4 get_ShapeToObjSpaceM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_GET_SHAPETOOBJSPACEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_GET_SHAPETOOBJSPACEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShapeToObjSpaceNoScaleM = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShapeToObjSpaceNoScaleM { static constexpr ::std::uintptr_t rva = 0xE091D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShapeToObjSpaceNoScaleM"; using Fn = Fn_get_ShapeToObjSpaceNoScaleM; };
    ::UnityEngine::Matrix4x4 get_ShapeToObjSpaceNoScaleM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_GET_SHAPETOOBJSPACENOSCALEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_EMITSHAPE_GET_SHAPETOOBJSPACENOSCALEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape) == 0x40, "Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape size mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape, Position) == 0x10, "Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape.Position offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape, Rotation) == 0x1C, "Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape.Rotation offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape, Scale) == 0x2C, "Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape.Scale offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape, EmitFrom) == 0x38, "Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape.EmitFrom offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape, ScatterPointNum) == 0x3C, "Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape.ScatterPointNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
