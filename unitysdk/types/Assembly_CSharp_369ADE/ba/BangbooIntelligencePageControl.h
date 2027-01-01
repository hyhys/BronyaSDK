#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D21E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5D1060)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5D1F50)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_POPULATING_B_8_0_OFFSET UNITYSDK_OFFSET(0xD5D2220)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooIntelligencePageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88277u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__textTitle = 0x60u;
    static constexpr ::std::size_t kField__storyPost = 0x68u;
    static constexpr ::std::size_t kField_m_PostList = 0x70u;
    static constexpr ::std::size_t kField_m_PostNavigationArea = 0x78u;
    static constexpr ::std::size_t kField__btnBack = 0x80u;
    static constexpr ::std::size_t kField_m_AnimationTrigger = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5D21E0u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5D1060u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5D1F50u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_8_0 = 0xD5D2220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooIntelligencePageControl_TypeDefinitionIndex = 88277u;
#pragma pack(push, 1)
class BangbooIntelligencePageControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooIntelligencePageControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* _textTitle; // 0x60
    ::RPG::Client::ActivityBangboo::View::IntelligenceStoryPostControl* _storyPost; // 0x68
    ::RPG::Client::StaggeredFillGridView* m_PostList; // 0x70
    ::RPG::UINavigation::UINavigationArea* m_PostNavigationArea; // 0x78
    ::RPG::Client::AnimatorButton* _btnBack; // 0x80
    ::RPG::Client::MonoAnimationTrigger* m_AnimationTrigger; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5D21E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5D1060u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5D1F50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_8_0 = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_8_0 { static constexpr ::std::uintptr_t rva = 0xD5D2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__8_0"; using Fn = Fn_u_u_Populating_b_u_8_0; };
    ::System::Void u_u_Populating_b_u_8_0(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_POPULATING_B_8_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOINTELLIGENCEPAGECONTROL_POPULATING_B_8_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooIntelligencePageControl) == 0x90, "BangbooIntelligencePageControl size mismatch");
static_assert(offsetof(BangbooIntelligencePageControl, _textTitle) == 0x60, "BangbooIntelligencePageControl._textTitle offset mismatch");
static_assert(offsetof(BangbooIntelligencePageControl, _storyPost) == 0x68, "BangbooIntelligencePageControl._storyPost offset mismatch");
static_assert(offsetof(BangbooIntelligencePageControl, m_PostList) == 0x70, "BangbooIntelligencePageControl.m_PostList offset mismatch");
static_assert(offsetof(BangbooIntelligencePageControl, m_PostNavigationArea) == 0x78, "BangbooIntelligencePageControl.m_PostNavigationArea offset mismatch");
static_assert(offsetof(BangbooIntelligencePageControl, _btnBack) == 0x80, "BangbooIntelligencePageControl._btnBack offset mismatch");
static_assert(offsetof(BangbooIntelligencePageControl, m_AnimationTrigger) == 0x88, "BangbooIntelligencePageControl.m_AnimationTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
