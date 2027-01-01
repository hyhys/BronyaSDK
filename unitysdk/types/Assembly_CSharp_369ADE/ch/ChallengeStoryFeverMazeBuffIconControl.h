#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDBDEE60)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_GET_FEVERMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBDEAF0)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_SET_FEVERMAZEBUFFID_OFFSET UNITYSDK_OFFSET(0xDBDEB30)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_OFFSET UNITYSDK_OFFSET(0xDBDEB90)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_REFRESHCONTENT_OFFSET UNITYSDK_OFFSET(0xDBDED60)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_B_10_0_OFFSET UNITYSDK_OFFSET(0xDBDEE70)
#define RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_B_10_1_OFFSET UNITYSDK_OFFSET(0xDBDEE80)

namespace RPG::Client::Challenge::Story {
namespace offsets {
struct ChallengeStoryFeverMazeBuffIconControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87088u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnRoot = 0x18u;
    static constexpr ::std::size_t kField_m_NodeClickArea = 0x20u;
    static constexpr ::std::size_t kField_m_ClickOutsideDetect = 0x28u;
    static constexpr ::std::size_t kField_m_NodePopup = 0x30u;
    static constexpr ::std::size_t kField_m_TextName = 0x38u;
    static constexpr ::std::size_t kField_m_TextDesc = 0x40u;
    static constexpr ::std::size_t kField_m_IsInteractionInitialized = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDBDEE60u;
    static constexpr ::std::uintptr_t kRva_get_FeverMazeBuffID = 0xDBDEAF0u;
    static constexpr ::std::uintptr_t kRva_set_FeverMazeBuffID = 0xDBDEB30u;
    static constexpr ::std::uintptr_t kRva_m_EnsureInitializeInteraction = 0xDBDEB90u;
    static constexpr ::std::uintptr_t kRva_m_RefreshContent = 0xDBDED60u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureInitializeInteraction_b_u_10_0 = 0xDBDEE70u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureInitializeInteraction_b_u_10_1 = 0xDBDEE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeStoryFeverMazeBuffIconControl_TypeDefinitionIndex = 87088u;
#pragma pack(push, 1)
class ChallengeStoryFeverMazeBuffIconControl : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::AnimatorButton* m_BtnRoot; // 0x18
    ::UnityEngine::RectTransform* m_NodeClickArea; // 0x20
    ::RPG::Client::MonoClickOutsideDetect* m_ClickOutsideDetect; // 0x28
    ::UnityEngine::RectTransform* m_NodePopup; // 0x30
    ::RPG::Client::LocalizedText* m_TextName; // 0x38
    ::RPG::Client::LocalizedText* m_TextDesc; // 0x40
    ::System::Boolean m_IsInteractionInitialized; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDBDEE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FeverMazeBuffID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FeverMazeBuffID { static constexpr ::std::uintptr_t rva = 0xDBDEAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FeverMazeBuffID"; using Fn = Fn_get_FeverMazeBuffID; };
    ::System::UInt32 get_FeverMazeBuffID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_GET_FEVERMAZEBUFFID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_GET_FEVERMAZEBUFFID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FeverMazeBuffID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FeverMazeBuffID { static constexpr ::std::uintptr_t rva = 0xDBDEB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FeverMazeBuffID"; using Fn = Fn_set_FeverMazeBuffID; };
    ::System::Void set_FeverMazeBuffID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_SET_FEVERMAZEBUFFID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_SET_FEVERMAZEBUFFID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_EnsureInitializeInteraction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnsureInitializeInteraction { static constexpr ::std::uintptr_t rva = 0xDBDEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnsureInitializeInteraction"; using Fn = Fn_m_EnsureInitializeInteraction; };
    ::System::Void m_EnsureInitializeInteraction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshContent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshContent { static constexpr ::std::uintptr_t rva = 0xDBDED60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshContent"; using Fn = Fn_m_RefreshContent; };
    ::System::Void m_RefreshContent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_REFRESHCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_REFRESHCONTENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_EnsureInitializeInteraction_b_u_10_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_EnsureInitializeInteraction_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xDBDEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureInitializeInteraction>b__10_0"; using Fn = Fn_u_u_EnsureInitializeInteraction_b_u_10_0; };
    ::System::Void u_u_EnsureInitializeInteraction_b_u_10_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_B_10_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureInitializeInteraction_b_u_10_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_EnsureInitializeInteraction_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xDBDEE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureInitializeInteraction>b__10_1"; using Fn = Fn_u_u_EnsureInitializeInteraction_b_u_10_1; };
    ::System::Void u_u_EnsureInitializeInteraction_b_u_10_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_B_10_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGE_STORY_CHALLENGESTORYFEVERMAZEBUFFICONCONTROL_ENSUREINITIALIZEINTERACTION_B_10_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeStoryFeverMazeBuffIconControl) == 0x50, "ChallengeStoryFeverMazeBuffIconControl size mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconControl, m_BtnRoot) == 0x18, "ChallengeStoryFeverMazeBuffIconControl.m_BtnRoot offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconControl, m_NodeClickArea) == 0x20, "ChallengeStoryFeverMazeBuffIconControl.m_NodeClickArea offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconControl, m_ClickOutsideDetect) == 0x28, "ChallengeStoryFeverMazeBuffIconControl.m_ClickOutsideDetect offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconControl, m_NodePopup) == 0x30, "ChallengeStoryFeverMazeBuffIconControl.m_NodePopup offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconControl, m_TextName) == 0x38, "ChallengeStoryFeverMazeBuffIconControl.m_TextName offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconControl, m_TextDesc) == 0x40, "ChallengeStoryFeverMazeBuffIconControl.m_TextDesc offset mismatch");
static_assert(offsetof(ChallengeStoryFeverMazeBuffIconControl, m_IsInteractionInitialized) == 0x48, "ChallengeStoryFeverMazeBuffIconControl.m_IsInteractionInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Challenge::Story
