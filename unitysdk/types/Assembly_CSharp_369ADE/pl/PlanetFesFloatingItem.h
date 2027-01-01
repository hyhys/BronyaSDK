#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PLANETFESFLOATINGITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEFA32A0)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEFA2D90)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEFA2DE0)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEFA2E20)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_ONCREATE_OFFSET UNITYSDK_OFFSET(0xEFA2E60)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_SETNUMBER_OFFSET UNITYSDK_OFFSET(0xEFA1200)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_SETICON_OFFSET UNITYSDK_OFFSET(0xEFA1150)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_PLAY_OFFSET UNITYSDK_OFFSET(0xEFA1260)
#define RPG_CLIENT_PLANETFESFLOATINGITEM_EGHCKNKAJHD_OFFSET UNITYSDK_OFFSET(0xEFA3020)

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69626u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x18u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x20u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x28u;
    static constexpr ::std::size_t kField_CEEAKCACHGJ = 0x30u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x38u;
    static constexpr ::std::size_t kField_BKHMEKLPNHJ = 0x40u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x48u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEFA32A0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEFA2D90u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEFA2DE0u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEFA2E20u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xEFA2E60u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_SetNumber = 0xEFA1200u;
    static constexpr ::std::uintptr_t kRva_SetIcon = 0xEFA1150u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEFA1260u;
    static constexpr ::std::uintptr_t kRva_EGHCKNKAJHD = 0xEFA3020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFloatingItem_TypeDefinitionIndex = 69626u;
#pragma pack(push, 1)
class PlanetFesFloatingItem : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x18
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x20
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x28
    ::UnityEngine::Transform* CEEAKCACHGJ; // 0x30
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x38
    ::RPG::Client::QuadricBezier* BKHMEKLPNHJ; // 0x40
    ::EKOGCACGADH* DLALHGJDNNO; // 0x48
    ::System::Single HBDJCFFDGDD; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEFA32A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEFA2D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEFA2DE0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEFA2E20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xEFA2E60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetNumber = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNumber { static constexpr ::std::uintptr_t rva = 0xEFA1200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumber"; using Fn = Fn_SetNumber; };
    ::System::Void SetNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_SETNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_SETNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetIcon { static constexpr ::std::uintptr_t rva = 0xEFA1150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIcon"; using Fn = Fn_SetIcon; };
    ::System::Void SetIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_SETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_SETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEFA1260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_EGHCKNKAJHD = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_EGHCKNKAJHD { static constexpr ::std::uintptr_t rva = 0xEFA3020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGHCKNKAJHD"; using Fn = Fn_EGHCKNKAJHD; };
    ::UnityEngine::Vector3 EGHCKNKAJHD(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGITEM_EGHCKNKAJHD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGITEM_EGHCKNKAJHD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFloatingItem) == 0x58, "PlanetFesFloatingItem size mismatch");
static_assert(offsetof(PlanetFesFloatingItem, GEPFFDDHPAI) == 0x18, "PlanetFesFloatingItem.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(PlanetFesFloatingItem, LPMHMLOGPPN) == 0x20, "PlanetFesFloatingItem.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(PlanetFesFloatingItem, KNGEKPKBIDK) == 0x28, "PlanetFesFloatingItem.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(PlanetFesFloatingItem, CEEAKCACHGJ) == 0x30, "PlanetFesFloatingItem.CEEAKCACHGJ offset mismatch");
static_assert(offsetof(PlanetFesFloatingItem, GNPBGAKIAHM) == 0x38, "PlanetFesFloatingItem.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(PlanetFesFloatingItem, BKHMEKLPNHJ) == 0x40, "PlanetFesFloatingItem.BKHMEKLPNHJ offset mismatch");
static_assert(offsetof(PlanetFesFloatingItem, DLALHGJDNNO) == 0x48, "PlanetFesFloatingItem.DLALHGJDNNO offset mismatch");
static_assert(offsetof(PlanetFesFloatingItem, HBDJCFFDGDD) == 0x50, "PlanetFesFloatingItem.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
