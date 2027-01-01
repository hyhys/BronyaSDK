#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE28A5A0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE289CD0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE28A0B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE28A0F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE28A140)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_GGHNBPBFOGC_OFFSET UNITYSDK_OFFSET(0xE28A4C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_BBNDNGACCFL_OFFSET UNITYSDK_OFFSET(0xE28A530)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinBezierTrailEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85380u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDJGEDNLBKJ = 0x18u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x20u;
    static constexpr ::std::size_t kField_CEEAKCACHGJ = 0x28u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x30u;
    static constexpr ::std::size_t kField_BKHMEKLPNHJ = 0x38u;
    static constexpr ::std::size_t kField_KCOAILOHDND = 0x40u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x48u;
    static constexpr ::std::size_t kField_LGAOOKPFIMF = 0x50u;
    static constexpr ::std::size_t kField_OOBALIFBOCA = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE28A5A0u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE289CD0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE28A0B0u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE28A0F0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_Play = 0xE28A140u;
    static constexpr ::std::uintptr_t kRva_GGHNBPBFOGC = 0xE28A4C0u;
    static constexpr ::std::uintptr_t kRva_BBNDNGACCFL = 0xE28A530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinBezierTrailEffect_TypeDefinitionIndex = 85380u;
#pragma pack(push, 1)
class FateRinBezierTrailEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* PDJGEDNLBKJ; // 0x18
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x20
    ::UnityEngine::Transform* CEEAKCACHGJ; // 0x28
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x30
    ::RPG::Client::QuadricBezier* BKHMEKLPNHJ; // 0x38
    ::UnityEngine::Animation* KCOAILOHDND; // 0x40
    ::System::Single HBDJCFFDGDD; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::System::Action* LGAOOKPFIMF; // 0x50
    ::System::Action* OOBALIFBOCA; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE28A5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE289CD0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE28A0B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE28A0F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE28A140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Action* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GGHNBPBFOGC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GGHNBPBFOGC { static constexpr ::std::uintptr_t rva = 0xE28A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GGHNBPBFOGC"; using Fn = Fn_GGHNBPBFOGC; };
    ::System::Void GGHNBPBFOGC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_GGHNBPBFOGC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_GGHNBPBFOGC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BBNDNGACCFL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBNDNGACCFL { static constexpr ::std::uintptr_t rva = 0xE28A530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBNDNGACCFL"; using Fn = Fn_BBNDNGACCFL; };
    ::System::Void BBNDNGACCFL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_BBNDNGACCFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINBEZIERTRAILEFFECT_BBNDNGACCFL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinBezierTrailEffect) == 0x60, "FateRinBezierTrailEffect size mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, PDJGEDNLBKJ) == 0x18, "FateRinBezierTrailEffect.PDJGEDNLBKJ offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, KNGEKPKBIDK) == 0x20, "FateRinBezierTrailEffect.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, CEEAKCACHGJ) == 0x28, "FateRinBezierTrailEffect.CEEAKCACHGJ offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, GNPBGAKIAHM) == 0x30, "FateRinBezierTrailEffect.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, BKHMEKLPNHJ) == 0x38, "FateRinBezierTrailEffect.BKHMEKLPNHJ offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, KCOAILOHDND) == 0x40, "FateRinBezierTrailEffect.KCOAILOHDND offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, HBDJCFFDGDD) == 0x48, "FateRinBezierTrailEffect.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, LGAOOKPFIMF) == 0x50, "FateRinBezierTrailEffect.LGAOOKPFIMF offset mismatch");
static_assert(offsetof(FateRinBezierTrailEffect, OOBALIFBOCA) == 0x58, "FateRinBezierTrailEffect.OOBALIFBOCA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
