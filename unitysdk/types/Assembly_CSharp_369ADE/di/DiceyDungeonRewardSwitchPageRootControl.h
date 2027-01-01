#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF72490)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF70CB0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF72210)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonRewardSwitchPageRootControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86491u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NewSkill = 0x60u;
    static constexpr ::std::size_t kField_m_ViewNewSkillGlossaryButton = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentSkills = 0x70u;
    static constexpr ::std::size_t kField_m_ContentArea = 0x78u;
    static constexpr ::std::size_t kField_m_ConfirmButton = 0x80u;
    static constexpr ::std::size_t kField_m_ConfirmText = 0x88u;
    static constexpr ::std::size_t kField_m_BackButton = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF72490u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF70CB0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF72210u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonRewardSwitchPageRootControl_TypeDefinitionIndex = 86491u;
#pragma pack(push, 1)
class DiceyDungeonRewardSwitchPageRootControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonRewardSwitchPageRootControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::DiceyDungeon::DiceyDungeonCardItemControl* m_NewSkill; // 0x60
    ::RPG::Client::AnimatorButton* m_ViewNewSkillGlossaryButton; // 0x68
    ::RPG::Client::ListView* m_CurrentSkills; // 0x70
    ::RPG::UINavigation::UINavigationArea* m_ContentArea; // 0x78
    ::RPG::Client::AnimatorButton* m_ConfirmButton; // 0x80
    ::RPG::Client::LocalizedText* m_ConfirmText; // 0x88
    ::RPG::Client::AnimatorButton* m_BackButton; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF72490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF70CB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF72210u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONREWARDSWITCHPAGEROOTCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonRewardSwitchPageRootControl) == 0x98, "DiceyDungeonRewardSwitchPageRootControl size mismatch");
static_assert(offsetof(DiceyDungeonRewardSwitchPageRootControl, m_NewSkill) == 0x60, "DiceyDungeonRewardSwitchPageRootControl.m_NewSkill offset mismatch");
static_assert(offsetof(DiceyDungeonRewardSwitchPageRootControl, m_ViewNewSkillGlossaryButton) == 0x68, "DiceyDungeonRewardSwitchPageRootControl.m_ViewNewSkillGlossaryButton offset mismatch");
static_assert(offsetof(DiceyDungeonRewardSwitchPageRootControl, m_CurrentSkills) == 0x70, "DiceyDungeonRewardSwitchPageRootControl.m_CurrentSkills offset mismatch");
static_assert(offsetof(DiceyDungeonRewardSwitchPageRootControl, m_ContentArea) == 0x78, "DiceyDungeonRewardSwitchPageRootControl.m_ContentArea offset mismatch");
static_assert(offsetof(DiceyDungeonRewardSwitchPageRootControl, m_ConfirmButton) == 0x80, "DiceyDungeonRewardSwitchPageRootControl.m_ConfirmButton offset mismatch");
static_assert(offsetof(DiceyDungeonRewardSwitchPageRootControl, m_ConfirmText) == 0x88, "DiceyDungeonRewardSwitchPageRootControl.m_ConfirmText offset mismatch");
static_assert(offsetof(DiceyDungeonRewardSwitchPageRootControl, m_BackButton) == 0x90, "DiceyDungeonRewardSwitchPageRootControl.m_BackButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
