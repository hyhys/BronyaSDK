#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_GPUParticleShapeEmitterMonoPlugin__Em.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_CTOR_OFFSET UNITYSDK_OFFSET(0xE091D00)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_OBCJBJAFGOP_OFFSET UNITYSDK_OFFSET(0xE0906D0)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_NMFPKONJKJF_OFFSET UNITYSDK_OFFSET(0xE0911C0)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_BHEPADJJJLB_OFFSET UNITYSDK_OFFSET(0xE091280)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_FILEBFONMHM_OFFSET UNITYSDK_OFFSET(0xE091700)

namespace RPG::Client {
namespace offsets {
struct Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73679u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Radius = 0x40u;
    static constexpr ::std::size_t kField_Height = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE091D00u;
    static constexpr ::std::uintptr_t kRva_OBCJBJAFGOP = 0xE0906D0u;
    static constexpr int kSlot_OBCJBJAFGOP = 4;
    static constexpr ::std::uintptr_t kRva_NMFPKONJKJF = 0xE0911C0u;
    static constexpr int kSlot_NMFPKONJKJF = 5;
    static constexpr ::std::uintptr_t kRva_BHEPADJJJLB = 0xE091280u;
    static constexpr ::std::uintptr_t kRva_FILEBFONMHM = 0xE091700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder_TypeDefinitionIndex = 73679u;
#pragma pack(push, 1)
class Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder : public ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape {
public:
    ::System::Single Radius; // 0x40
    ::System::Single Height; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE091D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBCJBJAFGOP = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_OBCJBJAFGOP { static constexpr ::std::uintptr_t rva = 0xE0906D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OBCJBJAFGOP"; using Fn = Fn_OBCJBJAFGOP; };
    ::UnityEngine::Bounds OBCJBJAFGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_OBCJBJAFGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_OBCJBJAFGOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_OBCJBJAFGOP() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NMFPKONJKJF = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_NMFPKONJKJF { static constexpr ::std::uintptr_t rva = 0xE0911C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NMFPKONJKJF"; using Fn = Fn_NMFPKONJKJF; };
    ::Il2CppList<::UnityEngine::Vector3>* NMFPKONJKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_NMFPKONJKJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_NMFPKONJKJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Vector3>* CallVirtual_NMFPKONJKJF() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Vector3>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BHEPADJJJLB = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*);
    struct Hook_BHEPADJJJLB { static constexpr ::std::uintptr_t rva = 0xE091280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEPADJJJLB"; using Fn = Fn_BHEPADJJJLB; };
    ::System::Void BHEPADJJJLB(::Il2CppList<::UnityEngine::Vector3>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_BHEPADJJJLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_BHEPADJJJLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FILEBFONMHM = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*);
    struct Hook_FILEBFONMHM { static constexpr ::std::uintptr_t rva = 0xE091700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FILEBFONMHM"; using Fn = Fn_FILEBFONMHM; };
    ::System::Void FILEBFONMHM(::Il2CppList<::UnityEngine::Vector3>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_FILEBFONMHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CYLINDER_FILEBFONMHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder) == 0x48, "Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder size mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder, Radius) == 0x40, "Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder.Radius offset mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder, Height) == 0x44, "Effect_GPUParticleShapeEmitterMonoPlugin__Cylinder.Height offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
