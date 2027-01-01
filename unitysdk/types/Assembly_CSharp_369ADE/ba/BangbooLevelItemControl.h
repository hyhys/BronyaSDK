#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5D7980)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD5D5BB0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD5D7000)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_ALIGNTOPOINT_OFFSET UNITYSDK_OFFSET(0xD5D77F0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooLevelItemControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88285u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__btnRoot = 0x60u;
    static constexpr ::std::size_t kField__textName = 0x68u;
    static constexpr ::std::size_t kField__imgLevelIcon = 0x70u;
    static constexpr ::std::size_t kField__itemState = 0x78u;
    static constexpr ::std::size_t kField__dotState = 0x80u;
    static constexpr ::std::size_t kField_m_AlignPoint = 0x88u;
    static constexpr ::std::size_t kField_m_Follow = 0x90u;
    static constexpr ::std::size_t kField__redDot = 0x98u;
    static constexpr ::std::size_t kField_m_NavigationButton = 0xA0u;
    static constexpr ::std::size_t kField_m_Animation = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5D7980u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD5D5BB0u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD5D7000u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_m_AlignToPoint = 0xD5D77F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooLevelItemControl_TypeDefinitionIndex = 88285u;
#pragma pack(push, 1)
class BangbooLevelItemControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooLevelItemControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::AnimatorButton* _btnRoot; // 0x60
    ::RPG::Client::LocalizedText* _textName; // 0x68
    ::UnityEngine::UI::Image* _imgLevelIcon; // 0x70
    ::RPG::Client::UIStateCtrl* _itemState; // 0x78
    ::RPG::Client::UIStateCtrl* _dotState; // 0x80
    ::UnityEngine::RectTransform* m_AlignPoint; // 0x88
    ::RPG::Client::UIFollowWorldPosition* m_Follow; // 0x90
    ::UnityEngine::Transform* _redDot; // 0x98
    ::RPG::UINavigation::UINavigationButton* m_NavigationButton; // 0xA0
    ::UnityEngine::Animation* m_Animation; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5D7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD5D5BB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD5D7000u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_m_AlignToPoint = ::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_m_AlignToPoint { static constexpr ::std::uintptr_t rva = 0xD5D77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AlignToPoint"; using Fn = Fn_m_AlignToPoint; };
    ::UnityEngine::Vector3 m_AlignToPoint(::UnityEngine::RectTransform* a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_ALIGNTOPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::UnityEngine::RectTransform*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOLEVELITEMCONTROL_ALIGNTOPOINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooLevelItemControl) == 0xB0, "BangbooLevelItemControl size mismatch");
static_assert(offsetof(BangbooLevelItemControl, _btnRoot) == 0x60, "BangbooLevelItemControl._btnRoot offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, _textName) == 0x68, "BangbooLevelItemControl._textName offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, _imgLevelIcon) == 0x70, "BangbooLevelItemControl._imgLevelIcon offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, _itemState) == 0x78, "BangbooLevelItemControl._itemState offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, _dotState) == 0x80, "BangbooLevelItemControl._dotState offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, m_AlignPoint) == 0x88, "BangbooLevelItemControl.m_AlignPoint offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, m_Follow) == 0x90, "BangbooLevelItemControl.m_Follow offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, _redDot) == 0x98, "BangbooLevelItemControl._redDot offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, m_NavigationButton) == 0xA0, "BangbooLevelItemControl.m_NavigationButton offset mismatch");
static_assert(offsetof(BangbooLevelItemControl, m_Animation) == 0xA8, "BangbooLevelItemControl.m_Animation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
