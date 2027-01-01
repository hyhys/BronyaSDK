#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5CFEC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5CDAB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDCOMMANDS_OFFSET UNITYSDK_OFFSET(0xD5CDB20)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDTABS_OFFSET UNITYSDK_OFFSET(0xD5CDE10)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDHOLEITEMS_OFFSET UNITYSDK_OFFSET(0xD5CE750)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5CF220)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_PLAYSWITCHSFX_OFFSET UNITYSDK_OFFSET(0xD5CFC90)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_3_OFFSET UNITYSDK_OFFSET(0xD5CFF00)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_4_OFFSET UNITYSDK_OFFSET(0xD5CFF50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_6_OFFSET UNITYSDK_OFFSET(0xD5CFFC0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_12_OFFSET UNITYSDK_OFFSET(0xD5D0150)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_13_OFFSET UNITYSDK_OFFSET(0xD5D01A0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooHolePageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88272u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Animation = 0x60u;
    static constexpr ::std::size_t kField_m_AnimationTrigger = 0x68u;
    static constexpr ::std::size_t kField__rootStateCtrl = 0x70u;
    static constexpr ::std::size_t kField__tabView = 0x78u;
    static constexpr ::std::size_t kField_m_BtnTabPrev = 0x80u;
    static constexpr ::std::size_t kField_m_BtnTabNext = 0x88u;
    static constexpr ::std::size_t kField_m_ContentArea = 0x90u;
    static constexpr ::std::size_t kField__btnClose = 0x98u;
    static constexpr ::std::size_t kField__holeItems = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5CFEC0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5CDAB0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindCommands = 0xD5CDB20u;
    static constexpr ::std::uintptr_t kRva_m_BindTabs = 0xD5CDE10u;
    static constexpr ::std::uintptr_t kRva_m_BindHoleItems = 0xD5CE750u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5CF220u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_PlaySwitchSfx = 0xD5CFC90u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_3 = 0xD5CFF00u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_4 = 0xD5CFF50u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_6 = 0xD5CFFC0u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_12 = 0xD5D0150u;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_14_13 = 0xD5D01A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooHolePageControl_TypeDefinitionIndex = 88272u;
#pragma pack(push, 1)
class BangbooHolePageControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooHolePageControl__u_u_c;
    using u_u_c_u_DisplayClass14_0 = ::RPG::Client::ActivityBangboo::View::BangbooHolePageControl__u_u_c_u_DisplayClass14_0;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Animation* m_Animation; // 0x60
    ::RPG::Client::MonoAnimationTrigger* m_AnimationTrigger; // 0x68
    ::RPG::Client::UIStateCtrl* _rootStateCtrl; // 0x70
    ::RPG::Client::TabView* _tabView; // 0x78
    ::RPG::Client::AnimatorButton* m_BtnTabPrev; // 0x80
    ::RPG::Client::AnimatorButton* m_BtnTabNext; // 0x88
    ::RPG::UINavigation::UINavigationArea* m_ContentArea; // 0x90
    ::RPG::Client::AnimatorButton* _btnClose; // 0x98
    ::Il2CppArray<::RPG::Client::ActivityBangboo::View::BangbooHoleItemControl*>* _holeItems; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5CFEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5CDAB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindCommands = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCommands { static constexpr ::std::uintptr_t rva = 0xD5CDB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCommands"; using Fn = Fn_m_BindCommands; };
    ::System::Void m_BindCommands(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDCOMMANDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDCOMMANDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindTabs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindTabs { static constexpr ::std::uintptr_t rva = 0xD5CDE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindTabs"; using Fn = Fn_m_BindTabs; };
    ::System::Void m_BindTabs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDTABS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDTABS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindHoleItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindHoleItems { static constexpr ::std::uintptr_t rva = 0xD5CE750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindHoleItems"; using Fn = Fn_m_BindHoleItems; };
    ::System::Void m_BindHoleItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDHOLEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_BINDHOLEITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5CF220u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_PlaySwitchSfx = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_PlaySwitchSfx { static constexpr ::std::uintptr_t rva = 0xD5CFC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlaySwitchSfx"; using Fn = Fn_m_PlaySwitchSfx; };
    ::System::Void m_PlaySwitchSfx(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_PLAYSWITCHSFX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_PLAYSWITCHSFX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_3 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_3 { static constexpr ::std::uintptr_t rva = 0xD5CFF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_3"; using Fn = Fn_u_u_Populating_b_u_14_3; };
    ::Il2CppObject* u_u_Populating_b_u_14_3(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_4 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_4 { static constexpr ::std::uintptr_t rva = 0xD5CFF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_4"; using Fn = Fn_u_u_Populating_b_u_14_4; };
    ::Il2CppObject* u_u_Populating_b_u_14_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_6 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_6 { static constexpr ::std::uintptr_t rva = 0xD5CFFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_6"; using Fn = Fn_u_u_Populating_b_u_14_6; };
    ::Il2CppObject* u_u_Populating_b_u_14_6(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_6_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_12 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_12 { static constexpr ::std::uintptr_t rva = 0xD5D0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_12"; using Fn = Fn_u_u_Populating_b_u_14_12; };
    ::Il2CppObject* u_u_Populating_b_u_14_12(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_12_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_12_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_Populating_b_u_14_13 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_14_13 { static constexpr ::std::uintptr_t rva = 0xD5D01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__14_13"; using Fn = Fn_u_u_Populating_b_u_14_13; };
    ::Il2CppObject* u_u_Populating_b_u_14_13(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_13_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEPAGECONTROL_POPULATING_B_14_13_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooHolePageControl) == 0xA8, "BangbooHolePageControl size mismatch");
static_assert(offsetof(BangbooHolePageControl, m_Animation) == 0x60, "BangbooHolePageControl.m_Animation offset mismatch");
static_assert(offsetof(BangbooHolePageControl, m_AnimationTrigger) == 0x68, "BangbooHolePageControl.m_AnimationTrigger offset mismatch");
static_assert(offsetof(BangbooHolePageControl, _rootStateCtrl) == 0x70, "BangbooHolePageControl._rootStateCtrl offset mismatch");
static_assert(offsetof(BangbooHolePageControl, _tabView) == 0x78, "BangbooHolePageControl._tabView offset mismatch");
static_assert(offsetof(BangbooHolePageControl, m_BtnTabPrev) == 0x80, "BangbooHolePageControl.m_BtnTabPrev offset mismatch");
static_assert(offsetof(BangbooHolePageControl, m_BtnTabNext) == 0x88, "BangbooHolePageControl.m_BtnTabNext offset mismatch");
static_assert(offsetof(BangbooHolePageControl, m_ContentArea) == 0x90, "BangbooHolePageControl.m_ContentArea offset mismatch");
static_assert(offsetof(BangbooHolePageControl, _btnClose) == 0x98, "BangbooHolePageControl._btnClose offset mismatch");
static_assert(offsetof(BangbooHolePageControl, _holeItems) == 0xA0, "BangbooHolePageControl._holeItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
