#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF5DDC0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF5B770)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF5D100)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_2_OFFSET UNITYSDK_OFFSET(0xDF5DE90)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_15_OFFSET UNITYSDK_OFFSET(0xDF5E020)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_16_OFFSET UNITYSDK_OFFSET(0xDF5E050)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_3_OFFSET UNITYSDK_OFFSET(0xDF5E080)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_7_OFFSET UNITYSDK_OFFSET(0xDF5E170)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonLevelSelectControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86470u;
    static constexpr ::std::size_t kSize = 0xE0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_BtnQuestReward = 0x68u;
    static constexpr ::std::size_t kField_m_QuestRewardRedDotRoot = 0x70u;
    static constexpr ::std::size_t kField_m_QuestRewardRemainTimer = 0x78u;
    static constexpr ::std::size_t kField_m_TabView = 0x80u;
    static constexpr ::std::size_t kField_m_BtnTabPrev = 0x88u;
    static constexpr ::std::size_t kField_m_BtnTabNext = 0x90u;
    static constexpr ::std::size_t kField_m_StateCtrlTabs = 0x98u;
    static constexpr ::std::size_t kField_m_TabStates = 0xA0u;
    static constexpr ::std::size_t kField_m_ContentArea = 0xA8u;
    static constexpr ::std::size_t kField_m_Animation = 0xB0u;
    static constexpr ::std::size_t kField_m_TabToChallengeClip = 0xB8u;
    static constexpr ::std::size_t kField_m_TabToStoryClip = 0xC0u;
    static constexpr ::std::size_t kField_m_TopTabAnimation = 0xC8u;
    static constexpr ::std::size_t kField_m_TopTabAnimationTrigger = 0xD0u;
    static constexpr ::std::size_t kField_m_TopTabUnlockClip = 0xD8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF5DDC0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF5B770u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF5D100u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_2 = 0xDF5DE90u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_15 = 0xDF5E020u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_16 = 0xDF5E050u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_3 = 0xDF5E080u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_17_7 = 0xDF5E170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonLevelSelectControl_TypeDefinitionIndex = 86470u;
#pragma pack(push, 1)
class DiceyDungeonLevelSelectControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectControl__u_u_c;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::DiceyDungeon::DiceyDungeonLevelSelectControl__u_u_c_u_DisplayClass17_0;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnQuestReward; // 0x68
    ::UnityEngine::Transform* m_QuestRewardRedDotRoot; // 0x70
    ::RPG::Client::MonoRemainTimer* m_QuestRewardRemainTimer; // 0x78
    ::RPG::Client::TabView* m_TabView; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnTabPrev; // 0x88
    ::RPG::Client::AnimatorButton* m_BtnTabNext; // 0x90
    ::RPG::Client::UIStateCtrl* m_StateCtrlTabs; // 0x98
    ::Il2CppArray<::System::String*>* m_TabStates; // 0xA0
    ::RPG::UINavigation::UINavigationArea* m_ContentArea; // 0xA8
    ::UnityEngine::Animation* m_Animation; // 0xB0
    ::System::String* m_TabToChallengeClip; // 0xB8
    ::System::String* m_TabToStoryClip; // 0xC0
    ::UnityEngine::Animation* m_TopTabAnimation; // 0xC8
    ::RPG::Client::MonoAnimationTrigger* m_TopTabAnimationTrigger; // 0xD0
    ::System::String* m_TopTabUnlockClip; // 0xD8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF5DDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF5B770u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF5D100u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_17_2 = ::Il2CppObject* (*)(void*, ::JAOMMOIAIIB*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_2 { static constexpr ::std::uintptr_t rva = 0xDF5DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_2"; using Fn = Fn_u_u_Populating_b_u_17_2; };
    ::Il2CppObject* u_u_Populating_b_u_17_2(::JAOMMOIAIIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::JAOMMOIAIIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_15 = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_15 { static constexpr ::std::uintptr_t rva = 0xDF5E020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_15"; using Fn = Fn_u_u_Populating_b_u_17_15; };
    ::System::Boolean u_u_Populating_b_u_17_15(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_15_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_15_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_16 = ::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_16 { static constexpr ::std::uintptr_t rva = 0xDF5E050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_16"; using Fn = Fn_u_u_Populating_b_u_17_16; };
    ::System::String* u_u_Populating_b_u_17_16(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_16_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_16_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_3 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_3 { static constexpr ::std::uintptr_t rva = 0xDF5E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_3"; using Fn = Fn_u_u_Populating_b_u_17_3; };
    ::System::Boolean u_u_Populating_b_u_17_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_17_7 = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_17_7 { static constexpr ::std::uintptr_t rva = 0xDF5E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__17_7"; using Fn = Fn_u_u_Populating_b_u_17_7; };
    ::System::String* u_u_Populating_b_u_17_7(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONLEVELSELECTCONTROL_POPULATING_B_17_7_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonLevelSelectControl) == 0xE0, "DiceyDungeonLevelSelectControl size mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_BtnClose) == 0x60, "DiceyDungeonLevelSelectControl.m_BtnClose offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_BtnQuestReward) == 0x68, "DiceyDungeonLevelSelectControl.m_BtnQuestReward offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_QuestRewardRedDotRoot) == 0x70, "DiceyDungeonLevelSelectControl.m_QuestRewardRedDotRoot offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_QuestRewardRemainTimer) == 0x78, "DiceyDungeonLevelSelectControl.m_QuestRewardRemainTimer offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_TabView) == 0x80, "DiceyDungeonLevelSelectControl.m_TabView offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_BtnTabPrev) == 0x88, "DiceyDungeonLevelSelectControl.m_BtnTabPrev offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_BtnTabNext) == 0x90, "DiceyDungeonLevelSelectControl.m_BtnTabNext offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_StateCtrlTabs) == 0x98, "DiceyDungeonLevelSelectControl.m_StateCtrlTabs offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_TabStates) == 0xA0, "DiceyDungeonLevelSelectControl.m_TabStates offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_ContentArea) == 0xA8, "DiceyDungeonLevelSelectControl.m_ContentArea offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_Animation) == 0xB0, "DiceyDungeonLevelSelectControl.m_Animation offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_TabToChallengeClip) == 0xB8, "DiceyDungeonLevelSelectControl.m_TabToChallengeClip offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_TabToStoryClip) == 0xC0, "DiceyDungeonLevelSelectControl.m_TabToStoryClip offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_TopTabAnimation) == 0xC8, "DiceyDungeonLevelSelectControl.m_TopTabAnimation offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_TopTabAnimationTrigger) == 0xD0, "DiceyDungeonLevelSelectControl.m_TopTabAnimationTrigger offset mismatch");
static_assert(offsetof(DiceyDungeonLevelSelectControl, m_TopTabUnlockClip) == 0xD8, "DiceyDungeonLevelSelectControl.m_TopTabUnlockClip offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
