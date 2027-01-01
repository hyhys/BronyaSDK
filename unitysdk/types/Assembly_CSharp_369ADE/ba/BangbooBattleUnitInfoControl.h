#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5B40C0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5B2650)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDINDICATORS_OFFSET UNITYSDK_OFFSET(0xD5B34D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDFOLLOW_OFFSET UNITYSDK_OFFSET(0xD5B26E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDHP_OFFSET UNITYSDK_OFFSET(0xD5B2970)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDSTARLIST_OFFSET UNITYSDK_OFFSET(0xD5B2BF0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDPOWERLIST_OFFSET UNITYSDK_OFFSET(0xD5B2FB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDCOMBINEHINT_OFFSET UNITYSDK_OFFSET(0xD5B3240)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5B3950)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_POPULATING_B_22_5_OFFSET UNITYSDK_OFFSET(0xD5B4100)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleUnitInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88237u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__follow = 0x60u;
    static constexpr ::std::size_t kField__hpBar = 0x68u;
    static constexpr ::std::size_t kField__starList = 0x70u;
    static constexpr ::std::size_t kField__powerList = 0x78u;
    static constexpr ::std::size_t kField__combineHint = 0x80u;
    static constexpr ::std::size_t kField__combineHintReady = 0x88u;
    static constexpr ::std::size_t kField_m_TargetItem = 0x90u;
    static constexpr ::std::size_t kField_m_ArrowContainer = 0x98u;
    static constexpr ::std::size_t kField_m_Animation = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5B40C0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5B2650u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindIndicators = 0xD5B34D0u;
    static constexpr ::std::uintptr_t kRva_m_BindFollow = 0xD5B26E0u;
    static constexpr ::std::uintptr_t kRva_m_BindHP = 0xD5B2970u;
    static constexpr ::std::uintptr_t kRva_m_BindStarList = 0xD5B2BF0u;
    static constexpr ::std::uintptr_t kRva_m_BindPowerList = 0xD5B2FB0u;
    static constexpr ::std::uintptr_t kRva_m_BindCombineHint = 0xD5B3240u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5B3950u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_22_5 = 0xD5B4100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleUnitInfoControl_TypeDefinitionIndex = 88237u;
#pragma pack(push, 1)
class BangbooBattleUnitInfoControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleUnitInfoControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIFollowWorldPosition* _follow; // 0x60
    ::RPG::Client::ActivityBangboo::View::BangbooBattleHpBarControl* _hpBar; // 0x68
    ::RPG::Client::ListView* _starList; // 0x70
    ::RPG::Client::ListView* _powerList; // 0x78
    ::RPG::Client::UIStateCtrl* _combineHint; // 0x80
    ::RPG::Client::UIStateCtrl* _combineHintReady; // 0x88
    ::UnityEngine::Transform* m_TargetItem; // 0x90
    ::UnityEngine::Transform* m_ArrowContainer; // 0x98
    ::UnityEngine::Animation* m_Animation; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5B40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5B2650u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindIndicators = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindIndicators { static constexpr ::std::uintptr_t rva = 0xD5B34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindIndicators"; using Fn = Fn_m_BindIndicators; };
    ::System::Void m_BindIndicators(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDINDICATORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDINDICATORS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindFollow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindFollow { static constexpr ::std::uintptr_t rva = 0xD5B26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindFollow"; using Fn = Fn_m_BindFollow; };
    ::System::Void m_BindFollow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDFOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindHP = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindHP { static constexpr ::std::uintptr_t rva = 0xD5B2970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindHP"; using Fn = Fn_m_BindHP; };
    ::System::Void m_BindHP(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindStarList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindStarList { static constexpr ::std::uintptr_t rva = 0xD5B2BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindStarList"; using Fn = Fn_m_BindStarList; };
    ::System::Void m_BindStarList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDSTARLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDSTARLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindPowerList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindPowerList { static constexpr ::std::uintptr_t rva = 0xD5B2FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindPowerList"; using Fn = Fn_m_BindPowerList; };
    ::System::Void m_BindPowerList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDPOWERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDPOWERLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindCombineHint = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindCombineHint { static constexpr ::std::uintptr_t rva = 0xD5B3240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindCombineHint"; using Fn = Fn_m_BindCombineHint; };
    ::System::Void m_BindCombineHint(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDCOMBINEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_BINDCOMBINEHINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5B3950u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_22_5 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_22_5 { static constexpr ::std::uintptr_t rva = 0xD5B4100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__22_5"; using Fn = Fn_u_u_Populating_b_u_22_5; };
    ::System::Void u_u_Populating_b_u_22_5(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_POPULATING_B_22_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEUNITINFOCONTROL_POPULATING_B_22_5_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleUnitInfoControl) == 0xA8, "BangbooBattleUnitInfoControl size mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, _follow) == 0x60, "BangbooBattleUnitInfoControl._follow offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, _hpBar) == 0x68, "BangbooBattleUnitInfoControl._hpBar offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, _starList) == 0x70, "BangbooBattleUnitInfoControl._starList offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, _powerList) == 0x78, "BangbooBattleUnitInfoControl._powerList offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, _combineHint) == 0x80, "BangbooBattleUnitInfoControl._combineHint offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, _combineHintReady) == 0x88, "BangbooBattleUnitInfoControl._combineHintReady offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, m_TargetItem) == 0x90, "BangbooBattleUnitInfoControl.m_TargetItem offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, m_ArrowContainer) == 0x98, "BangbooBattleUnitInfoControl.m_ArrowContainer offset mismatch");
static_assert(offsetof(BangbooBattleUnitInfoControl, m_Animation) == 0xA0, "BangbooBattleUnitInfoControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
