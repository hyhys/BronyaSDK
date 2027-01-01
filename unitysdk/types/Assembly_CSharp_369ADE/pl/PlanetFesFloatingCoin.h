#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PLANETFESFLOATINGCOIN_CTOR_OFFSET UNITYSDK_OFFSET(0xEF9E420)
#define RPG_CLIENT_PLANETFESFLOATINGCOIN_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEF9DE40)
#define RPG_CLIENT_PLANETFESFLOATINGCOIN_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEF9DE80)
#define RPG_CLIENT_PLANETFESFLOATINGCOIN_ONCREATE_OFFSET UNITYSDK_OFFSET(0xEF9DEC0)
#define RPG_CLIENT_PLANETFESFLOATINGCOIN_SETDOUBLENUMBER_OFFSET UNITYSDK_OFFSET(0xEF9E130)
#define RPG_CLIENT_PLANETFESFLOATINGCOIN_SETNUMBER_OFFSET UNITYSDK_OFFSET(0xEF9E1C0)
#define RPG_CLIENT_PLANETFESFLOATINGCOIN_PLAY_OFFSET UNITYSDK_OFFSET(0xEF9E250)

namespace RPG::Client {
namespace offsets {
struct PlanetFesFloatingCoin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69612u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x18u;
    static constexpr ::std::size_t kField_MNKHLPAJGBA = 0x20u;
    static constexpr ::std::size_t kField_LGNAJBNEBEC = 0x28u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x30u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x38u;
    static constexpr ::std::size_t kField_CGCPIPGIDNL = 0x40u;
    static constexpr ::std::size_t kField_LPMFDOAACIP = 0x48u;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF9E420u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEF9DE40u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEF9DE80u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xEF9DEC0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_SetDoubleNumber = 0xEF9E130u;
    static constexpr ::std::uintptr_t kRva_SetNumber = 0xEF9E1C0u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEF9E250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesFloatingCoin_TypeDefinitionIndex = 69612u;
#pragma pack(push, 1)
class PlanetFesFloatingCoin : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x18
    ::RPG::Client::LocalizedText* MNKHLPAJGBA; // 0x20
    ::UnityEngine::ParticleSystem* LGNAJBNEBEC; // 0x28
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x30
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x38
    ::UnityEngine::Transform* CGCPIPGIDNL; // 0x40
    ::UnityEngine::Transform* LPMFDOAACIP; // 0x48
    ::System::Single HBDJCFFDGDD; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF9E420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCOIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCOIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEF9DE40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCOIN_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCOIN_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEF9DE80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCOIN_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCOIN_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xEF9DEC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCOIN_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCOIN_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetDoubleNumber = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetDoubleNumber { static constexpr ::std::uintptr_t rva = 0xEF9E130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDoubleNumber"; using Fn = Fn_SetDoubleNumber; };
    ::System::Void SetDoubleNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCOIN_SETDOUBLENUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCOIN_SETDOUBLENUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetNumber = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNumber { static constexpr ::std::uintptr_t rva = 0xEF9E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumber"; using Fn = Fn_SetNumber; };
    ::System::Void SetNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCOIN_SETNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCOIN_SETNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEF9E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESFLOATINGCOIN_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESFLOATINGCOIN_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesFloatingCoin) == 0x58, "PlanetFesFloatingCoin size mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, GEPFFDDHPAI) == 0x18, "PlanetFesFloatingCoin.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, MNKHLPAJGBA) == 0x20, "PlanetFesFloatingCoin.MNKHLPAJGBA offset mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, LGNAJBNEBEC) == 0x28, "PlanetFesFloatingCoin.LGNAJBNEBEC offset mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, KNGEKPKBIDK) == 0x30, "PlanetFesFloatingCoin.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, GNPBGAKIAHM) == 0x38, "PlanetFesFloatingCoin.GNPBGAKIAHM offset mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, CGCPIPGIDNL) == 0x40, "PlanetFesFloatingCoin.CGCPIPGIDNL offset mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, LPMFDOAACIP) == 0x48, "PlanetFesFloatingCoin.LPMFDOAACIP offset mismatch");
static_assert(offsetof(PlanetFesFloatingCoin, HBDJCFFDGDD) == 0x50, "PlanetFesFloatingCoin.HBDJCFFDGDD offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
