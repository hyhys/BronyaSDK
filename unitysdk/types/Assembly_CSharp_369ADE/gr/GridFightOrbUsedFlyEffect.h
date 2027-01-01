#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE53AD70)
#define RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE53A770)
#define RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE53AA90)
#define RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE53AAD0)
#define RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE53AB10)

namespace RPG::Client {
namespace offsets {
struct GridFightOrbUsedFlyEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67208u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x18u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x20u;
    static constexpr ::std::size_t kField_LMFEIBEACDJ = 0x28u;
    static constexpr ::std::size_t kField_BKHMEKLPNHJ = 0x30u;
    static constexpr ::std::size_t kField_HDNJKMJLOOG = 0x38u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x40u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53AD70u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE53A770u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE53AA90u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE53AAD0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_Play = 0xE53AB10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightOrbUsedFlyEffect_TypeDefinitionIndex = 67208u;
#pragma pack(push, 1)
class GridFightOrbUsedFlyEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x18
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x20
    ::UnityEngine::Transform* LMFEIBEACDJ; // 0x28
    ::RPG::Client::QuadricBezier* BKHMEKLPNHJ; // 0x30
    ::UnityEngine::ParticleSystem* HDNJKMJLOOG; // 0x38
    ::UnityEngine::Animation* KCOAILOHDND; // 0x40
    ::System::Single HBDJCFFDGDD; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE53A770u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE53AA90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE53AAD0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE53AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTORBUSEDFLYEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightOrbUsedFlyEffect) == 0x50, "GridFightOrbUsedFlyEffect size mismatch");
static_assert(offsetof(GridFightOrbUsedFlyEffect, KNGEKPKBIDK) == 0x18, "GridFightOrbUsedFlyEffect.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(GridFightOrbUsedFlyEffect, GNPBGAKIAHM) == 0x20, "GridFightOrbUsedFlyEffect.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(GridFightOrbUsedFlyEffect, LMFEIBEACDJ) == 0x28, "GridFightOrbUsedFlyEffect.LMFEIBEACDJ offset mismatch");
static_assert(offsetof(GridFightOrbUsedFlyEffect, BKHMEKLPNHJ) == 0x30, "GridFightOrbUsedFlyEffect.BKHMEKLPNHJ offset mismatch");
static_assert(offsetof(GridFightOrbUsedFlyEffect, HDNJKMJLOOG) == 0x38, "GridFightOrbUsedFlyEffect.HDNJKMJLOOG offset mismatch");
static_assert(offsetof(GridFightOrbUsedFlyEffect, KCOAILOHDND) == 0x40, "GridFightOrbUsedFlyEffect.KCOAILOHDND offset mismatch");
static_assert(offsetof(GridFightOrbUsedFlyEffect, HBDJCFFDGDD) == 0x48, "GridFightOrbUsedFlyEffect.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
