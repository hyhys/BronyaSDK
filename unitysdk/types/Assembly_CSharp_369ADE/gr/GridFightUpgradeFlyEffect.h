#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE69E100)
#define RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE69D920)
#define RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE69D960)
#define RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE69D9B0)
#define RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE69DB80)
#define RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_EGHCKNKAJHD_OFFSET UNITYSDK_OFFSET(0xE69DE10)
#define RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_GLOIDJLPGMG_OFFSET UNITYSDK_OFFSET(0xE69E090)

namespace RPG::Client {
namespace offsets {
struct GridFightUpgradeFlyEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67221u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x18u;
    static constexpr ::std::size_t kField_CEEAKCACHGJ = 0x20u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x28u;
    static constexpr ::std::size_t kField_BKHMEKLPNHJ = 0x30u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x38u;
    static constexpr ::std::size_t kField_ILMPMNJDDPA = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE69E100u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE69D920u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE69D960u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE69D9B0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_Play = 0xE69DB80u;
    static constexpr ::std::uintptr_t kRva_EGHCKNKAJHD = 0xE69DE10u;
    static constexpr ::std::uintptr_t kRva_GLOIDJLPGMG = 0xE69E090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightUpgradeFlyEffect_TypeDefinitionIndex = 67221u;
#pragma pack(push, 1)
class GridFightUpgradeFlyEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x18
    ::UnityEngine::Transform* CEEAKCACHGJ; // 0x20
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x28
    ::RPG::Client::QuadricBezier* BKHMEKLPNHJ; // 0x30
    ::System::Single HBDJCFFDGDD; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::System::Action* ILMPMNJDDPA; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE69E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE69D920u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE69D960u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE69D9B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE69DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EGHCKNKAJHD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EGHCKNKAJHD { static constexpr ::std::uintptr_t rva = 0xE69DE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHCKNKAJHD"; using Fn = Fn_EGHCKNKAJHD; };
    ::UnityEngine::Vector3 EGHCKNKAJHD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_EGHCKNKAJHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_EGHCKNKAJHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLOIDJLPGMG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GLOIDJLPGMG { static constexpr ::std::uintptr_t rva = 0xE69E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLOIDJLPGMG"; using Fn = Fn_GLOIDJLPGMG; };
    ::System::Void GLOIDJLPGMG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_GLOIDJLPGMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTUPGRADEFLYEFFECT_GLOIDJLPGMG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightUpgradeFlyEffect) == 0x48, "GridFightUpgradeFlyEffect size mismatch");
static_assert(offsetof(GridFightUpgradeFlyEffect, KNGEKPKBIDK) == 0x18, "GridFightUpgradeFlyEffect.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(GridFightUpgradeFlyEffect, CEEAKCACHGJ) == 0x20, "GridFightUpgradeFlyEffect.CEEAKCACHGJ offset mismatch");
static_assert(offsetof(GridFightUpgradeFlyEffect, GNPBGAKIAHM) == 0x28, "GridFightUpgradeFlyEffect.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(GridFightUpgradeFlyEffect, BKHMEKLPNHJ) == 0x30, "GridFightUpgradeFlyEffect.BKHMEKLPNHJ offset mismatch");
static_assert(offsetof(GridFightUpgradeFlyEffect, HBDJCFFDGDD) == 0x38, "GridFightUpgradeFlyEffect.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(GridFightUpgradeFlyEffect, ILMPMNJDDPA) == 0x40, "GridFightUpgradeFlyEffect.ILMPMNJDDPA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
