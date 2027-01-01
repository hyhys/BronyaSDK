#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaEffectBase.h"

#define RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_CTOR_OFFSET UNITYSDK_OFFSET(0xF5096F0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xF509260)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_FAJAHACNNOH_OFFSET UNITYSDK_OFFSET(0xF509520)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xF5095B0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_NNOPFHDNCAF_OFFSET UNITYSDK_OFFSET(0xF5095F0)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xF509680)
#define RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_OLEELCJCCLG_OFFSET UNITYSDK_OFFSET(0xF509300)

namespace RPG::Client::SkinnedGPUParticles {
namespace offsets {
struct MonoEffectPluginSkinnedGPUParticles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77052u;
    static constexpr ::std::size_t kSize = 0x168u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Particles = 0x158u;
    static constexpr ::std::size_t kField_SkinnedMesh = 0x160u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5096F0u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xF509260u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_FAJAHACNNOH = 0xF509520u;
    static constexpr int kSlot_FAJAHACNNOH = 16;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xF5095B0u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_NNOPFHDNCAF = 0xF5095F0u;
    static constexpr int kSlot_NNOPFHDNCAF = 18;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xF509680u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_OLEELCJCCLG = 0xF509300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSkinnedGPUParticles_TypeDefinitionIndex = 77052u;
#pragma pack(push, 1)
class MonoEffectPluginSkinnedGPUParticles : public ::RPG::Client::MonoEffectPluginCharaEffectBase {
public:
    ::RPG::Client::SkinnedGPUParticles::SkinnedGPUParticles* Particles; // 0x158
    ::System::String* SkinnedMesh; // 0x160
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5096F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xF509260u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FAJAHACNNOH = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAJAHACNNOH { static constexpr ::std::uintptr_t rva = 0xF509520u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FAJAHACNNOH"; using Fn = Fn_FAJAHACNNOH; };
    ::System::Boolean FAJAHACNNOH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_FAJAHACNNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_FAJAHACNNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FAJAHACNNOH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xF5095B0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NNOPFHDNCAF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNOPFHDNCAF { static constexpr ::std::uintptr_t rva = 0xF5095F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NNOPFHDNCAF"; using Fn = Fn_NNOPFHDNCAF; };
    ::System::Void NNOPFHDNCAF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_NNOPFHDNCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_NNOPFHDNCAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNOPFHDNCAF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xF509680u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_OLEELCJCCLG = ::UnityEngine::SkinnedMeshRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_OLEELCJCCLG { static constexpr ::std::uintptr_t rva = 0xF509300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEELCJCCLG"; using Fn = Fn_OLEELCJCCLG; };
    ::UnityEngine::SkinnedMeshRenderer* OLEELCJCCLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_OLEELCJCCLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SkinnedMeshRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SKINNEDGPUPARTICLES_MONOEFFECTPLUGINSKINNEDGPUPARTICLES_OLEELCJCCLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSkinnedGPUParticles) == 0x168, "MonoEffectPluginSkinnedGPUParticles size mismatch");
static_assert(offsetof(MonoEffectPluginSkinnedGPUParticles, Particles) == 0x158, "MonoEffectPluginSkinnedGPUParticles.Particles offset mismatch");
static_assert(offsetof(MonoEffectPluginSkinnedGPUParticles, SkinnedMesh) == 0x160, "MonoEffectPluginSkinnedGPUParticles.SkinnedMesh offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::SkinnedGPUParticles
