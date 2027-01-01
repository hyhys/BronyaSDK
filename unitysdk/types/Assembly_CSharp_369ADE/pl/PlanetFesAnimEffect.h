#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_PLANETFESANIMEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xEF86230)
#define RPG_CLIENT_PLANETFESANIMEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEF85DC0)
#define RPG_CLIENT_PLANETFESANIMEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xEF85E10)
#define RPG_CLIENT_PLANETFESANIMEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xEF85E50)
#define RPG_CLIENT_PLANETFESANIMEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xEF85E90)
#define RPG_CLIENT_PLANETFESANIMEFFECT_SETNUMBER_OFFSET UNITYSDK_OFFSET(0xEF85FC0)
#define RPG_CLIENT_PLANETFESANIMEFFECT_SETICON_OFFSET UNITYSDK_OFFSET(0xEF86030)
#define RPG_CLIENT_PLANETFESANIMEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xEF860E0)

namespace RPG::Client {
namespace offsets {
struct PlanetFesAnimEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69598u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HBDJCFFDGDD = 0x18u;
    static constexpr ::std::size_t kField_LPMHMLOGPPN = 0x20u;
    static constexpr ::std::size_t kField_GEPFFDDHPAI = 0x28u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF86230u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEF85DC0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xEF85E10u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xEF85E50u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xEF85E90u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_SetNumber = 0xEF85FC0u;
    static constexpr ::std::uintptr_t kRva_SetIcon = 0xEF86030u;
    static constexpr ::std::uintptr_t kRva_Play = 0xEF860E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesAnimEffect_TypeDefinitionIndex = 69598u;
#pragma pack(push, 1)
class PlanetFesAnimEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Single HBDJCFFDGDD; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::UI::Image* LPMHMLOGPPN; // 0x20
    ::RPG::Client::LocalizedText* GEPFFDDHPAI; // 0x28
    ::EKOGCACGADH* DLALHGJDNNO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF86230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEF85DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xEF85E10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xEF85E50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xEF85E90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_SetNumber = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetNumber { static constexpr ::std::uintptr_t rva = 0xEF85FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNumber"; using Fn = Fn_SetNumber; };
    ::System::Void SetNumber(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_SETNUMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_SETNUMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetIcon = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetIcon { static constexpr ::std::uintptr_t rva = 0xEF86030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIcon"; using Fn = Fn_SetIcon; };
    ::System::Void SetIcon(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_SETICON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_SETICON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xEF860E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector3 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLANETFESANIMEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLANETFESANIMEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesAnimEffect) == 0x38, "PlanetFesAnimEffect size mismatch");
static_assert(offsetof(PlanetFesAnimEffect, HBDJCFFDGDD) == 0x18, "PlanetFesAnimEffect.HBDJCFFDGDD offset mismatch");
static_assert(offsetof(PlanetFesAnimEffect, LPMHMLOGPPN) == 0x20, "PlanetFesAnimEffect.LPMHMLOGPPN offset mismatch");
static_assert(offsetof(PlanetFesAnimEffect, GEPFFDDHPAI) == 0x28, "PlanetFesAnimEffect.GEPFFDDHPAI offset mismatch");
static_assert(offsetof(PlanetFesAnimEffect, DLALHGJDNNO) == 0x30, "PlanetFesAnimEffect.DLALHGJDNNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
