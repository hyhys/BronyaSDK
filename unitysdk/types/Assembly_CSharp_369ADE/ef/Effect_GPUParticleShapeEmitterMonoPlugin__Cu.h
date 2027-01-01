#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/Effect_GPUParticleShapeEmitterMonoPlugin__Em.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_CTOR_OFFSET UNITYSDK_OFFSET(0xE08C920)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_OBCJBJAFGOP_OFFSET UNITYSDK_OFFSET(0xE08E2C0)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_NMFPKONJKJF_OFFSET UNITYSDK_OFFSET(0xE08FA60)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_BHEPADJJJLB_OFFSET UNITYSDK_OFFSET(0xE08FB20)
#define RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_FILEBFONMHM_OFFSET UNITYSDK_OFFSET(0xE08FFF0)

namespace RPG::Client {
namespace offsets {
struct Effect_GPUParticleShapeEmitterMonoPlugin__Cube_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73677u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Size = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE08C920u;
    static constexpr ::std::uintptr_t kRva_OBCJBJAFGOP = 0xE08E2C0u;
    static constexpr int kSlot_OBCJBJAFGOP = 4;
    static constexpr ::std::uintptr_t kRva_NMFPKONJKJF = 0xE08FA60u;
    static constexpr int kSlot_NMFPKONJKJF = 5;
    static constexpr ::std::uintptr_t kRva_BHEPADJJJLB = 0xE08FB20u;
    static constexpr ::std::uintptr_t kRva_FILEBFONMHM = 0xE08FFF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_GPUParticleShapeEmitterMonoPlugin__Cube_TypeDefinitionIndex = 73677u;
#pragma pack(push, 1)
class Effect_GPUParticleShapeEmitterMonoPlugin__Cube : public ::RPG::Client::Effect_GPUParticleShapeEmitterMonoPlugin__EmitShape {
public:
    ::UnityEngine::Vector3 Size; // 0x40
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE08C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBCJBJAFGOP = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_OBCJBJAFGOP { static constexpr ::std::uintptr_t rva = 0xE08E2C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OBCJBJAFGOP"; using Fn = Fn_OBCJBJAFGOP; };
    ::UnityEngine::Bounds OBCJBJAFGOP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_OBCJBJAFGOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_OBCJBJAFGOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_OBCJBJAFGOP() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NMFPKONJKJF = ::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*);
    struct Hook_NMFPKONJKJF { static constexpr ::std::uintptr_t rva = 0xE08FA60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NMFPKONJKJF"; using Fn = Fn_NMFPKONJKJF; };
    ::Il2CppList<::UnityEngine::Vector3>* NMFPKONJKJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_NMFPKONJKJF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::Vector3>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_NMFPKONJKJF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::UnityEngine::Vector3>* CallVirtual_NMFPKONJKJF() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::UnityEngine::Vector3>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_BHEPADJJJLB = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*);
    struct Hook_BHEPADJJJLB { static constexpr ::std::uintptr_t rva = 0xE08FB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHEPADJJJLB"; using Fn = Fn_BHEPADJJJLB; };
    ::System::Void BHEPADJJJLB(::Il2CppList<::UnityEngine::Vector3>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_BHEPADJJJLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_BHEPADJJJLB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FILEBFONMHM = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*);
    struct Hook_FILEBFONMHM { static constexpr ::std::uintptr_t rva = 0xE08FFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FILEBFONMHM"; using Fn = Fn_FILEBFONMHM; };
    ::System::Void FILEBFONMHM(::Il2CppList<::UnityEngine::Vector3>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_FILEBFONMHM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Vector3>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_GPUPARTICLESHAPEEMITTERMONOPLUGIN_CUBE_FILEBFONMHM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_GPUParticleShapeEmitterMonoPlugin__Cube) == 0x50, "Effect_GPUParticleShapeEmitterMonoPlugin__Cube size mismatch");
static_assert(offsetof(Effect_GPUParticleShapeEmitterMonoPlugin__Cube, Size) == 0x40, "Effect_GPUParticleShapeEmitterMonoPlugin__Cube.Size offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
