#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE69AC20)
#define RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE69A820)
#define RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE69A860)
#define RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE69A8D0)
#define RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE69AAC0)
#define RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_HODINNOKJKM_OFFSET UNITYSDK_OFFSET(0xE69A960)

namespace RPG::Client {
namespace offsets {
struct GridFightUIParticleEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67129u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FJKMDLKECMP = 0x18u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69AC20u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE69A820u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE69A860u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE69A8D0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Play = 0xE69AAC0u;
    static constexpr ::std::uintptr_t kRva_HODINNOKJKM = 0xE69A960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUIParticleEffect_TypeDefinitionIndex = 67129u;
#pragma pack(push, 1)
class GridFightUIParticleEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::Coffee::UIExtensions::UIParticle* FJKMDLKECMP; // 0x18
    ::System::Single HBDJCFFDGDD; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE69A820u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE69A860u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE69A8D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE69AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HODINNOKJKM = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_HODINNOKJKM { static constexpr ::std::uintptr_t rva = 0xE69A960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HODINNOKJKM"; using Fn = Fn_HODINNOKJKM; };
    ::System::Single HODINNOKJKM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_HODINNOKJKM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUIPARTICLEEFFECT_HODINNOKJKM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUIParticleEffect) == 0x28, "GridFightUIParticleEffect size mismatch");
static_assert(offsetof(GridFightUIParticleEffect, FJKMDLKECMP) == 0x18, "GridFightUIParticleEffect.FJKMDLKECMP offset mismatch");
static_assert(offsetof(GridFightUIParticleEffect, HBDJCFFDGDD) == 0x20, "GridFightUIParticleEffect.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
