#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A4500)
#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE9A4170)
#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE9A4290)
#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE999180)
#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE9992A0)
#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE9A4390)
#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_FNMGNOBEOFP_OFFSET UNITYSDK_OFFSET(0xE9A4210)
#define RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_EMCBHIAHJOH_OFFSET UNITYSDK_OFFSET(0xE9A42D0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeEnemySwitchTipEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69054u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x20u;
    static constexpr ::std::size_t kField_BILCCJLCGKN = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A4500u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE9A4170u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE9A4290u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xE999180u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE9992A0u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE9A4390u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_FNMGNOBEOFP = 0xE9A4210u;
    static constexpr ::std::uintptr_t kRva_EMCBHIAHJOH = 0xE9A42D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeEnemySwitchTipEffect_TypeDefinitionIndex = 69054u;
#pragma pack(push, 1)
class MatchThreeEnemySwitchTipEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MatchThreeBoard* MIPPNCGOJNM; // 0x18
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x20
    ::UnityEngine::Transform* BILCCJLCGKN; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A4500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE9A4170u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE9A4290u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xE999180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE9992A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector2Int a1, ::System::Action* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE9A4390u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FNMGNOBEOFP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNMGNOBEOFP { static constexpr ::std::uintptr_t rva = 0xE9A4210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNMGNOBEOFP"; using Fn = Fn_FNMGNOBEOFP; };
    ::System::Void FNMGNOBEOFP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_FNMGNOBEOFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_FNMGNOBEOFP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EMCBHIAHJOH = ::System::String* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_EMCBHIAHJOH { static constexpr ::std::uintptr_t rva = 0xE9A42D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EMCBHIAHJOH"; using Fn = Fn_EMCBHIAHJOH; };
    ::System::String* EMCBHIAHJOH(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_EMCBHIAHJOH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENEMYSWITCHTIPEFFECT_EMCBHIAHJOH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeEnemySwitchTipEffect) == 0x30, "MatchThreeEnemySwitchTipEffect size mismatch");
static_assert(offsetof(MatchThreeEnemySwitchTipEffect, MIPPNCGOJNM) == 0x18, "MatchThreeEnemySwitchTipEffect.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(MatchThreeEnemySwitchTipEffect, PMOJILOJEPE) == 0x20, "MatchThreeEnemySwitchTipEffect.PMOJILOJEPE offset mismatch");
static_assert(offsetof(MatchThreeEnemySwitchTipEffect, BILCCJLCGKN) == 0x28, "MatchThreeEnemySwitchTipEffect.BILCCJLCGKN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
