#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CakeRaceMonoView.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ef/EffectConfig_FD90E859.h"

#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xE7F2F70)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GET_CATID_OFFSET UNITYSDK_OFFSET(0xE7F2750)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SET_CATID_OFFSET UNITYSDK_OFFSET(0xE7F2760)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GET_CINEMACHINEBRAIN_OFFSET UNITYSDK_OFFSET(0xE7F2770)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SETCATID_OFFSET UNITYSDK_OFFSET(0xE7F2860)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_PLAYROULETTEEFFECT_OFFSET UNITYSDK_OFFSET(0xE7F28B0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYPLAYEFFECT_OFFSET UNITYSDK_OFFSET(0xE7F29D0)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_PLAYEFFECT_OFFSET UNITYSDK_OFFSET(0xE7F2C90)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_STOPEFFECT_OFFSET UNITYSDK_OFFSET(0xE7F2D80)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GETEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE7F2A40)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYADDHOVEREFFECT_OFFSET UNITYSDK_OFFSET(0xE7F2E00)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYREMOVEHOVEREFFECT_OFFSET UNITYSDK_OFFSET(0xE7F2E60)
#define RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SETCHAMPIONCAMERAACTIVE_OFFSET UNITYSDK_OFFSET(0xE7F2EC0)

namespace RPG::Client::LittleGame::CakeRace {
namespace offsets {
struct CakeRaceCatMonoView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82463u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CatID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CachedEffectConfigs = 0x48u;
    static constexpr ::std::size_t kField_Animator = 0x50u;
    static constexpr ::std::size_t kField_TalkBubble = 0x58u;
    static constexpr ::std::size_t kField_m_OutlineComp = 0x60u;
    static constexpr ::std::size_t kField_EffectConfigs = 0x68u;
    static constexpr ::std::size_t kField_m_ChampionCamera = 0x70u;
    static constexpr ::std::size_t kField_m_PlayAventurineMazeSkillEffect = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE7F2F70u;
    static constexpr ::std::uintptr_t kRva_get_CatID = 0xE7F2750u;
    static constexpr ::std::uintptr_t kRva_set_CatID = 0xE7F2760u;
    static constexpr ::std::uintptr_t kRva_get_CinemachineBrain = 0xE7F2770u;
    static constexpr ::std::uintptr_t kRva_SetCatID = 0xE7F2860u;
    static constexpr ::std::uintptr_t kRva_PlayRouletteEffect = 0xE7F28B0u;
    static constexpr ::std::uintptr_t kRva_TryPlayEffect = 0xE7F29D0u;
    static constexpr ::std::uintptr_t kRva_PlayEffect = 0xE7F2C90u;
    static constexpr ::std::uintptr_t kRva_StopEffect = 0xE7F2D80u;
    static constexpr ::std::uintptr_t kRva_m_GetEffectConfig = 0xE7F2A40u;
    static constexpr ::std::uintptr_t kRva_TryAddHoverEffect = 0xE7F2E00u;
    static constexpr ::std::uintptr_t kRva_TryRemoveHoverEffect = 0xE7F2E60u;
    static constexpr ::std::uintptr_t kRva_SetChampionCameraActive = 0xE7F2EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCatMonoView_TypeDefinitionIndex = 82463u;
#pragma pack(push, 1)
class CakeRaceCatMonoView : public ::RPG::Client::LittleGame::CakeRace::CakeRaceMonoView {
public:
    using u_u_c_u_DisplayClass18_0 = ::RPG::Client::LittleGame::CakeRace::CakeRaceCatMonoView__u_u_c_u_DisplayClass18_0;
    ::System::UInt32 m_CatID_k_u_BackingField; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::Il2CppDictionary<::System::String*, ::RPG::Client::LittleGame::CakeRace::EffectConfig>* m_CachedEffectConfigs; // 0x48
    ::UnityEngine::Animator* Animator; // 0x50
    ::RPG::Client::LittleGame::CakeRace::CakeRaceGameplayTalkBubbleMonoView* TalkBubble; // 0x58
    ::RPG::OutlinePostFXMonoPlugin* m_OutlineComp; // 0x60
    ::Il2CppList<::RPG::Client::LittleGame::CakeRace::EffectConfig>* EffectConfigs; // 0x68
    ::Cinemachine::CinemachineVirtualCamera* m_ChampionCamera; // 0x70
    ::PJPODLALPCG* m_PlayAventurineMazeSkillEffect; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE7F2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CatID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CatID { static constexpr ::std::uintptr_t rva = 0xE7F2750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CatID"; using Fn = Fn_get_CatID; };
    ::System::UInt32 get_CatID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GET_CATID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GET_CATID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CatID { static constexpr ::std::uintptr_t rva = 0xE7F2760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CatID"; using Fn = Fn_set_CatID; };
    ::System::Void set_CatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SET_CATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SET_CATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CinemachineBrain = ::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CinemachineBrain { static constexpr ::std::uintptr_t rva = 0xE7F2770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CinemachineBrain"; using Fn = Fn_get_CinemachineBrain; };
    ::Cinemachine::CinemachineBrain* get_CinemachineBrain(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GET_CINEMACHINEBRAIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::CinemachineBrain* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GET_CINEMACHINEBRAIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCatID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetCatID { static constexpr ::std::uintptr_t rva = 0xE7F2860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCatID"; using Fn = Fn_SetCatID; };
    ::System::Void SetCatID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SETCATID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SETCATID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayRouletteEffect = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlayRouletteEffect { static constexpr ::std::uintptr_t rva = 0xE7F28B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRouletteEffect"; using Fn = Fn_PlayRouletteEffect; };
    ::System::Void PlayRouletteEffect(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_PLAYROULETTEEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_PLAYROULETTEEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryPlayEffect = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TryPlayEffect { static constexpr ::std::uintptr_t rva = 0xE7F29D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryPlayEffect"; using Fn = Fn_TryPlayEffect; };
    ::System::Void TryPlayEffect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYPLAYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYPLAYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayEffect = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PlayEffect { static constexpr ::std::uintptr_t rva = 0xE7F2C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayEffect"; using Fn = Fn_PlayEffect; };
    ::System::Void PlayEffect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_PLAYEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_PLAYEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopEffect = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_StopEffect { static constexpr ::std::uintptr_t rva = 0xE7F2D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopEffect"; using Fn = Fn_StopEffect; };
    ::System::Void StopEffect(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_STOPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_STOPEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetEffectConfig = ::RPG::Client::LittleGame::CakeRace::EffectConfig (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetEffectConfig { static constexpr ::std::uintptr_t rva = 0xE7F2A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEffectConfig"; using Fn = Fn_m_GetEffectConfig; };
    ::RPG::Client::LittleGame::CakeRace::EffectConfig m_GetEffectConfig(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GETEFFECTCONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LittleGame::CakeRace::EffectConfig (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_GETEFFECTCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryAddHoverEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAddHoverEffect { static constexpr ::std::uintptr_t rva = 0xE7F2E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddHoverEffect"; using Fn = Fn_TryAddHoverEffect; };
    ::System::Void TryAddHoverEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYADDHOVEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYADDHOVEREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRemoveHoverEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryRemoveHoverEffect { static constexpr ::std::uintptr_t rva = 0xE7F2E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRemoveHoverEffect"; using Fn = Fn_TryRemoveHoverEffect; };
    ::System::Void TryRemoveHoverEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYREMOVEHOVEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_TRYREMOVEHOVEREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetChampionCameraActive = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChampionCameraActive { static constexpr ::std::uintptr_t rva = 0xE7F2EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetChampionCameraActive"; using Fn = Fn_SetChampionCameraActive; };
    ::System::Void SetChampionCameraActive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SETCHAMPIONCAMERAACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_CAKERACE_CAKERACECATMONOVIEW_SETCHAMPIONCAMERAACTIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCatMonoView) == 0x80, "CakeRaceCatMonoView size mismatch");
static_assert(offsetof(CakeRaceCatMonoView, m_CatID_k_u_BackingField) == 0x40, "CakeRaceCatMonoView.m_CatID_k_u_BackingField offset mismatch");
static_assert(offsetof(CakeRaceCatMonoView, m_CachedEffectConfigs) == 0x48, "CakeRaceCatMonoView.m_CachedEffectConfigs offset mismatch");
static_assert(offsetof(CakeRaceCatMonoView, Animator) == 0x50, "CakeRaceCatMonoView.Animator offset mismatch");
static_assert(offsetof(CakeRaceCatMonoView, TalkBubble) == 0x58, "CakeRaceCatMonoView.TalkBubble offset mismatch");
static_assert(offsetof(CakeRaceCatMonoView, m_OutlineComp) == 0x60, "CakeRaceCatMonoView.m_OutlineComp offset mismatch");
static_assert(offsetof(CakeRaceCatMonoView, EffectConfigs) == 0x68, "CakeRaceCatMonoView.EffectConfigs offset mismatch");
static_assert(offsetof(CakeRaceCatMonoView, m_ChampionCamera) == 0x70, "CakeRaceCatMonoView.m_ChampionCamera offset mismatch");
static_assert(offsetof(CakeRaceCatMonoView, m_PlayAventurineMazeSkillEffect) == 0x78, "CakeRaceCatMonoView.m_PlayAventurineMazeSkillEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame::CakeRace
