#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaEffectBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_CTOR_OFFSET UNITYSDK_OFFSET(0xEC12620)
#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_IJICJDNHKHN_OFFSET UNITYSDK_OFFSET(0xEC11E60)
#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_FAJAHACNNOH_OFFSET UNITYSDK_OFFSET(0xEC12230)
#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEC123D0)
#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_NNOPFHDNCAF_OFFSET UNITYSDK_OFFSET(0xEC12410)
#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_CBKPMHCOCMH_OFFSET UNITYSDK_OFFSET(0xEC12460)
#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_KBNLEBAEFIJ_OFFSET UNITYSDK_OFFSET(0xEC124B0)
#define RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_OLEELCJCCLG_OFFSET UNITYSDK_OFFSET(0xEC12050)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginSkinnedParticles_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73191u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParticleConfigs = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC12620u;
    static constexpr ::std::uintptr_t kRva_IJICJDNHKHN = 0xEC11E60u;
    static constexpr int kSlot_IJICJDNHKHN = 15;
    static constexpr ::std::uintptr_t kRva_FAJAHACNNOH = 0xEC12230u;
    static constexpr int kSlot_FAJAHACNNOH = 16;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEC123D0u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_NNOPFHDNCAF = 0xEC12410u;
    static constexpr int kSlot_NNOPFHDNCAF = 18;
    static constexpr ::std::uintptr_t kRva_CBKPMHCOCMH = 0xEC12460u;
    static constexpr int kSlot_CBKPMHCOCMH = 19;
    static constexpr ::std::uintptr_t kRva_KBNLEBAEFIJ = 0xEC124B0u;
    static constexpr ::std::uintptr_t kRva_OLEELCJCCLG = 0xEC12050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginSkinnedParticles_TypeDefinitionIndex = 73191u;
#pragma pack(push, 1)
class MonoEffectPluginSkinnedParticles : public ::RPG::Client::MonoEffectPluginCharaEffectBase {
public:
    using ParticleConfig = ::RPG::Client::MonoEffectPluginSkinnedParticles__ParticleConfig;
    ::Il2CppList<::RPG::Client::MonoEffectPluginSkinnedParticles__ParticleConfig*>* ParticleConfigs; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC12620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IJICJDNHKHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IJICJDNHKHN { static constexpr ::std::uintptr_t rva = 0xEC11E60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IJICJDNHKHN"; using Fn = Fn_IJICJDNHKHN; };
    ::System::Void IJICJDNHKHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_IJICJDNHKHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_IJICJDNHKHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IJICJDNHKHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_FAJAHACNNOH = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FAJAHACNNOH { static constexpr ::std::uintptr_t rva = 0xEC12230u; static constexpr int slot = 16; static constexpr ::std::string_view name = "FAJAHACNNOH"; using Fn = Fn_FAJAHACNNOH; };
    ::System::Boolean FAJAHACNNOH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_FAJAHACNNOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_FAJAHACNNOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FAJAHACNNOH(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEC123D0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_NNOPFHDNCAF = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NNOPFHDNCAF { static constexpr ::std::uintptr_t rva = 0xEC12410u; static constexpr int slot = 18; static constexpr ::std::string_view name = "NNOPFHDNCAF"; using Fn = Fn_NNOPFHDNCAF; };
    ::System::Void NNOPFHDNCAF(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_NNOPFHDNCAF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_NNOPFHDNCAF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_NNOPFHDNCAF(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CBKPMHCOCMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CBKPMHCOCMH { static constexpr ::std::uintptr_t rva = 0xEC12460u; static constexpr int slot = 19; static constexpr ::std::string_view name = "CBKPMHCOCMH"; using Fn = Fn_CBKPMHCOCMH; };
    ::System::Void CBKPMHCOCMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_CBKPMHCOCMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_CBKPMHCOCMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CBKPMHCOCMH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_KBNLEBAEFIJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBNLEBAEFIJ { static constexpr ::std::uintptr_t rva = 0xEC124B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBNLEBAEFIJ"; using Fn = Fn_KBNLEBAEFIJ; };
    ::System::Void KBNLEBAEFIJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_KBNLEBAEFIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_KBNLEBAEFIJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLEELCJCCLG = ::UnityEngine::SkinnedMeshRenderer* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OLEELCJCCLG { static constexpr ::std::uintptr_t rva = 0xEC12050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLEELCJCCLG"; using Fn = Fn_OLEELCJCCLG; };
    ::UnityEngine::SkinnedMeshRenderer* OLEELCJCCLG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_OLEELCJCCLG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::SkinnedMeshRenderer* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINSKINNEDPARTICLES_OLEELCJCCLG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginSkinnedParticles) == 0x160, "MonoEffectPluginSkinnedParticles size mismatch");
static_assert(offsetof(MonoEffectPluginSkinnedParticles, ParticleConfigs) == 0x158, "MonoEffectPluginSkinnedParticles.ParticleConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
