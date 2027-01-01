#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A5970)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE999A10)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYFROMPOSITION_OFFSET UNITYSDK_OFFSET(0xE999FC0)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYTOPOSITION_OFFSET UNITYSDK_OFFSET(0xE99AB50)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYFROMPOSITIONTOPOSITION_OFFSET UNITYSDK_OFFSET(0xE99A520)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE9A5340)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE9A5380)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE9A53C0)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_GOGBDOGNGHJ_OFFSET UNITYSDK_OFFSET(0xE9A5880)
#define RPG_CLIENT_MATCHTHREEFLASHEFFECT_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xE9A5000)

namespace RPG::Client {
namespace offsets {
struct MatchThreeFlashEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69058u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MIPPNCGOJNM = 0x18u;
    static constexpr ::std::size_t kField_ALCEJGAKKIE = 0x20u;
    static constexpr ::std::size_t kField_KNGEKPKBIDK = 0x28u;
    static constexpr ::std::size_t kField_GNPBGAKIAHM = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A5970u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE999A10u;
    static constexpr ::std::uintptr_t kRva_PlayFromPosition = 0xE999FC0u;
    static constexpr ::std::uintptr_t kRva_PlayToPosition = 0xE99AB50u;
    static constexpr ::std::uintptr_t kRva_PlayFromPositionToPosition = 0xE99A520u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE9A5340u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE9A5380u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE9A53C0u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_GOGBDOGNGHJ = 0xE9A5880u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xE9A5000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeFlashEffect_TypeDefinitionIndex = 69058u;
#pragma pack(push, 1)
class MatchThreeFlashEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MatchThreeBoard* MIPPNCGOJNM; // 0x18
    ::System::Single ALCEJGAKKIE; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::UnityEngine::Transform* KNGEKPKBIDK; // 0x28
    ::UnityEngine::Transform* GNPBGAKIAHM; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A5970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE999A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::Vector2Int a1, ::UnityEngine::Vector2Int a2, ::System::Single a3, ::System::Action* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayFromPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayFromPosition { static constexpr ::std::uintptr_t rva = 0xE999FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFromPosition"; using Fn = Fn_PlayFromPosition; };
    ::System::Void PlayFromPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Action* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYFROMPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector2, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYFROMPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayToPosition = ::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayToPosition { static constexpr ::std::uintptr_t rva = 0xE99AB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayToPosition"; using Fn = Fn_PlayToPosition; };
    ::System::Void PlayToPosition(::UnityEngine::Vector2 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Action* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYTOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYTOPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_PlayFromPositionToPosition = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayFromPositionToPosition { static constexpr ::std::uintptr_t rva = 0xE99A520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayFromPositionToPosition"; using Fn = Fn_PlayFromPositionToPosition; };
    ::System::Void PlayFromPositionToPosition(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Action* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYFROMPOSITIONTOPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_PLAYFROMPOSITIONTOPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE9A5340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE9A5380u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE9A53C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GOGBDOGNGHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GOGBDOGNGHJ { static constexpr ::std::uintptr_t rva = 0xE9A5880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GOGBDOGNGHJ"; using Fn = Fn_GOGBDOGNGHJ; };
    ::System::Void GOGBDOGNGHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_GOGBDOGNGHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_GOGBDOGNGHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xE9A5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::System::Single a3, ::System::Action* a4, ::System::Action* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEFLASHEFFECT_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEFLASHEFFECT_EGNMELNENAC_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeFlashEffect) == 0x38, "MatchThreeFlashEffect size mismatch");
static_assert(offsetof(MatchThreeFlashEffect, MIPPNCGOJNM) == 0x18, "MatchThreeFlashEffect.MIPPNCGOJNM offset mismatch");
static_assert(offsetof(MatchThreeFlashEffect, ALCEJGAKKIE) == 0x20, "MatchThreeFlashEffect.ALCEJGAKKIE offset mismatch");
static_assert(offsetof(MatchThreeFlashEffect, KNGEKPKBIDK) == 0x28, "MatchThreeFlashEffect.KNGEKPKBIDK offset mismatch");
static_assert(offsetof(MatchThreeFlashEffect, GNPBGAKIAHM) == 0x30, "MatchThreeFlashEffect.GNPBGAKIAHM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
