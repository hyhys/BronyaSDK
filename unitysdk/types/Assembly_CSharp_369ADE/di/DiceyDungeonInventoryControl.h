#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xDF4D5A0)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xDF4C420)
#define RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xDF4CE80)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct DiceyDungeonInventoryControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86429u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClose = 0x60u;
    static constexpr ::std::size_t kField_m_Tabs = 0x68u;
    static constexpr ::std::size_t kField_m_ContentArea = 0x70u;
    static constexpr ::std::size_t kField_m_BtnTabPrev = 0x78u;
    static constexpr ::std::size_t kField_m_BtnTabNext = 0x80u;
    static constexpr ::std::size_t kField_m_FadeInTrigger = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF4D5A0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xDF4C420u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xDF4CE80u;
    static constexpr int kSlot_m_Populating = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceyDungeonInventoryControl_TypeDefinitionIndex = 86429u;
#pragma pack(push, 1)
class DiceyDungeonInventoryControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::DiceyDungeon::DiceyDungeonInventoryControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClose; // 0x60
    ::RPG::Client::TabView* m_Tabs; // 0x68
    ::RPG::UINavigation::UINavigationArea* m_ContentArea; // 0x70
    ::RPG::Client::AnimatorButton* m_BtnTabPrev; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnTabNext; // 0x80
    ::RPG::Client::MonoAnimationTrigger* m_FadeInTrigger; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF4D5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xDF4C420u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xDF4CE80u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_DICEYDUNGEONINVENTORYCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceyDungeonInventoryControl) == 0x90, "DiceyDungeonInventoryControl size mismatch");
static_assert(offsetof(DiceyDungeonInventoryControl, m_BtnClose) == 0x60, "DiceyDungeonInventoryControl.m_BtnClose offset mismatch");
static_assert(offsetof(DiceyDungeonInventoryControl, m_Tabs) == 0x68, "DiceyDungeonInventoryControl.m_Tabs offset mismatch");
static_assert(offsetof(DiceyDungeonInventoryControl, m_ContentArea) == 0x70, "DiceyDungeonInventoryControl.m_ContentArea offset mismatch");
static_assert(offsetof(DiceyDungeonInventoryControl, m_BtnTabPrev) == 0x78, "DiceyDungeonInventoryControl.m_BtnTabPrev offset mismatch");
static_assert(offsetof(DiceyDungeonInventoryControl, m_BtnTabNext) == 0x80, "DiceyDungeonInventoryControl.m_BtnTabNext offset mismatch");
static_assert(offsetof(DiceyDungeonInventoryControl, m_FadeInTrigger) == 0x88, "DiceyDungeonInventoryControl.m_FadeInTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
