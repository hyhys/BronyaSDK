#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDF760)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_GET_FEVERMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDBDEE90)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_SET_FEVERMAZEBUFFIDS_OFFSET UNITYSDK_OFFSET(0xDBDEED0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_GETFIRSTSELECTEDOBJECT_OFFSET UNITYSDK_OFFSET(0xDBDF340)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_HIDEPOPUP_OFFSET UNITYSDK_OFFSET(0xDBDF3E0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_OFFSET UNITYSDK_OFFSET(0xDBDEF70)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_SHOWPOPUP_OFFSET UNITYSDK_OFFSET(0xDBDF460)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_HIDEPOPUP_OFFSET_2 UNITYSDK_OFFSET(0xDBDF2E0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_REFRESHCHECKSTATE_OFFSET UNITYSDK_OFFSET(0xDBDF680)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_B_15_0_OFFSET UNITYSDK_OFFSET(0xDBDF7B0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_B_15_1_OFFSET UNITYSDK_OFFSET(0xDBDF830)

namespace RPG::Client::Challenge::Story {
namespace offsets {
struct ChallengeStoryFeverMazeBuffIconGroupControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87089u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Buffs = 0x18u;
    static constexpr ::std::size_t kField_m_ClickOutsideDetect = 0x20u;
    static constexpr ::std::size_t kField_m_NodePopup = 0x28u;
    static constexpr ::std::size_t kField_m_TextName = 0x30u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x38u;
    static constexpr ::std::size_t kField_m_NavArea = 0x40u;
    static constexpr ::std::size_t kField_m_NavZone = 0x48u;
    static constexpr ::std::size_t kField_m_FeverMazeBuffIDs = 0x50u;
    static constexpr ::std::size_t kField_m_IsInteractionInitialized = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDF760u;
    static constexpr ::std::uintptr_t kRva_get_FeverMazeBuffIDs = 0xDBDEE90u;
    static constexpr ::std::uintptr_t kRva_set_FeverMazeBuffIDs = 0xDBDEED0u;
    static constexpr ::std::uintptr_t kRva_GetFirstSelectedObject = 0xDBDF340u;
    static constexpr ::std::uintptr_t kRva_HidePopup = 0xDBDF3E0u;
    static constexpr ::std::uintptr_t kRva_m_EnsureInitializeInteraction = 0xDBDEF70u;
    static constexpr ::std::uintptr_t kRva_m_ShowPopup = 0xDBDF460u;
    static constexpr ::std::uintptr_t kRva_m_HidePopup = 0xDBDF2E0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshCheckState = 0xDBDF680u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureInitializeInteraction_b_u_15_0 = 0xDBDF7B0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureInitializeInteraction_b_u_15_1 = 0xDBDF830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryFeverMazeBuffIconGroupControl_TypeDefinitionIndex = 87089u;
#pragma pack(push, 1)
class ChallengeStoryFeverMazeBuffIconGroupControl : public ::UnityEngine::MonoBehaviour {
public:
    using BuffBinder = ::RPG::Client::Challenge::Story::ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder;
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::Challenge::Story::ChallengeStoryFeverMazeBuffIconGroupControl__u_u_c_u_DisplayClass15_0;
    ::Il2CppList<::RPG::Client::Challenge::Story::ChallengeStoryFeverMazeBuffIconGroupControl__BuffBinder*>* m_Buffs; // 0x18
    ::RPG::Client::MonoClickOutsideDetect* m_ClickOutsideDetect; // 0x20
    ::UnityEngine::RectTransform* m_NodePopup; // 0x28
    ::RPG::Client::LocalizedText* m_TextName; // 0x30
    ::RPG::Client::LocalizedText* m_TextDesc; // 0x38
    ::RPG::UINavigation::UINavigationArea* m_NavArea; // 0x40
    ::RPG::UINavigation::UINavigationZone* m_NavZone; // 0x48
    ::Il2CppObject* m_FeverMazeBuffIDs; // 0x50
    ::System::Boolean m_IsInteractionInitialized; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDF760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverMazeBuffIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xDBDEE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverMazeBuffIDs"; using Fn = Fn_get_FeverMazeBuffIDs; };
    ::Il2CppObject* get_FeverMazeBuffIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_GET_FEVERMAZEBUFFIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_GET_FEVERMAZEBUFFIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverMazeBuffIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_FeverMazeBuffIDs { static constexpr ::std::uintptr_t rva = 0xDBDEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverMazeBuffIDs"; using Fn = Fn_set_FeverMazeBuffIDs; };
    ::System::Void set_FeverMazeBuffIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_SET_FEVERMAZEBUFFIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_SET_FEVERMAZEBUFFIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFirstSelectedObject = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFirstSelectedObject { static constexpr ::std::uintptr_t rva = 0xDBDF340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstSelectedObject"; using Fn = Fn_GetFirstSelectedObject; };
    ::UnityEngine::GameObject* GetFirstSelectedObject(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_GETFIRSTSELECTEDOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_GETFIRSTSELECTEDOBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HidePopup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePopup { static constexpr ::std::uintptr_t rva = 0xDBDF3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePopup"; using Fn = Fn_HidePopup; };
    ::System::Void HidePopup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_HIDEPOPUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_HIDEPOPUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnsureInitializeInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureInitializeInteraction { static constexpr ::std::uintptr_t rva = 0xDBDEF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureInitializeInteraction"; using Fn = Fn_m_EnsureInitializeInteraction; };
    ::System::Void m_EnsureInitializeInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowPopup = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ShowPopup { static constexpr ::std::uintptr_t rva = 0xDBDF460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowPopup"; using Fn = Fn_m_ShowPopup; };
    ::System::Void m_ShowPopup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_SHOWPOPUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_SHOWPOPUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HidePopup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HidePopup { static constexpr ::std::uintptr_t rva = 0xDBDF2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HidePopup"; using Fn = Fn_m_HidePopup; };
    ::System::Void m_HidePopup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_HIDEPOPUP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_HIDEPOPUP_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshCheckState = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_RefreshCheckState { static constexpr ::std::uintptr_t rva = 0xDBDF680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshCheckState"; using Fn = Fn_m_RefreshCheckState; };
    ::System::Void m_RefreshCheckState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_REFRESHCHECKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_REFRESHCHECKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EnsureInitializeInteraction_b_u_15_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_EnsureInitializeInteraction_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xDBDF7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureInitializeInteraction>b__15_0"; using Fn = Fn_u_u_EnsureInitializeInteraction_b_u_15_0; };
    ::System::Void u_u_EnsureInitializeInteraction_b_u_15_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EnsureInitializeInteraction_b_u_15_1 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_EnsureInitializeInteraction_b_u_15_1 { static constexpr ::std::uintptr_t rva = 0xDBDF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureInitializeInteraction>b__15_1"; using Fn = Fn_u_u_EnsureInitializeInteraction_b_u_15_1; };
    ::System::Void u_u_EnsureInitializeInteraction_b_u_15_1(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_B_15_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONGROUPCONTROL_ENSUREINITIALIZEINTERACTION_B_15_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryFeverMazeBuffIconGroupControl) == 0x60, "ChallengeStoryFeverMazeBuffIconGroupControl size mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_Buffs) == 0x18, "ChallengeStoryFeverMazeBuffIconGroupControl.m_Buffs offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_ClickOutsideDetect) == 0x20, "ChallengeStoryFeverMazeBuffIconGroupControl.m_ClickOutsideDetect offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_NodePopup) == 0x28, "ChallengeStoryFeverMazeBuffIconGroupControl.m_NodePopup offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_TextName) == 0x30, "ChallengeStoryFeverMazeBuffIconGroupControl.m_TextName offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_TextDesc) == 0x38, "ChallengeStoryFeverMazeBuffIconGroupControl.m_TextDesc offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_NavArea) == 0x40, "ChallengeStoryFeverMazeBuffIconGroupControl.m_NavArea offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_NavZone) == 0x48, "ChallengeStoryFeverMazeBuffIconGroupControl.m_NavZone offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_FeverMazeBuffIDs) == 0x50, "ChallengeStoryFeverMazeBuffIconGroupControl.m_FeverMazeBuffIDs offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconGroupControl, m_IsInteractionInitialized) == 0x58, "ChallengeStoryFeverMazeBuffIconGroupControl.m_IsInteractionInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Story
