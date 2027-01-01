#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaEffectBase.h"

#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xF4CD0C0)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xF4CC9A0)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_FAJAHACNNOH_OFFSET UNITYSDK_OFFSET(0xF4CCD00)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xF4CCDA0)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_NNOPFHDNCAF_OFFSET UNITYSDK_OFFSET(0xF4CCDE0)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xF4CCE70)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JFHHGBNOIIA_OFFSET UNITYSDK_OFFSET(0xF4CCA20)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JEDOGPJGCFD_OFFSET UNITYSDK_OFFSET(0xF4CCB60)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JNGPEJLKJPE_OFFSET UNITYSDK_OFFSET(0xF4CCED0)
#define RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_GET_EMITTERRENDERERS_OFFSET UNITYSDK_OFFSET(0xF4CD040)

namespace RPG::Client::ScreenSpaceGPUParticles {
namespace offsets {
struct MonoEffectPluginScreenSpaceGPUParticlesEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77058u;
    static constexpr ::std::size_t kSize = 0x178u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Emitter = 0x158u;
    static constexpr ::std::size_t kField_SyncCasterBounds = 0x160u;
    static constexpr ::std::size_t kField_Particles = 0x168u;
    static constexpr ::std::size_t kField_OMHDDFJDJLO = 0x170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4CD0C0u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xF4CC9A0u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_FAJAHACNNOH = 0xF4CCD00u;
    static constexpr int kSlot_FAJAHACNNOH = 16;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xF4CCDA0u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_NNOPFHDNCAF = 0xF4CCDE0u;
    static constexpr int kSlot_NNOPFHDNCAF = 18;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xF4CCE70u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_JFHHGBNOIIA = 0xF4CCA20u;
    static constexpr ::std::uintptr_t kRva_JEDOGPJGCFD = 0xF4CCB60u;
    static constexpr ::std::uintptr_t kRva_JNGPEJLKJPE = 0xF4CCED0u;
    static constexpr ::std::uintptr_t kRva_get_EmitterRenderers = 0xF4CD040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginScreenSpaceGPUParticlesEmitter_TypeDefinitionIndex = 77058u;
#pragma pack(push, 1)
class MonoEffectPluginScreenSpaceGPUParticlesEmitter : public ::RPG::Client::MonoEffectPluginCharaEffectBase {
public:
    ::RPG::Client::ScreenSpaceGPUParticles::ScreenSpaceGPUParticlesEmitter* Emitter; // 0x158
    ::System::Boolean SyncCasterBounds; // 0x160
    ::std::uint8_t _pad_0x161[0x7];
    ::RPG::Client::ScreenSpaceGPUParticles::ScreenSpaceGPUParticles* Particles; // 0x168
    ::Il2CppArray<::UnityEngine::Renderer*>* OMHDDFJDJLO; // 0x170
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4CD0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xF4CC9A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FAJAHACNNOH = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAJAHACNNOH { static constexpr ::std::uintptr_t rva = 0xF4CCD00u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FAJAHACNNOH"; using Fn = Fn_FAJAHACNNOH; };
    ::System::Boolean FAJAHACNNOH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_FAJAHACNNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_FAJAHACNNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FAJAHACNNOH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xF4CCDA0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NNOPFHDNCAF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNOPFHDNCAF { static constexpr ::std::uintptr_t rva = 0xF4CCDE0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NNOPFHDNCAF"; using Fn = Fn_NNOPFHDNCAF; };
    ::System::Void NNOPFHDNCAF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_NNOPFHDNCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_NNOPFHDNCAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNOPFHDNCAF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xF4CCE70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_JFHHGBNOIIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JFHHGBNOIIA { static constexpr ::std::uintptr_t rva = 0xF4CCA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFHHGBNOIIA"; using Fn = Fn_JFHHGBNOIIA; };
    ::System::Void JFHHGBNOIIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JFHHGBNOIIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JFHHGBNOIIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEDOGPJGCFD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEDOGPJGCFD { static constexpr ::std::uintptr_t rva = 0xF4CCB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEDOGPJGCFD"; using Fn = Fn_JEDOGPJGCFD; };
    ::System::Void JEDOGPJGCFD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JEDOGPJGCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JEDOGPJGCFD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JNGPEJLKJPE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JNGPEJLKJPE { static constexpr ::std::uintptr_t rva = 0xF4CCED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGPEJLKJPE"; using Fn = Fn_JNGPEJLKJPE; };
    ::System::Void JNGPEJLKJPE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JNGPEJLKJPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_JNGPEJLKJPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmitterRenderers = ::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmitterRenderers { static constexpr ::std::uintptr_t rva = 0xF4CD040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmitterRenderers"; using Fn = Fn_get_EmitterRenderers; };
    ::Il2CppArray<::UnityEngine::Renderer*>* get_EmitterRenderers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_GET_EMITTERRENDERERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Renderer*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SCREENSPACEGPUPARTICLES_MONOEFFECTPLUGINSCREENSPACEGPUPARTICLESEMITTER_GET_EMITTERRENDERERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginScreenSpaceGPUParticlesEmitter) == 0x178, "MonoEffectPluginScreenSpaceGPUParticlesEmitter size mismatch");
static_assert(offsetof(MonoEffectPluginScreenSpaceGPUParticlesEmitter, Emitter) == 0x158, "MonoEffectPluginScreenSpaceGPUParticlesEmitter.Emitter offset mismatch");
static_assert(offsetof(MonoEffectPluginScreenSpaceGPUParticlesEmitter, SyncCasterBounds) == 0x160, "MonoEffectPluginScreenSpaceGPUParticlesEmitter.SyncCasterBounds offset mismatch");
static_assert(offsetof(MonoEffectPluginScreenSpaceGPUParticlesEmitter, Particles) == 0x168, "MonoEffectPluginScreenSpaceGPUParticlesEmitter.Particles offset mismatch");
static_assert(offsetof(MonoEffectPluginScreenSpaceGPUParticlesEmitter, OMHDDFJDJLO) == 0x170, "MonoEffectPluginScreenSpaceGPUParticlesEmitter.OMHDDFJDJLO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ScreenSpaceGPUParticles
