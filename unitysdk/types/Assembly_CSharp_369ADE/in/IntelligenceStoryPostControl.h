#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F1060)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5EFA40)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_BINDING_B_9_9_OFFSET UNITYSDK_OFFSET(0xD5F10A0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct IntelligenceStoryPostControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88314u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OpenButton = 0x60u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0x68u;
    static constexpr ::std::size_t kField_m_GoShortcutHint = 0x70u;
    static constexpr ::std::size_t kField_m_ImgPost = 0x78u;
    static constexpr ::std::size_t kField_m_TextTitle = 0x80u;
    static constexpr ::std::size_t kField_m_TextPost = 0x88u;
    static constexpr ::std::size_t kField_m_UserNameText = 0x90u;
    static constexpr ::std::size_t kField_m_UserAvatarImage = 0x98u;
    static constexpr ::std::size_t kField_m_RootAnimation = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F1060u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5EFA40u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_u_u_Binding_b_u_9_9 = 0xD5F10A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IntelligenceStoryPostControl_TypeDefinitionIndex = 88314u;
#pragma pack(push, 1)
class IntelligenceStoryPostControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::IntelligenceStoryPostControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* m_OpenButton; // 0x60
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0x68
    ::RPG::Client::MonoInControlTip* m_GoShortcutHint; // 0x70
    ::UnityEngine::UI::Image* m_ImgPost; // 0x78
    ::RPG::Client::LocalizedText* m_TextTitle; // 0x80
    ::RPG::Client::LocalizedText* m_TextPost; // 0x88
    ::RPG::Client::LocalizedText* m_UserNameText; // 0x90
    ::UnityEngine::UI::Image* m_UserAvatarImage; // 0x98
    ::UnityEngine::Animation* m_RootAnimation; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F1060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5EFA40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_u_u_Binding_b_u_9_9 = ::Il2CppObject* (*)(void*, ::DNOBJGNMEDD*, const ::MethodInfo*);
    struct Hook_u_u_Binding_b_u_9_9 { static constexpr ::std::uintptr_t rva = 0xD5F10A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Binding>b__9_9"; using Fn = Fn_u_u_Binding_b_u_9_9; };
    ::Il2CppObject* u_u_Binding_b_u_9_9(::DNOBJGNMEDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_BINDING_B_9_9_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::DNOBJGNMEDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_INTELLIGENCESTORYPOSTCONTROL_BINDING_B_9_9_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IntelligenceStoryPostControl) == 0xA8, "IntelligenceStoryPostControl size mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_OpenButton) == 0x60, "IntelligenceStoryPostControl.m_OpenButton offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_NavigationButton) == 0x68, "IntelligenceStoryPostControl.m_NavigationButton offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_GoShortcutHint) == 0x70, "IntelligenceStoryPostControl.m_GoShortcutHint offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_ImgPost) == 0x78, "IntelligenceStoryPostControl.m_ImgPost offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_TextTitle) == 0x80, "IntelligenceStoryPostControl.m_TextTitle offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_TextPost) == 0x88, "IntelligenceStoryPostControl.m_TextPost offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_UserNameText) == 0x90, "IntelligenceStoryPostControl.m_UserNameText offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_UserAvatarImage) == 0x98, "IntelligenceStoryPostControl.m_UserAvatarImage offset mismatch");
static_assert(offsetof(IntelligenceStoryPostControl, m_RootAnimation) == 0xA0, "IntelligenceStoryPostControl.m_RootAnimation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
