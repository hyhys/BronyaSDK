#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseMonoGenericView.h"

#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE8A3C80)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GETENTITY_OFFSET UNITYSDK_OFFSET(0xE8A3000)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xE8A3040)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_INITTRIGGERRUNTIMEINFO_OFFSET UNITYSDK_OFFSET(0xE8A30A0)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GETCOLLIDER_OFFSET UNITYSDK_OFFSET(0xE8A30F0)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GET_ISACTIVEANDENABLED_OFFSET UNITYSDK_OFFSET(0xE8A3190)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_RELEASE_OFFSET UNITYSDK_OFFSET(0xE8A31A0)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0xE8A34C0)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0xE8A3B10)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xE8A3BB0)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GONECDMEKHG_OFFSET UNITYSDK_OFFSET(0xE8A3940)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_JMHFHECFHBI_OFFSET UNITYSDK_OFFSET(0xE8A3290)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_LOEAOMGAHLA_OFFSET UNITYSDK_OFFSET(0xE8A3C10)
#define RPG_CLIENT_LITTLEGAME_MONOTRIGGER_AFACJKFOHND_OFFSET UNITYSDK_OFFSET(0xE8A3690)

namespace RPG::Client::LittleGame {
namespace offsets {
struct MonoTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80088u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KAKEIDJDNHJ = 0x20u;
    static constexpr ::std::size_t kField_BNAKBJCJGFM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8A3C80u;
    static constexpr ::std::uintptr_t kRva_GetEntity = 0xE8A3000u;
    static constexpr int kSlot_GetEntity = 16;
    static constexpr ::std::uintptr_t kRva_Initialize = 0xE8A3040u;
    static constexpr int kSlot_Initialize = 14;
    static constexpr ::std::uintptr_t kRva_InitTriggerRuntimeInfo = 0xE8A30A0u;
    static constexpr int kSlot_InitTriggerRuntimeInfo = 26;
    static constexpr ::std::uintptr_t kRva_GetCollider = 0xE8A30F0u;
    static constexpr int kSlot_GetCollider = 28;
    static constexpr ::std::uintptr_t kRva_get_IsActiveAndEnabled = 0xE8A3190u;
    static constexpr int kSlot_get_IsActiveAndEnabled = 27;
    static constexpr ::std::uintptr_t kRva_Release = 0xE8A31A0u;
    static constexpr int kSlot_Release = 15;
    static constexpr ::std::uintptr_t kRva_OnTriggerEnter = 0xE8A34C0u;
    static constexpr ::std::uintptr_t kRva_OnTriggerExit = 0xE8A3B10u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xE8A3BB0u;
    static constexpr ::std::uintptr_t kRva_GONECDMEKHG = 0xE8A3940u;
    static constexpr ::std::uintptr_t kRva_JMHFHECFHBI = 0xE8A3290u;
    static constexpr ::std::uintptr_t kRva_LOEAOMGAHLA = 0xE8A3C10u;
    static constexpr ::std::uintptr_t kRva_AFACJKFOHND = 0xE8A3690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTrigger_TypeDefinitionIndex = 80088u;
#pragma pack(push, 1)
class MonoTrigger : public ::RPG::Client::LittleGame::BaseMonoGenericView {
public:
    using u_u_c = ::RPG::Client::LittleGame::MonoTrigger__u_u_c;
    ::Entitas::IEntity* KAKEIDJDNHJ; // 0x20
    ::HMBJNEDIDHB* BNAKBJCJGFM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8A3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEntity = ::Entitas::IEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEntity { static constexpr ::std::uintptr_t rva = 0xE8A3000u; static constexpr int slot = 16; static constexpr ::std::string_view name = "GetEntity"; using Fn = Fn_GetEntity; };
    ::Entitas::IEntity* GetEntity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GETENTITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Entitas::IEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GETENTITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Entitas::IEntity* CallVirtual_GetEntity() {
        return ::unitysdk::invoke_virtual<::Entitas::IEntity*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0xE8A3040u; static constexpr int slot = 14; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::IContext*, ::EMJIDLCDFMI*, ::Entitas::IEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Initialize(::Entitas::IContext* a1, ::EMJIDLCDFMI* a2, ::Entitas::IEntity* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3);
    }
    using Fn_InitTriggerRuntimeInfo = ::System::Void (*)(void*, ::HMBJNEDIDHB*, const ::MethodInfo*);
    struct Hook_InitTriggerRuntimeInfo { static constexpr ::std::uintptr_t rva = 0xE8A30A0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "InitTriggerRuntimeInfo"; using Fn = Fn_InitTriggerRuntimeInfo; };
    ::System::Void InitTriggerRuntimeInfo(::HMBJNEDIDHB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_INITTRIGGERRUNTIMEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HMBJNEDIDHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_INITTRIGGERRUNTIMEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_InitTriggerRuntimeInfo(::HMBJNEDIDHB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 26, a1);
    }
    using Fn_GetCollider = ::UnityEngine::Collider* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCollider { static constexpr ::std::uintptr_t rva = 0xE8A30F0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetCollider"; using Fn = Fn_GetCollider; };
    ::UnityEngine::Collider* GetCollider(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GETCOLLIDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Collider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GETCOLLIDER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Collider* CallVirtual_GetCollider() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Collider*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_IsActiveAndEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActiveAndEnabled { static constexpr ::std::uintptr_t rva = 0xE8A3190u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_IsActiveAndEnabled"; using Fn = Fn_get_IsActiveAndEnabled; };
    ::System::Boolean get_IsActiveAndEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GET_ISACTIVEANDENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GET_ISACTIVEANDENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsActiveAndEnabled() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_Release = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Release { static constexpr ::std::uintptr_t rva = 0xE8A31A0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Release"; using Fn = Fn_Release; };
    ::System::Void Release(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_RELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_RELEASE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Release(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnTriggerEnter = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerEnter { static constexpr ::std::uintptr_t rva = 0xE8A34C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerEnter"; using Fn = Fn_OnTriggerEnter; };
    ::System::Void OnTriggerEnter(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONTRIGGERENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONTRIGGERENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTriggerExit = ::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_OnTriggerExit { static constexpr ::std::uintptr_t rva = 0xE8A3B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTriggerExit"; using Fn = Fn_OnTriggerExit; };
    ::System::Void OnTriggerExit(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONTRIGGEREXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONTRIGGEREXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xE8A3BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GONECDMEKHG = ::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_GONECDMEKHG { static constexpr ::std::uintptr_t rva = 0xE8A3940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GONECDMEKHG"; using Fn = Fn_GONECDMEKHG; };
    ::System::Void GONECDMEKHG(::System::Boolean a1, ::UnityEngine::Collider* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GONECDMEKHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_GONECDMEKHG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JMHFHECFHBI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JMHFHECFHBI { static constexpr ::std::uintptr_t rva = 0xE8A3290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMHFHECFHBI"; using Fn = Fn_JMHFHECFHBI; };
    ::System::Void JMHFHECFHBI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_JMHFHECFHBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_JMHFHECFHBI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOEAOMGAHLA = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LOEAOMGAHLA { static constexpr ::std::uintptr_t rva = 0xE8A3C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOEAOMGAHLA"; using Fn = Fn_LOEAOMGAHLA; };
    ::System::Void LOEAOMGAHLA(::UnityEngine::Collider* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_LOEAOMGAHLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_LOEAOMGAHLA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AFACJKFOHND = ::System::Void (*)(void*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFACJKFOHND { static constexpr ::std::uintptr_t rva = 0xE8A3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFACJKFOHND"; using Fn = Fn_AFACJKFOHND; };
    ::System::Void AFACJKFOHND(::UnityEngine::Collider* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_MONOTRIGGER_AFACJKFOHND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Collider*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_MONOTRIGGER_AFACJKFOHND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTrigger) == 0x30, "MonoTrigger size mismatch");
static_assert(offsetof(MonoTrigger, KAKEIDJDNHJ) == 0x20, "MonoTrigger.KAKEIDJDNHJ offset mismatch");
static_assert(offsetof(MonoTrigger, BNAKBJCJGFM) == 0x28, "MonoTrigger.BNAKBJCJGFM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
