#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF58860)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF57140)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF581F0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDSUMMARY_OFFSET UNITYSDK_OFFSET(0xDF571A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CONVERTCHALLENGETODISPLAYMODESTATE_OFFSET UNITYSDK_OFFSET(0xDF58800)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDNODES_OFFSET UNITYSDK_OFFSET(0xDF57CF0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_B_11_4_OFFSET UNITYSDK_OFFSET(0xDF588C0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_B_11_5_OFFSET UNITYSDK_OFFSET(0xDF58960)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelProgressDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86460u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EmptyCloseButton = 0x60u;
    static constexpr ::std::size_t kField_m_DisplayModeState = 0x68u;
    static constexpr ::std::size_t kField_m_StateStory = 0x70u;
    static constexpr ::std::size_t kField_m_StateChallenge = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentProgressText = 0x80u;
    static constexpr ::std::size_t kField_m_TotalProgressText = 0x88u;
    static constexpr ::std::size_t kField_m_ManualCloseHint = 0x90u;
    static constexpr ::std::size_t kField_m_NodeListRoot = 0x98u;
    static constexpr ::std::size_t kField_m_NodePrefab = 0xA0u;
    static constexpr ::std::size_t kField_m_FirstNode = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF58860u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF57140u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF581F0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_BindSummary = 0xDF571A0u;
    static constexpr ::std::uintptr_t kRva_m_ConvertChallengeToDisplayModeState = 0xDF58800u;
    static constexpr ::std::uintptr_t kRva_m_BindNodes = 0xDF57CF0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_11_4 = 0xDF588C0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_11_5 = 0xDF58960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelProgressDialogControl_TypeDefinitionIndex = 86460u;
#pragma pack(push, 1)
class DiceyDungeonLevelProgressDialogControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressDialogControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_EmptyCloseButton; // 0x60
    ::RPG::Client::UIStateCtrl* m_DisplayModeState; // 0x68
    ::System::String* m_StateStory; // 0x70
    ::System::String* m_StateChallenge; // 0x78
    ::RPG::Client::LocalizedText* m_CurrentProgressText; // 0x80
    ::RPG::Client::LocalizedText* m_TotalProgressText; // 0x88
    ::UnityEngine::RectTransform* m_ManualCloseHint; // 0x90
    ::UnityEngine::Transform* m_NodeListRoot; // 0x98
    ::RPG::Client::PrefabLoadMeta* m_NodePrefab; // 0xA0
    ::RPG::Client::DiceyDungeon::DiceyDungeonLevelProgressNodeControl* m_FirstNode; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF58860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF57140u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF581F0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_BindSummary = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindSummary { static constexpr ::std::uintptr_t rva = 0xDF571A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindSummary"; using Fn = Fn_m_BindSummary; };
    ::System::Void m_BindSummary(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDSUMMARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ConvertChallengeToDisplayModeState = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ConvertChallengeToDisplayModeState { static constexpr ::std::uintptr_t rva = 0xDF58800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ConvertChallengeToDisplayModeState"; using Fn = Fn_m_ConvertChallengeToDisplayModeState; };
    ::System::String* m_ConvertChallengeToDisplayModeState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CONVERTCHALLENGETODISPLAYMODESTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_CONVERTCHALLENGETODISPLAYMODESTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindNodes = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindNodes { static constexpr ::std::uintptr_t rva = 0xDF57CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindNodes"; using Fn = Fn_m_BindNodes; };
    ::System::Void m_BindNodes(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDNODES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_BINDNODES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_11_4 = ::Il2CppObject* (*)(void*, ::HFLOBMIGPCJ*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_11_4 { static constexpr ::std::uintptr_t rva = 0xDF588C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__11_4"; using Fn = Fn_u_u_Populating_b_u_11_4; };
    ::Il2CppObject* u_u_Populating_b_u_11_4(::HFLOBMIGPCJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_B_11_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::HFLOBMIGPCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_B_11_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_11_5 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_11_5 { static constexpr ::std::uintptr_t rva = 0xDF58960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__11_5"; using Fn = Fn_u_u_Populating_b_u_11_5; };
    ::System::Boolean u_u_Populating_b_u_11_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_B_11_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELPROGRESSDIALOGCONTROL_POPULATING_B_11_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelProgressDialogControl) == 0xB0, "DiceyDungeonLevelProgressDialogControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_EmptyCloseButton) == 0x60, "DiceyDungeonLevelProgressDialogControl.m_EmptyCloseButton offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_DisplayModeState) == 0x68, "DiceyDungeonLevelProgressDialogControl.m_DisplayModeState offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_StateStory) == 0x70, "DiceyDungeonLevelProgressDialogControl.m_StateStory offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_StateChallenge) == 0x78, "DiceyDungeonLevelProgressDialogControl.m_StateChallenge offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_CurrentProgressText) == 0x80, "DiceyDungeonLevelProgressDialogControl.m_CurrentProgressText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_TotalProgressText) == 0x88, "DiceyDungeonLevelProgressDialogControl.m_TotalProgressText offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_ManualCloseHint) == 0x90, "DiceyDungeonLevelProgressDialogControl.m_ManualCloseHint offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_NodeListRoot) == 0x98, "DiceyDungeonLevelProgressDialogControl.m_NodeListRoot offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_NodePrefab) == 0xA0, "DiceyDungeonLevelProgressDialogControl.m_NodePrefab offset mismatch");
static_assert(offsetof(DiceyDungeonLevelProgressDialogControl, m_FirstNode) == 0xA8, "DiceyDungeonLevelProgressDialogControl.m_FirstNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
