#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE9A4B00)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_PLAY_OFFSET UNITYSDK_OFFSET(0xE99CAB0)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xE9A4950)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xE9A4990)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE9A49D0)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_ONCREATE_OFFSET UNITYSDK_OFFSET(0xE9A4A20)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_LCKLLKKGAKO_OFFSET UNITYSDK_OFFSET(0xE9A4510)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_OBJFFCNONCG_OFFSET UNITYSDK_OFFSET(0xE9A4740)
#define RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_EGNMELNENAC_OFFSET UNITYSDK_OFFSET(0xE9A47F0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeEnergyFadeEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69055u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMOJILOJEPE = 0x18u;
    static constexpr ::std::size_t kField_IGLNACMFMHF = 0x20u;
    static constexpr ::std::size_t kField_JLHDCKNHDJH = 0x28u;
    static constexpr ::std::size_t kField_DLALHGJDNNO = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9A4B00u;
    static constexpr ::std::uintptr_t kRva_Play = 0xE99CAB0u;
    static constexpr ::std::uintptr_t kRva_Spawned = 0xE9A4950u;
    static constexpr int kSlot_Spawned = 5;
    static constexpr ::std::uintptr_t kRva_Despawned = 0xE9A4990u;
    static constexpr int kSlot_Despawned = 6;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE9A49D0u;
    static constexpr ::std::uintptr_t kRva_OnCreate = 0xE9A4A20u;
    static constexpr int kSlot_OnCreate = 4;
    static constexpr ::std::uintptr_t kRva_LCKLLKKGAKO = 0xE9A4510u;
    static constexpr ::std::uintptr_t kRva_OBJFFCNONCG = 0xE9A4740u;
    static constexpr ::std::uintptr_t kRva_EGNMELNENAC = 0xE9A47F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeEnergyFadeEffect_TypeDefinitionIndex = 69055u;
#pragma pack(push, 1)
class MatchThreeEnergyFadeEffect : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animation* PMOJILOJEPE; // 0x18
    ::UnityEngine::RectTransform* IGLNACMFMHF; // 0x20
    ::UnityEngine::UI::Image* JLHDCKNHDJH; // 0x28
    ::EKOGCACGADH* DLALHGJDNNO; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9A4B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Play = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_Play { static constexpr ::std::uintptr_t rva = 0xE99CAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Play"; using Fn = Fn_Play; };
    ::System::Void Play(::UnityEngine::RectTransform* a1, ::System::String* a2, ::System::String* a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_PLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, ::System::String*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_PLAY_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Spawned { static constexpr ::std::uintptr_t rva = 0xE9A4950u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Spawned"; using Fn = Fn_Spawned; };
    ::System::Void Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Despawned { static constexpr ::std::uintptr_t rva = 0xE9A4990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Despawned"; using Fn = Fn_Despawned; };
    ::System::Void Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE9A49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnCreate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnCreate { static constexpr ::std::uintptr_t rva = 0xE9A4A20u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnCreate"; using Fn = Fn_OnCreate; };
    ::System::Void OnCreate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_ONCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_ONCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnCreate(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_LCKLLKKGAKO = ::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*);
    struct Hook_LCKLLKKGAKO { static constexpr ::std::uintptr_t rva = 0xE9A4510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKLLKKGAKO"; using Fn = Fn_LCKLLKKGAKO; };
    ::System::Void LCKLLKKGAKO(::UnityEngine::RectTransform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_LCKLLKKGAKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::RectTransform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_LCKLLKKGAKO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OBJFFCNONCG = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OBJFFCNONCG { static constexpr ::std::uintptr_t rva = 0xE9A4740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBJFFCNONCG"; using Fn = Fn_OBJFFCNONCG; };
    ::System::Void OBJFFCNONCG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_OBJFFCNONCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_OBJFFCNONCG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EGNMELNENAC = ::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*);
    struct Hook_EGNMELNENAC { static constexpr ::std::uintptr_t rva = 0xE9A47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGNMELNENAC"; using Fn = Fn_EGNMELNENAC; };
    ::System::Void EGNMELNENAC(::System::String* a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_EGNMELNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEENERGYFADEEFFECT_EGNMELNENAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeEnergyFadeEffect) == 0x38, "MatchThreeEnergyFadeEffect size mismatch");
static_assert(offsetof(MatchThreeEnergyFadeEffect, PMOJILOJEPE) == 0x18, "MatchThreeEnergyFadeEffect.PMOJILOJEPE offset mismatch");
static_assert(offsetof(MatchThreeEnergyFadeEffect, IGLNACMFMHF) == 0x20, "MatchThreeEnergyFadeEffect.IGLNACMFMHF offset mismatch");
static_assert(offsetof(MatchThreeEnergyFadeEffect, JLHDCKNHDJH) == 0x28, "MatchThreeEnergyFadeEffect.JLHDCKNHDJH offset mismatch");
static_assert(offsetof(MatchThreeEnergyFadeEffect, DLALHGJDNNO) == 0x30, "MatchThreeEnergyFadeEffect.DLALHGJDNNO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
