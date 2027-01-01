#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD58FA60)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD58F0E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDFOLLOW_OFFSET UNITYSDK_OFFSET(0xD58F140)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDBARS_OFFSET UNITYSDK_OFFSET(0xD58F3D0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD58F890)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_POPULATING_B_8_1_OFFSET UNITYSDK_OFFSET(0xD58FAA0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattleEnemyInfoControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88201u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__follow = 0x60u;
    static constexpr ::std::size_t kField__hpBar = 0x68u;
    static constexpr ::std::size_t kField__breakBar = 0x70u;
    static constexpr ::std::size_t kField_m_Animation = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD58FA60u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD58F0E0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_BindFollow = 0xD58F140u;
    static constexpr ::std::uintptr_t kRva_m_BindBars = 0xD58F3D0u;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD58F890u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_8_1 = 0xD58FAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattleEnemyInfoControl_TypeDefinitionIndex = 88201u;
#pragma pack(push, 1)
class BangbooBattleEnemyInfoControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattleEnemyInfoControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::UIFollowWorldPosition* _follow; // 0x60
    ::RPG::Client::ActivityBangboo::View::BangbooBattleHpBarControl* _hpBar; // 0x68
    ::RPG::Client::ActivityBangboo::View::BangbooBattleHpBarControl* _breakBar; // 0x70
    ::UnityEngine::Animation* m_Animation; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD58FA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD58F0E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_BindFollow = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindFollow { static constexpr ::std::uintptr_t rva = 0xD58F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindFollow"; using Fn = Fn_m_BindFollow; };
    ::System::Void m_BindFollow(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDFOLLOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDFOLLOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BindBars = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_BindBars { static constexpr ::std::uintptr_t rva = 0xD58F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BindBars"; using Fn = Fn_m_BindBars; };
    ::System::Void m_BindBars(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDBARS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_BINDBARS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD58F890u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_8_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_8_1 { static constexpr ::std::uintptr_t rva = 0xD58FAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__8_1"; using Fn = Fn_u_u_Populating_b_u_8_1; };
    ::System::Void u_u_Populating_b_u_8_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_POPULATING_B_8_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEENEMYINFOCONTROL_POPULATING_B_8_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattleEnemyInfoControl) == 0x80, "BangbooBattleEnemyInfoControl size mismatch");
static_assert(offsetof(BangbooBattleEnemyInfoControl, _follow) == 0x60, "BangbooBattleEnemyInfoControl._follow offset mismatch");
static_assert(offsetof(BangbooBattleEnemyInfoControl, _hpBar) == 0x68, "BangbooBattleEnemyInfoControl._hpBar offset mismatch");
static_assert(offsetof(BangbooBattleEnemyInfoControl, _breakBar) == 0x70, "BangbooBattleEnemyInfoControl._breakBar offset mismatch");
static_assert(offsetof(BangbooBattleEnemyInfoControl, m_Animation) == 0x78, "BangbooBattleEnemyInfoControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
