#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5C8EE0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5C7210)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5C88B0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_POPULATING_B_10_4_OFFSET UNITYSDK_OFFSET(0xD5C8F20)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooHoleItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88268u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BtnClick = 0x60u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0x68u;
    static constexpr ::std::size_t kField_m_RedDot = 0x70u;
    static constexpr ::std::size_t kField_m_NameState = 0x78u;
    static constexpr ::std::size_t kField_m_InfoState = 0x80u;
    static constexpr ::std::size_t kField_m_TextTip = 0x88u;
    static constexpr ::std::size_t kField_m_TipRoot = 0x90u;
    static constexpr ::std::size_t kField_m_ProgressList = 0x98u;
    static constexpr ::std::size_t kField_m_TextName = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5C8EE0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5C7210u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5C88B0u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_10_4 = 0xD5C8F20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooHoleItemControl_TypeDefinitionIndex = 88268u;
#pragma pack(push, 1)
class BangbooHoleItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooHoleItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_BtnClick; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0x68
    ::UnityEngine::Transform* m_RedDot; // 0x70
    ::RPG::Client::UIStateCtrl* m_NameState; // 0x78
    ::RPG::Client::UIStateCtrl* m_InfoState; // 0x80
    ::RPG::Client::LocalizedText* m_TextTip; // 0x88
    ::UnityEngine::Transform* m_TipRoot; // 0x90
    ::RPG::Client::ListView* m_ProgressList; // 0x98
    ::RPG::Client::LocalizedText* m_TextName; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5C8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5C7210u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5C88B0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_10_4 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_10_4 { static constexpr ::std::uintptr_t rva = 0xD5C8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__10_4"; using Fn = Fn_u_u_Populating_b_u_10_4; };
    ::Il2CppObject* u_u_Populating_b_u_10_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_POPULATING_B_10_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOHOLEITEMCONTROL_POPULATING_B_10_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooHoleItemControl) == 0xA8, "BangbooHoleItemControl size mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_BtnClick) == 0x60, "BangbooHoleItemControl.m_BtnClick offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_NavigationButton) == 0x68, "BangbooHoleItemControl.m_NavigationButton offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_RedDot) == 0x70, "BangbooHoleItemControl.m_RedDot offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_NameState) == 0x78, "BangbooHoleItemControl.m_NameState offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_InfoState) == 0x80, "BangbooHoleItemControl.m_InfoState offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_TextTip) == 0x88, "BangbooHoleItemControl.m_TextTip offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_TipRoot) == 0x90, "BangbooHoleItemControl.m_TipRoot offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_ProgressList) == 0x98, "BangbooHoleItemControl.m_ProgressList offset mismatch");
static_assert(offsetof(BangbooHoleItemControl, m_TextName) == 0xA0, "BangbooHoleItemControl.m_TextName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
