#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xE291070)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xE28F480)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE28F6B0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYTRAIL_OFFSET UNITYSDK_OFFSET(0xE28F920)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCARDFADEAWAYOUTTRAIL_OFFSET UNITYSDK_OFFSET(0xE28FCD0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYNEGATIVEADDCARDSIDEEFFECTS_OFFSET UNITYSDK_OFFSET(0xE27B4D0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINEFFECT_OFFSET UNITYSDK_OFFSET(0xE28FF20)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CANCELALLFOR_OFFSET UNITYSDK_OFFSET(0xE27B630)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETCOINEFFECTPAUSEFOR_OFFSET UNITYSDK_OFFSET(0xE290730)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ADDACTIVETRAIL_OFFSET UNITYSDK_OFFSET(0xE28FC70)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SPAWNPOSITIONEFFECT_OFFSET UNITYSDK_OFFSET(0xE28FE40)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINFADEIN_OFFSET UNITYSDK_OFFSET(0xE290460)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINFADEOUT_OFFSET UNITYSDK_OFFSET(0xE290BF0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETCOINANIMATIONSPEED_OFFSET UNITYSDK_OFFSET(0xE2909F0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETANIMATIONSTATESPEED_OFFSET UNITYSDK_OFFSET(0xE290DC0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETFRONTCOINTIPS_OFFSET UNITYSDK_OFFSET(0xE2900C0)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ADDACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE290260)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ONTRAILNATURALCOMPLETE_OFFSET UNITYSDK_OFFSET(0xE290E60)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CANCELALLINTERNAL_OFFSET UNITYSDK_OFFSET(0xE28F720)
#define RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE290FF0)

namespace RPG::Client::FateRin::View::Battle {
namespace offsets {
struct FateRinEffectController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85396u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PoolMgr = 0x18u;
    static constexpr ::std::size_t kField_m_EffectsByOwner = 0x20u;
    static constexpr ::std::size_t kField_m_Initialized = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE291070u;
    static constexpr ::std::uintptr_t kRva_Init = 0xE28F480u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE28F6B0u;
    static constexpr ::std::uintptr_t kRva_PlayTrail = 0xE28F920u;
    static constexpr ::std::uintptr_t kRva_PlayCardFadeAwayOutTrail = 0xE28FCD0u;
    static constexpr ::std::uintptr_t kRva_PlayNegativeAddCardSideEffects = 0xE27B4D0u;
    static constexpr ::std::uintptr_t kRva_PlayCoinEffect = 0xE28FF20u;
    static constexpr ::std::uintptr_t kRva_CancelAllFor = 0xE27B630u;
    static constexpr ::std::uintptr_t kRva_SetCoinEffectPauseFor = 0xE290730u;
    static constexpr ::std::uintptr_t kRva_m_AddActiveTrail = 0xE28FC70u;
    static constexpr ::std::uintptr_t kRva_m_SpawnPositionEffect = 0xE28FE40u;
    static constexpr ::std::uintptr_t kRva_m_PlayCoinFadeIn = 0xE290460u;
    static constexpr ::std::uintptr_t kRva_m_PlayCoinFadeOut = 0xE290BF0u;
    static constexpr ::std::uintptr_t kRva_m_SetCoinAnimationSpeed = 0xE2909F0u;
    static constexpr ::std::uintptr_t kRva_m_SetAnimationStateSpeed = 0xE290DC0u;
    static constexpr ::std::uintptr_t kRva_m_SetFrontCoinTips = 0xE2900C0u;
    static constexpr ::std::uintptr_t kRva_m_AddActiveEffect = 0xE290260u;
    static constexpr ::std::uintptr_t kRva_m_OnTrailNaturalComplete = 0xE290E60u;
    static constexpr ::std::uintptr_t kRva_m_CancelAllInternal = 0xE28F720u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE290FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinEffectController_TypeDefinitionIndex = 85396u;
#pragma pack(push, 1)
class FateRinEffectController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::FateRin::View::Battle::FateRinEffectController__u_u_c_u_DisplayClass10_0;
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::FateRin::View::Battle::FateRinEffectController__u_u_c_u_DisplayClass18_0;
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::FateRin::View::Battle::FateRinEffectController__u_u_c_u_DisplayClass19_0;
    ::IONGFDBBCIF* m_PoolMgr; // 0x18
    ::Il2CppDictionary<::Il2CppObject*, ::Il2CppList<::UnityEngine::Component*>*>* m_EffectsByOwner; // 0x20
    ::System::Boolean m_Initialized; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE291070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xE28F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE28F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayTrail = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayTrail { static constexpr ::std::uintptr_t rva = 0xE28F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTrail"; using Fn = Fn_PlayTrail; };
    ::System::Void PlayTrail(::Il2CppObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::String* a5, ::System::Action* a6, ::System::Action* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYTRAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::String*, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYTRAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_PlayCardFadeAwayOutTrail = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayCardFadeAwayOutTrail { static constexpr ::std::uintptr_t rva = 0xE28FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCardFadeAwayOutTrail"; using Fn = Fn_PlayCardFadeAwayOutTrail; };
    ::System::Void PlayCardFadeAwayOutTrail(::Il2CppObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::UnityEngine::Vector3 a4, ::System::Action* a5, ::System::Action* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCARDFADEAWAYOUTTRAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCARDFADEAWAYOUTTRAIL_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_PlayNegativeAddCardSideEffects = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_PlayNegativeAddCardSideEffects { static constexpr ::std::uintptr_t rva = 0xE27B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayNegativeAddCardSideEffects"; using Fn = Fn_PlayNegativeAddCardSideEffects; };
    ::System::Void PlayNegativeAddCardSideEffects(::Il2CppObject* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYNEGATIVEADDCARDSIDEEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYNEGATIVEADDCARDSIDEEFFECTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_PlayCoinEffect = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_PlayCoinEffect { static constexpr ::std::uintptr_t rva = 0xE28FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayCoinEffect"; using Fn = Fn_PlayCoinEffect; };
    ::System::Void PlayCoinEffect(::Il2CppObject* a1, ::System::Boolean a2, ::RPG::Client::TextID a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CancelAllFor = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CancelAllFor { static constexpr ::std::uintptr_t rva = 0xE27B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAllFor"; using Fn = Fn_CancelAllFor; };
    ::System::Void CancelAllFor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CANCELALLFOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CANCELALLFOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCoinEffectPauseFor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCoinEffectPauseFor { static constexpr ::std::uintptr_t rva = 0xE290730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCoinEffectPauseFor"; using Fn = Fn_SetCoinEffectPauseFor; };
    ::System::Void SetCoinEffectPauseFor(::Il2CppObject* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETCOINEFFECTPAUSEFOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETCOINEFFECTPAUSEFOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddActiveTrail = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBezierTrailEffect*, const ::MethodInfo*);
    struct Hook_m_AddActiveTrail { static constexpr ::std::uintptr_t rva = 0xE28FC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddActiveTrail"; using Fn = Fn_m_AddActiveTrail; };
    ::System::Void m_AddActiveTrail(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBezierTrailEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ADDACTIVETRAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBezierTrailEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ADDACTIVETRAIL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SpawnPositionEffect = ::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_SpawnPositionEffect { static constexpr ::std::uintptr_t rva = 0xE28FE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SpawnPositionEffect"; using Fn = Fn_m_SpawnPositionEffect; };
    ::System::Void m_SpawnPositionEffect(::Il2CppObject* a1, ::System::String* a2, ::UnityEngine::Vector3 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SPAWNPOSITIONEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::String*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SPAWNPOSITIONEFFECT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayCoinFadeIn = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayCoinFadeIn { static constexpr ::std::uintptr_t rva = 0xE290460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCoinFadeIn"; using Fn = Fn_m_PlayCoinFadeIn; };
    ::System::Void m_PlayCoinFadeIn(::Il2CppObject* a1, ::UnityEngine::Transform* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINFADEIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINFADEIN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayCoinFadeOut = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Transform*, ::UnityEngine::Animation*, ::RPG::Client::RPGAnimationEvent*, const ::MethodInfo*);
    struct Hook_m_PlayCoinFadeOut { static constexpr ::std::uintptr_t rva = 0xE290BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayCoinFadeOut"; using Fn = Fn_m_PlayCoinFadeOut; };
    ::System::Void m_PlayCoinFadeOut(::Il2CppObject* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Animation* a3, ::RPG::Client::RPGAnimationEvent* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINFADEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Transform*, ::UnityEngine::Animation*, ::RPG::Client::RPGAnimationEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_PLAYCOINFADEOUT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_SetCoinAnimationSpeed = ::System::Void (*)(::UnityEngine::Animation*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetCoinAnimationSpeed { static constexpr ::std::uintptr_t rva = 0xE2909F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetCoinAnimationSpeed"; using Fn = Fn_m_SetCoinAnimationSpeed; };
    static ::System::Void m_SetCoinAnimationSpeed(::UnityEngine::Animation* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETCOINANIMATIONSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETCOINANIMATIONSPEED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_SetAnimationStateSpeed = ::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetAnimationStateSpeed { static constexpr ::std::uintptr_t rva = 0xE290DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetAnimationStateSpeed"; using Fn = Fn_m_SetAnimationStateSpeed; };
    static ::System::Void m_SetAnimationStateSpeed(::UnityEngine::Animation* a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETANIMATIONSTATESPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Animation*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETANIMATIONSTATESPEED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetFrontCoinTips = ::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_m_SetFrontCoinTips { static constexpr ::std::uintptr_t rva = 0xE2900C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetFrontCoinTips"; using Fn = Fn_m_SetFrontCoinTips; };
    ::System::Void m_SetFrontCoinTips(::UnityEngine::Transform* a1, ::RPG::Client::TextID a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETFRONTCOINTIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_SETFRONTCOINTIPS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddActiveEffect = ::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_m_AddActiveEffect { static constexpr ::std::uintptr_t rva = 0xE290260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddActiveEffect"; using Fn = Fn_m_AddActiveEffect; };
    ::System::Void m_AddActiveEffect(::Il2CppObject* a1, ::UnityEngine::Component* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ADDACTIVEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ADDACTIVEEFFECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnTrailNaturalComplete = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBezierTrailEffect*, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_OnTrailNaturalComplete { static constexpr ::std::uintptr_t rva = 0xE290E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTrailNaturalComplete"; using Fn = Fn_m_OnTrailNaturalComplete; };
    ::System::Void m_OnTrailNaturalComplete(::Il2CppObject* a1, ::RPG::Client::FateRin::View::Battle::FateRinBezierTrailEffect* a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ONTRAILNATURALCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::FateRin::View::Battle::FateRinBezierTrailEffect*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ONTRAILNATURALCOMPLETE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_CancelAllInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelAllInternal { static constexpr ::std::uintptr_t rva = 0xE28F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelAllInternal"; using Fn = Fn_m_CancelAllInternal; };
    ::System::Void m_CancelAllInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CANCELALLINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_CANCELALLINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE290FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_VIEW_BATTLE_FATERINEFFECTCONTROLLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinEffectController) == 0x30, "FateRinEffectController size mismatch");
static_assert(offsetof(FateRinEffectController, m_PoolMgr) == 0x18, "FateRinEffectController.m_PoolMgr offset mismatch");
static_assert(offsetof(FateRinEffectController, m_EffectsByOwner) == 0x20, "FateRinEffectController.m_EffectsByOwner offset mismatch");
static_assert(offsetof(FateRinEffectController, m_Initialized) == 0x28, "FateRinEffectController.m_Initialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::View::Battle
