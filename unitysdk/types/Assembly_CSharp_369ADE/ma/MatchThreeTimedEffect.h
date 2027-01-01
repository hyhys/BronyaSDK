#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"

#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE9C3680)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE9C3390)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE9C33D0)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETPOSITION_OFFSET UNITYSDK_OFFSET(0xE997B10)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETPOSITION_OFFSET_2 UNITYSDK_OFFSET(0xE99BCA0)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETHORIZONTAL_OFFSET UNITYSDK_OFFSET(0xE99EA70)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETVERTICAL_OFFSET UNITYSDK_OFFSET(0xE99EB10)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE997BB0)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE9C3410)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_KAHKPGDMBMM_OFFSET UNITYSDK_OFFSET(0xE9C35C0)
#define RPG_CLIENT_MATCHTHREETIMEDEFFECT_GOGBDOGNGHJ_OFFSET UNITYSDK_OFFSET(0xE9C34D0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeTimedEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69090u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_DDPJNLAFNAN = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9C3680u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE9C3390u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE9C33D0u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_SetPosition = 0xE997B10u;
    static constexpr ::std::uintptr_t kRva_SetPosition_2 = 0xE99BCA0u;
    static constexpr ::std::uintptr_t kRva_SetHorizontal = 0xE99EA70u;
    static constexpr ::std::uintptr_t kRva_SetVertical = 0xE99EB10u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE997BB0u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE9C3410u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_KAHKPGDMBMM = 0xE9C35C0u;
    static constexpr ::std::uintptr_t kRva_GOGBDOGNGHJ = 0xE9C34D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeTimedEffect_TypeDefinitionIndex = 69090u;
#pragma pack(push, 1)
class MatchThreeTimedEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MatchThreeBoard* MIPPNCGOJNM; // 0x18
    ::System::Single DDPJNLAFNAN; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9C3680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE9C3390u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE9C33D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_SetPosition { static constexpr ::std::uintptr_t rva = 0xE997B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition; };
    ::System::Void SetPosition(::UnityEngine::Vector2Int a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPosition_2 = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*);
    struct Hook_SetPosition_2 { static constexpr ::std::uintptr_t rva = 0xE99BCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosition"; using Fn = Fn_SetPosition_2; };
    ::System::Void SetPosition_2(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETPOSITION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETPOSITION_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetHorizontal { static constexpr ::std::uintptr_t rva = 0xE99EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHorizontal"; using Fn = Fn_SetHorizontal; };
    ::System::Void SetHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetVertical { static constexpr ::std::uintptr_t rva = 0xE99EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVertical"; using Fn = Fn_SetVertical; };
    ::System::Void SetVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_SETVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE997BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE9C3410u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_KAHKPGDMBMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KAHKPGDMBMM { static constexpr ::std::uintptr_t rva = 0xE9C35C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAHKPGDMBMM"; using Fn = Fn_KAHKPGDMBMM; };
    ::System::Void KAHKPGDMBMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_KAHKPGDMBMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_KAHKPGDMBMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GOGBDOGNGHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOGBDOGNGHJ { static constexpr ::std::uintptr_t rva = 0xE9C34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGBDOGNGHJ"; using Fn = Fn_GOGBDOGNGHJ; };
    ::System::Void GOGBDOGNGHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREETIMEDEFFECT_GOGBDOGNGHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREETIMEDEFFECT_GOGBDOGNGHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeTimedEffect) == 0x28, "MatchThreeTimedEffect size mismatch");
static_assert(offsetof(MatchThreeTimedEffect, MIPPNCGOJNM) == 0x18, "MatchThreeTimedEffect.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(MatchThreeTimedEffect, DDPJNLAFNAN) == 0x20, "MatchThreeTimedEffect.DDPJNLAFNAN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
