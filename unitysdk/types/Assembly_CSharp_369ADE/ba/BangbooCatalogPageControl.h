#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5BF1E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5BE030)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5BEE30)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_POPULATING_B_9_1_OFFSET UNITYSDK_OFFSET(0xD5BF220)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooCatalogPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88253u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_TabSwitchAnimation = 0x60u;
    static constexpr ::std::size_t kField_m_TabView = 0x68u;
    static constexpr ::std::size_t kField_m_PreviousTabButton = 0x70u;
    static constexpr ::std::size_t kField_m_NextTabButton = 0x78u;
    static constexpr ::std::size_t kField_m_GroupListView = 0x80u;
    static constexpr ::std::size_t kField_m_ContentArea = 0x88u;
    static constexpr ::std::size_t kField_m_DetailPanel = 0x90u;
    static constexpr ::std::size_t kField_m_CloseButton = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5BF1E0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5BE030u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5BEE30u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_9_1 = 0xD5BF220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooCatalogPageControl_TypeDefinitionIndex = 88253u;
#pragma pack(push, 1)
class BangbooCatalogPageControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooCatalogPageControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::UnityEngine::Animation* m_TabSwitchAnimation; // 0x60
    ::RPG::Client::TabView* m_TabView; // 0x68
    ::RPG::Client::AnimatorButton* m_PreviousTabButton; // 0x70
    ::RPG::Client::AnimatorButton* m_NextTabButton; // 0x78
    ::RPG::Client::ListView* m_GroupListView; // 0x80
    ::RPG::UINavigation::UINavigationArea* m_ContentArea; // 0x88
    ::RPG::Client::ActivityBangboo::View::BangbooCatalogDetailPanelControl* m_DetailPanel; // 0x90
    ::RPG::Client::AnimatorButton* m_CloseButton; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5BF1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5BE030u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5BEE30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_9_1 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xD5BF220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__9_1"; using Fn = Fn_u_u_Populating_b_u_9_1; };
    ::System::Void u_u_Populating_b_u_9_1(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_POPULATING_B_9_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOCATALOGPAGECONTROL_POPULATING_B_9_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooCatalogPageControl) == 0xA0, "BangbooCatalogPageControl size mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_TabSwitchAnimation) == 0x60, "BangbooCatalogPageControl.m_TabSwitchAnimation offset mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_TabView) == 0x68, "BangbooCatalogPageControl.m_TabView offset mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_PreviousTabButton) == 0x70, "BangbooCatalogPageControl.m_PreviousTabButton offset mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_NextTabButton) == 0x78, "BangbooCatalogPageControl.m_NextTabButton offset mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_GroupListView) == 0x80, "BangbooCatalogPageControl.m_GroupListView offset mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_ContentArea) == 0x88, "BangbooCatalogPageControl.m_ContentArea offset mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_DetailPanel) == 0x90, "BangbooCatalogPageControl.m_DetailPanel offset mismatch");
static_assert(offsetof(BangbooCatalogPageControl, m_CloseButton) == 0x98, "BangbooCatalogPageControl.m_CloseButton offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
