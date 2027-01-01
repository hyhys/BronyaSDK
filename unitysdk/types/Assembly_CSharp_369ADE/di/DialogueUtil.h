#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_DIALOGUEUTIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xFAB0720)
#define RPG_GAMECORE_DIALOGUEUTIL_GET_ISSHOWINGTALKDIALOGUI_OFFSET UNITYSDK_OFFSET(0xFAAE580)
#define RPG_GAMECORE_DIALOGUEUTIL_GET_ISSHOWINGTALKDIALOGUIVIEWSET_OFFSET UNITYSDK_OFFSET(0xFAAE770)
#define RPG_GAMECORE_DIALOGUEUTIL_GETOPTIONTALKS_OFFSET UNITYSDK_OFFSET(0xFAAE990)
#define RPG_GAMECORE_DIALOGUEUTIL_GETOPTIONTALKS_OFFSET_2 UNITYSDK_OFFSET(0xFAAEC80)
#define RPG_GAMECORE_DIALOGUEUTIL_GET_CURRENTTALKDIALOGSTYLE_OFFSET UNITYSDK_OFFSET(0xFAAED10)
#define RPG_GAMECORE_DIALOGUEUTIL_SET_CURRENTTALKDIALOGSTYLE_OFFSET UNITYSDK_OFFSET(0xFAAED40)
#define RPG_GAMECORE_DIALOGUEUTIL_SHOWTALKUI_OFFSET UNITYSDK_OFFSET(0xFAAED70)
#define RPG_GAMECORE_DIALOGUEUTIL_SHOWROGUETALKUI_OFFSET UNITYSDK_OFFSET(0xFAAF280)
#define RPG_GAMECORE_DIALOGUEUTIL_ENABLENPCMONSTERAI_OFFSET UNITYSDK_OFFSET(0xFAAFBC0)
#define RPG_GAMECORE_DIALOGUEUTIL_ENABLENPCAI_OFFSET UNITYSDK_OFFSET(0xFAAFE70)
#define RPG_GAMECORE_DIALOGUEUTIL_LOCKPLAYERCONTROL_OFFSET UNITYSDK_OFFSET(0xFAAFEF0)
#define RPG_GAMECORE_DIALOGUEUTIL_UNLOCKPLAYERCONTROL_OFFSET UNITYSDK_OFFSET(0xFAAFF90)
#define RPG_GAMECORE_DIALOGUEUTIL_RESETPLAYERSTATES_OFFSET UNITYSDK_OFFSET(0xFAB0080)
#define RPG_GAMECORE_DIALOGUEUTIL_SETBILLBOARDVISIBLE_OFFSET UNITYSDK_OFFSET(0xFAB0180)
#define RPG_GAMECORE_DIALOGUEUTIL_ISCHINWAGDIALOGUE_OFFSET UNITYSDK_OFFSET(0xFAB01E0)
#define RPG_GAMECORE_DIALOGUEUTIL_GETFIRSTDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xFAB0230)
#define RPG_GAMECORE_DIALOGUEUTIL_GETTALKDIALOGUEID_OFFSET UNITYSDK_OFFSET(0xFAB0280)

namespace RPG::GameCore {
namespace offsets {
struct DialogueUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59430u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_DialogueTriggerRuntimeIDKey = 0x2C40u;
    static constexpr ::std::uint32_t kStatic_m_CurrentTalkDialogStyle_k_u_BackingField = 0x2C44u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFAB0720u;
    static constexpr ::std::uintptr_t kRva_get_IsShowingTalkDialogUI = 0xFAAE580u;
    static constexpr ::std::uintptr_t kRva_get_IsShowingTalkDialogUIViewSet = 0xFAAE770u;
    static constexpr ::std::uintptr_t kRva_GetOptionTalks = 0xFAAE990u;
    static constexpr ::std::uintptr_t kRva_GetOptionTalks_2 = 0xFAAEC80u;
    static constexpr ::std::uintptr_t kRva_get_CurrentTalkDialogStyle = 0xFAAED10u;
    static constexpr ::std::uintptr_t kRva_set_CurrentTalkDialogStyle = 0xFAAED40u;
    static constexpr ::std::uintptr_t kRva_ShowTalkUI = 0xFAAED70u;
    static constexpr ::std::uintptr_t kRva_ShowRogueTalkUI = 0xFAAF280u;
    static constexpr ::std::uintptr_t kRva_EnableNPCMonsterAI = 0xFAAFBC0u;
    static constexpr ::std::uintptr_t kRva_EnableNPCAI = 0xFAAFE70u;
    static constexpr ::std::uintptr_t kRva_LockPlayerControl = 0xFAAFEF0u;
    static constexpr ::std::uintptr_t kRva_UnlockPlayerControl = 0xFAAFF90u;
    static constexpr ::std::uintptr_t kRva_ResetPlayerStates = 0xFAB0080u;
    static constexpr ::std::uintptr_t kRva_SetBillboardVisible = 0xFAB0180u;
    static constexpr ::std::uintptr_t kRva_IsChinwagDialogue = 0xFAB01E0u;
    static constexpr ::std::uintptr_t kRva_GetFirstDialogueID = 0xFAB0230u;
    static constexpr ::std::uintptr_t kRva_GetTalkDialogueID = 0xFAB0280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogueUtil_TypeDefinitionIndex = 59430u;
#pragma pack(push, 1)
class DialogueUtil : public ::Il2CppObject {
public:
    using TalkSourceType = ::RPG::GameCore::DialogueUtil__TalkSourceType;
    using DialogueTriggerReason = ::RPG::GameCore::DialogueUtil__DialogueTriggerReason;
    using IDialogueConfiguration = ::RPG::GameCore::DialogueUtil__IDialogueConfiguration;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::StringHash* StaticGet_DialogueTriggerRuntimeIDKey() noexcept {
        return reinterpret_cast<::RPG::GameCore::StringHash*>(::Il2CppClass::GetStaticFieldFromIndex(DialogueUtil_TypeDefinitionIndex, 0x2C40u));
    }
    [[nodiscard]] static ::RPG::GameCore::ETalkDialogStyle* StaticGet_m_CurrentTalkDialogStyle_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::GameCore::ETalkDialogStyle*>(::Il2CppClass::GetStaticFieldFromIndex(DialogueUtil_TypeDefinitionIndex, 0x2C44u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFAB0720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_IsShowingTalkDialogUI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowingTalkDialogUI { static constexpr ::std::uintptr_t rva = 0xFAAE580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowingTalkDialogUI"; using Fn = Fn_get_IsShowingTalkDialogUI; };
    static ::System::Boolean get_IsShowingTalkDialogUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_GET_ISSHOWINGTALKDIALOGUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_GET_ISSHOWINGTALKDIALOGUI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsShowingTalkDialogUIViewSet = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsShowingTalkDialogUIViewSet { static constexpr ::std::uintptr_t rva = 0xFAAE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShowingTalkDialogUIViewSet"; using Fn = Fn_get_IsShowingTalkDialogUIViewSet; };
    static ::System::Boolean get_IsShowingTalkDialogUIViewSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_GET_ISSHOWINGTALKDIALOGUIVIEWSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_GET_ISSHOWINGTALKDIALOGUIVIEWSET_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetOptionTalks = ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* (*)(::RPG::GameCore::TalkTrigger__ShowTalkBtnParam*, const ::MethodInfo*);
    struct Hook_GetOptionTalks { static constexpr ::std::uintptr_t rva = 0xFAAE990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionTalks"; using Fn = Fn_GetOptionTalks; };
    static ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* GetOptionTalks(::RPG::GameCore::TalkTrigger__ShowTalkBtnParam* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_GETOPTIONTALKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* (*)(::RPG::GameCore::TalkTrigger__ShowTalkBtnParam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_GETOPTIONTALKS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetOptionTalks_2 = ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetOptionTalks_2 { static constexpr ::std::uintptr_t rva = 0xFAAEC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOptionTalks"; using Fn = Fn_GetOptionTalks_2; };
    static ::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* GetOptionTalks_2(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_GETOPTIONTALKS_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::GameCore::OptionTalkInfo*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_GETOPTIONTALKS_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentTalkDialogStyle = ::RPG::GameCore::ETalkDialogStyle (*)(const ::MethodInfo*);
    struct Hook_get_CurrentTalkDialogStyle { static constexpr ::std::uintptr_t rva = 0xFAAED10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentTalkDialogStyle"; using Fn = Fn_get_CurrentTalkDialogStyle; };
    static ::RPG::GameCore::ETalkDialogStyle get_CurrentTalkDialogStyle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_GET_CURRENTTALKDIALOGSTYLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ETalkDialogStyle (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_GET_CURRENTTALKDIALOGSTYLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CurrentTalkDialogStyle = ::System::Void (*)(::RPG::GameCore::ETalkDialogStyle, const ::MethodInfo*);
    struct Hook_set_CurrentTalkDialogStyle { static constexpr ::std::uintptr_t rva = 0xFAAED40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentTalkDialogStyle"; using Fn = Fn_set_CurrentTalkDialogStyle; };
    static ::System::Void set_CurrentTalkDialogStyle(::RPG::GameCore::ETalkDialogStyle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_SET_CURRENTTALKDIALOGSTYLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::ETalkDialogStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_SET_CURRENTTALKDIALOGSTYLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ShowTalkUI = ::System::Void (*)(::System::Boolean, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::ETalkDialogStyle, const ::MethodInfo*);
    struct Hook_ShowTalkUI { static constexpr ::std::uintptr_t rva = 0xFAAED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowTalkUI"; using Fn = Fn_ShowTalkUI; };
    static ::System::Void ShowTalkUI(::System::Boolean a1, ::RPG::GameCore::ELevelPerformanceType a2, ::System::UInt32 a3, ::System::Boolean a4, ::RPG::GameCore::ETalkDialogStyle a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_SHOWTALKUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::RPG::GameCore::ELevelPerformanceType, ::System::UInt32, ::System::Boolean, ::RPG::GameCore::ETalkDialogStyle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_SHOWTALKUI_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ShowRogueTalkUI = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_ShowRogueTalkUI { static constexpr ::std::uintptr_t rva = 0xFAAF280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowRogueTalkUI"; using Fn = Fn_ShowRogueTalkUI; };
    static ::System::Void ShowRogueTalkUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_SHOWROGUETALKUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_SHOWROGUETALKUI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableNPCMonsterAI = ::System::Void (*)(::System::Boolean, ::RPG::GameCore::EntityManager*, const ::MethodInfo*);
    struct Hook_EnableNPCMonsterAI { static constexpr ::std::uintptr_t rva = 0xFAAFBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNPCMonsterAI"; using Fn = Fn_EnableNPCMonsterAI; };
    static ::System::Void EnableNPCMonsterAI(::System::Boolean a1, ::RPG::GameCore::EntityManager* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_ENABLENPCMONSTERAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::RPG::GameCore::EntityManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_ENABLENPCMONSTERAI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EnableNPCAI = ::System::Void (*)(::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_EnableNPCAI { static constexpr ::std::uintptr_t rva = 0xFAAFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableNPCAI"; using Fn = Fn_EnableNPCAI; };
    static ::System::Void EnableNPCAI(::System::Boolean a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_ENABLENPCAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_ENABLENPCAI_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LockPlayerControl = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_LockPlayerControl { static constexpr ::std::uintptr_t rva = 0xFAAFEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockPlayerControl"; using Fn = Fn_LockPlayerControl; };
    static ::System::Void LockPlayerControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_LOCKPLAYERCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_LOCKPLAYERCONTROL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_UnlockPlayerControl = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UnlockPlayerControl { static constexpr ::std::uintptr_t rva = 0xFAAFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnlockPlayerControl"; using Fn = Fn_UnlockPlayerControl; };
    static ::System::Void UnlockPlayerControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_UNLOCKPLAYERCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_UNLOCKPLAYERCONTROL_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ResetPlayerStates = ::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_ResetPlayerStates { static constexpr ::std::uintptr_t rva = 0xFAB0080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetPlayerStates"; using Fn = Fn_ResetPlayerStates; };
    static ::System::Void ResetPlayerStates(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_RESETPLAYERSTATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_RESETPLAYERSTATES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetBillboardVisible = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBillboardVisible { static constexpr ::std::uintptr_t rva = 0xFAB0180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBillboardVisible"; using Fn = Fn_SetBillboardVisible; };
    static ::System::Void SetBillboardVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_SETBILLBOARDVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_SETBILLBOARDVISIBLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsChinwagDialogue = ::System::Boolean (*)(::RPG::GameCore::DialogueUtil__DialogueTriggerReason, const ::MethodInfo*);
    struct Hook_IsChinwagDialogue { static constexpr ::std::uintptr_t rva = 0xFAB01E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsChinwagDialogue"; using Fn = Fn_IsChinwagDialogue; };
    static ::System::Boolean IsChinwagDialogue(::RPG::GameCore::DialogueUtil__DialogueTriggerReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_ISCHINWAGDIALOGUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DialogueUtil__DialogueTriggerReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_ISCHINWAGDIALOGUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFirstDialogueID = ::System::UInt32 (*)(::RPG::GameCore::DialogueUtil__TalkSourceType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFirstDialogueID { static constexpr ::std::uintptr_t rva = 0xFAB0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFirstDialogueID"; using Fn = Fn_GetFirstDialogueID; };
    static ::System::UInt32 GetFirstDialogueID(::RPG::GameCore::DialogueUtil__TalkSourceType a1, ::System::UInt32 a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_GETFIRSTDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::DialogueUtil__TalkSourceType, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_GETFIRSTDIALOGUEID_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTalkDialogueID = ::System::UInt32 (*)(::RPG::GameCore::DialogueUtil__TalkSourceType, ::System::UInt32, ::RPG::GameCore::TalkChosenType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetTalkDialogueID { static constexpr ::std::uintptr_t rva = 0xFAB0280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTalkDialogueID"; using Fn = Fn_GetTalkDialogueID; };
    static ::System::UInt32 GetTalkDialogueID(::RPG::GameCore::DialogueUtil__TalkSourceType a1, ::System::UInt32 a2, ::RPG::GameCore::TalkChosenType a3, ::Il2CppArray<::System::UInt32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DIALOGUEUTIL_GETTALKDIALOGUEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::DialogueUtil__TalkSourceType, ::System::UInt32, ::RPG::GameCore::TalkChosenType, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DIALOGUEUTIL_GETTALKDIALOGUEID_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogueUtil) == 0x10, "DialogueUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
