#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF67150)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF63CB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDOPERATIONS_OFFSET UNITYSDK_OFFSET(0xDF63D20)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYER_OFFSET UNITYSDK_OFFSET(0xDF64A60)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYERSKILLS_OFFSET UNITYSDK_OFFSET(0xDF65620)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYERMIRACLES_OFFSET UNITYSDK_OFFSET(0xDF65AF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDSTORY_OFFSET UNITYSDK_OFFSET(0xDF64D10)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDCHALLENGE_OFFSET UNITYSDK_OFFSET(0xDF65390)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF666E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOSTATE_OFFSET UNITYSDK_OFFSET(0xDF66EC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOENTRANCECLIP_OFFSET UNITYSDK_OFFSET(0xDF66FA0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOEXITTEXTID_OFFSET UNITYSDK_OFFSET(0xDF67070)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTSTARCOUNTTOSTATE_OFFSET UNITYSDK_OFFSET(0xDF670E0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDSTORY_B_34_3_OFFSET UNITYSDK_OFFSET(0xDF67260)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_1_OFFSET UNITYSDK_OFFSET(0xDF67300)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_2_OFFSET UNITYSDK_OFFSET(0xDF67350)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_3_OFFSET UNITYSDK_OFFSET(0xDF67450)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_4_OFFSET UNITYSDK_OFFSET(0xDF674A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_5_OFFSET UNITYSDK_OFFSET(0xDF674B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_14_OFFSET UNITYSDK_OFFSET(0xDF67550)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_6_OFFSET UNITYSDK_OFFSET(0xDF675B0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_8_OFFSET UNITYSDK_OFFSET(0xDF676A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_15_OFFSET UNITYSDK_OFFSET(0xDF67740)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_9_OFFSET UNITYSDK_OFFSET(0xDF677A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_11_OFFSET UNITYSDK_OFFSET(0xDF67890)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_16_OFFSET UNITYSDK_OFFSET(0xDF67930)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_12_OFFSET UNITYSDK_OFFSET(0xDF67990)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonResultControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86482u;
    static constexpr ::std::size_t kSize = 0x148u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnExit = 0x60u;
    static constexpr ::std::size_t kField_m_BtnRestart = 0x68u;
    static constexpr ::std::size_t kField_m_BtnShowInventory = 0x70u;
    static constexpr ::std::size_t kField_m_AvatarIcon = 0x78u;
    static constexpr ::std::size_t kField_m_TextSkills = 0x80u;
    static constexpr ::std::size_t kField_m_ListSkills = 0x88u;
    static constexpr ::std::size_t kField_m_NodeMiracles = 0x90u;
    static constexpr ::std::size_t kField_m_TextMiracles = 0x98u;
    static constexpr ::std::size_t kField_m_ListMiracles = 0xA0u;
    static constexpr ::std::size_t kField_m_BtnRestMiracles = 0xA8u;
    static constexpr ::std::size_t kField_m_StateCtrl = 0xB0u;
    static constexpr ::std::size_t kField_m_TextFinishedNodes = 0xB8u;
    static constexpr ::std::size_t kField_m_HintNewRecord = 0xC0u;
    static constexpr ::std::size_t kField_m_TextExit = 0xC8u;
    static constexpr ::std::size_t kField_m_ChallengeHpSlider = 0xD0u;
    static constexpr ::std::size_t kField_m_ChallengeStar1 = 0xD8u;
    static constexpr ::std::size_t kField_m_ChallengeStar2 = 0xE0u;
    static constexpr ::std::size_t kField_m_ChallengeStar3 = 0xE8u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0xF0u;
    static constexpr ::std::size_t kField_m_SelectedEntranceClip = 0xF8u;
    static constexpr ::std::size_t kField_m_StateStoryWin = 0x100u;
    static constexpr ::std::size_t kField_m_StateStoryLose = 0x108u;
    static constexpr ::std::size_t kField_m_StateChallenge = 0x110u;
    static constexpr ::std::size_t kField_m_StateStarActive = 0x118u;
    static constexpr ::std::size_t kField_m_StateStarInactive = 0x120u;
    static constexpr ::std::size_t kField_m_TextIDConfirm = 0x128u;
    static constexpr ::std::size_t kField_m_TextIDQuit = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF67150u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF63CB0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindOperations = 0xDF63D20u;
    static constexpr ::std::uintptr_t kRva_m_BindPlayer = 0xDF64A60u;
    static constexpr ::std::uintptr_t kRva_m_BindPlayerSkills = 0xDF65620u;
    static constexpr ::std::uintptr_t kRva_m_BindPlayerMiracles = 0xDF65AF0u;
    static constexpr ::std::uintptr_t kRva_m_BindStory = 0xDF64D10u;
    static constexpr ::std::uintptr_t kRva_m_BindChallenge = 0xDF65390u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF666E0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_ConvertModeToState = 0xDF66EC0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertModeToEntranceClip = 0xDF66FA0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertModeToExitTextID = 0xDF67070u;
    static constexpr ::std::uintptr_t kRva_m_ConvertStarCountToState = 0xDF670E0u;
    static constexpr ::std::uintptr_t kRva_u_u_BindStory_b_u_34_3 = 0xDF67260u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_1 = 0xDF67300u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_2 = 0xDF67350u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_3 = 0xDF67450u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_4 = 0xDF674A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_5 = 0xDF674B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_14 = 0xDF67550u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_6 = 0xDF675B0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_8 = 0xDF676A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_15 = 0xDF67740u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_9 = 0xDF677A0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_11 = 0xDF67890u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_16 = 0xDF67930u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_36_12 = 0xDF67990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonResultControl_TypeDefinitionIndex = 86482u;
#pragma pack(push, 1)
class DiceyDungeonResultControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonResultControl__u_u_c;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonResultControl__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass30_1 = ::RPG::Client::DiceyDungeon::DiceyDungeonResultControl__u_u_c_u_DisplayClass30_1;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnExit; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnRestart; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnShowInventory; // 0x70
    ::UnityEngine::UI::Image* m_AvatarIcon; // 0x78
    ::RPG::Client::LocalizedText* m_TextSkills; // 0x80
    ::RPG::Client::ListView* m_ListSkills; // 0x88
    ::UnityEngine::RectTransform* m_NodeMiracles; // 0x90
    ::RPG::Client::LocalizedText* m_TextMiracles; // 0x98
    ::RPG::Client::ListView* m_ListMiracles; // 0xA0
    ::RPG::Client::AnimatorButton* m_BtnRestMiracles; // 0xA8
    ::RPG::Client::UIStateCtrl* m_StateCtrl; // 0xB0
    ::RPG::Client::LocalizedText* m_TextFinishedNodes; // 0xB8
    ::UnityEngine::RectTransform* m_HintNewRecord; // 0xC0
    ::RPG::Client::LocalizedText* m_TextExit; // 0xC8
    ::UnityEngine::UI::Slider* m_ChallengeHpSlider; // 0xD0
    ::RPG::Client::UIStateCtrl* m_ChallengeStar1; // 0xD8
    ::RPG::Client::UIStateCtrl* m_ChallengeStar2; // 0xE0
    ::RPG::Client::UIStateCtrl* m_ChallengeStar3; // 0xE8
    ::UnityEngine::Animation* m_RootAnimation; // 0xF0
    ::System::String* m_SelectedEntranceClip; // 0xF8
    ::System::String* m_StateStoryWin; // 0x100
    ::System::String* m_StateStoryLose; // 0x108
    ::System::String* m_StateChallenge; // 0x110
    ::System::String* m_StateStarActive; // 0x118
    ::System::String* m_StateStarInactive; // 0x120
    ::RPG::Client::TextID m_TextIDConfirm; // 0x128
    ::RPG::Client::TextID m_TextIDQuit; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF67150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF63CB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindOperations = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindOperations { static constexpr ::std::uintptr_t rva = 0xDF63D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindOperations"; using Fn = Fn_m_BindOperations; };
    ::System::Void m_BindOperations(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDOPERATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDOPERATIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPlayer = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPlayer { static constexpr ::std::uintptr_t rva = 0xDF64A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPlayer"; using Fn = Fn_m_BindPlayer; };
    ::System::Void m_BindPlayer(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPlayerSkills = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPlayerSkills { static constexpr ::std::uintptr_t rva = 0xDF65620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPlayerSkills"; using Fn = Fn_m_BindPlayerSkills; };
    ::System::Void m_BindPlayerSkills(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYERSKILLS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYERSKILLS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPlayerMiracles = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPlayerMiracles { static constexpr ::std::uintptr_t rva = 0xDF65AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPlayerMiracles"; using Fn = Fn_m_BindPlayerMiracles; };
    ::System::Void m_BindPlayerMiracles(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYERMIRACLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDPLAYERMIRACLES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindStory = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindStory { static constexpr ::std::uintptr_t rva = 0xDF64D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStory"; using Fn = Fn_m_BindStory; };
    ::System::Void m_BindStory(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDSTORY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDSTORY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindChallenge = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindChallenge { static constexpr ::std::uintptr_t rva = 0xDF65390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindChallenge"; using Fn = Fn_m_BindChallenge; };
    ::System::Void m_BindChallenge(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDCHALLENGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDCHALLENGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF666E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_ConvertModeToState = ::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, const ::MethodInfo*);
    struct Hook_m_ConvertModeToState { static constexpr ::std::uintptr_t rva = 0xDF66EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertModeToState"; using Fn = Fn_m_ConvertModeToState; };
    ::System::String* m_ConvertModeToState(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertModeToEntranceClip = ::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, const ::MethodInfo*);
    struct Hook_m_ConvertModeToEntranceClip { static constexpr ::std::uintptr_t rva = 0xDF66FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertModeToEntranceClip"; using Fn = Fn_m_ConvertModeToEntranceClip; };
    ::System::String* m_ConvertModeToEntranceClip(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOENTRANCECLIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOENTRANCECLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertModeToExitTextID = ::RPG::Client::TextID (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, const ::MethodInfo*);
    struct Hook_m_ConvertModeToExitTextID { static constexpr ::std::uintptr_t rva = 0xDF67070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertModeToExitTextID"; using Fn = Fn_m_ConvertModeToExitTextID; };
    ::RPG::Client::TextID m_ConvertModeToExitTextID(::RPG::Client::DiceyDungeon::DiceyDungeonResultMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOEXITTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonResultMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTMODETOEXITTEXTID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertStarCountToState = ::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ConvertStarCountToState { static constexpr ::std::uintptr_t rva = 0xDF670E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertStarCountToState"; using Fn = Fn_m_ConvertStarCountToState; };
    ::System::String* m_ConvertStarCountToState(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTSTARCOUNTTOSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_CONVERTSTARCOUNTTOSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_BindStory_b_u_34_3 = ::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*);
    struct Hook_u_u_BindStory_b_u_34_3 { static constexpr ::std::uintptr_t rva = 0xDF67260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BindStory>b__34_3"; using Fn = Fn_u_u_BindStory_b_u_34_3; };
    ::Il2CppObject* u_u_BindStory_b_u_34_3(::OLJOACODPFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDSTORY_B_34_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_BINDSTORY_B_34_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_1 { static constexpr ::std::uintptr_t rva = 0xDF67300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_1"; using Fn = Fn_u_u_Populating_b_u_36_1; };
    ::System::Void u_u_Populating_b_u_36_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_2 { static constexpr ::std::uintptr_t rva = 0xDF67350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_2"; using Fn = Fn_u_u_Populating_b_u_36_2; };
    ::System::Boolean u_u_Populating_b_u_36_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_3 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_3 { static constexpr ::std::uintptr_t rva = 0xDF67450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_3"; using Fn = Fn_u_u_Populating_b_u_36_3; };
    ::System::String* u_u_Populating_b_u_36_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_4 = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_4 { static constexpr ::std::uintptr_t rva = 0xDF674A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_4"; using Fn = Fn_u_u_Populating_b_u_36_4; };
    ::System::String* u_u_Populating_b_u_36_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_5 = ::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_5 { static constexpr ::std::uintptr_t rva = 0xDF674B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_5"; using Fn = Fn_u_u_Populating_b_u_36_5; };
    ::Il2CppObject* u_u_Populating_b_u_36_5(::OLJOACODPFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_14 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_14 { static constexpr ::std::uintptr_t rva = 0xDF67550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_14"; using Fn = Fn_u_u_Populating_b_u_36_14; };
    ::System::String* u_u_Populating_b_u_36_14(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_14_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_14_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_6 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_6 { static constexpr ::std::uintptr_t rva = 0xDF675B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_6"; using Fn = Fn_u_u_Populating_b_u_36_6; };
    ::System::Boolean u_u_Populating_b_u_36_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_8 = ::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_8 { static constexpr ::std::uintptr_t rva = 0xDF676A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_8"; using Fn = Fn_u_u_Populating_b_u_36_8; };
    ::Il2CppObject* u_u_Populating_b_u_36_8(::OLJOACODPFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_8_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_8_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_15 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_15 { static constexpr ::std::uintptr_t rva = 0xDF67740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_15"; using Fn = Fn_u_u_Populating_b_u_36_15; };
    ::System::String* u_u_Populating_b_u_36_15(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_15_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_15_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_9 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_9 { static constexpr ::std::uintptr_t rva = 0xDF677A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_9"; using Fn = Fn_u_u_Populating_b_u_36_9; };
    ::System::Boolean u_u_Populating_b_u_36_9(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_9_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_11 = ::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_11 { static constexpr ::std::uintptr_t rva = 0xDF67890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_11"; using Fn = Fn_u_u_Populating_b_u_36_11; };
    ::Il2CppObject* u_u_Populating_b_u_36_11(::OLJOACODPFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_11_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::OLJOACODPFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_11_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_16 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_16 { static constexpr ::std::uintptr_t rva = 0xDF67930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_16"; using Fn = Fn_u_u_Populating_b_u_36_16; };
    ::System::String* u_u_Populating_b_u_36_16(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_16_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_36_12 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_36_12 { static constexpr ::std::uintptr_t rva = 0xDF67990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__36_12"; using Fn = Fn_u_u_Populating_b_u_36_12; };
    ::System::Boolean u_u_Populating_b_u_36_12(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_12_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONRESULTCONTROL_POPULATING_B_36_12_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonResultControl) == 0x148, "DiceyDungeonResultControl size mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_BtnExit) == 0x60, "DiceyDungeonResultControl.m_BtnExit offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_BtnRestart) == 0x68, "DiceyDungeonResultControl.m_BtnRestart offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_BtnShowInventory) == 0x70, "DiceyDungeonResultControl.m_BtnShowInventory offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_AvatarIcon) == 0x78, "DiceyDungeonResultControl.m_AvatarIcon offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_TextSkills) == 0x80, "DiceyDungeonResultControl.m_TextSkills offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_ListSkills) == 0x88, "DiceyDungeonResultControl.m_ListSkills offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_NodeMiracles) == 0x90, "DiceyDungeonResultControl.m_NodeMiracles offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_TextMiracles) == 0x98, "DiceyDungeonResultControl.m_TextMiracles offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_ListMiracles) == 0xA0, "DiceyDungeonResultControl.m_ListMiracles offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_BtnRestMiracles) == 0xA8, "DiceyDungeonResultControl.m_BtnRestMiracles offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_StateCtrl) == 0xB0, "DiceyDungeonResultControl.m_StateCtrl offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_TextFinishedNodes) == 0xB8, "DiceyDungeonResultControl.m_TextFinishedNodes offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_HintNewRecord) == 0xC0, "DiceyDungeonResultControl.m_HintNewRecord offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_TextExit) == 0xC8, "DiceyDungeonResultControl.m_TextExit offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_ChallengeHpSlider) == 0xD0, "DiceyDungeonResultControl.m_ChallengeHpSlider offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_ChallengeStar1) == 0xD8, "DiceyDungeonResultControl.m_ChallengeStar1 offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_ChallengeStar2) == 0xE0, "DiceyDungeonResultControl.m_ChallengeStar2 offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_ChallengeStar3) == 0xE8, "DiceyDungeonResultControl.m_ChallengeStar3 offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_RootAnimation) == 0xF0, "DiceyDungeonResultControl.m_RootAnimation offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_SelectedEntranceClip) == 0xF8, "DiceyDungeonResultControl.m_SelectedEntranceClip offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_StateStoryWin) == 0x100, "DiceyDungeonResultControl.m_StateStoryWin offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_StateStoryLose) == 0x108, "DiceyDungeonResultControl.m_StateStoryLose offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_StateChallenge) == 0x110, "DiceyDungeonResultControl.m_StateChallenge offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_StateStarActive) == 0x118, "DiceyDungeonResultControl.m_StateStarActive offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_StateStarInactive) == 0x120, "DiceyDungeonResultControl.m_StateStarInactive offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_TextIDConfirm) == 0x128, "DiceyDungeonResultControl.m_TextIDConfirm offset mismatch");
static_assert(offsetof(DiceyDungeonResultControl, m_TextIDQuit) == 0x138, "DiceyDungeonResultControl.m_TextIDQuit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
