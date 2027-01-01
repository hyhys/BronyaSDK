#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD59F670)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_FLYTARGET_OFFSET UNITYSDK_OFFSET(0xD59B2E0)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_BGADDANIMATION_OFFSET UNITYSDK_OFFSET(0xD59E200)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_NUMADDANIMATION_OFFSET UNITYSDK_OFFSET(0xD59E250)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_BINDING_OFFSET UNITYSDK_OFFSET(0xD59E830)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_POPULATING_OFFSET UNITYSDK_OFFSET(0xD59F190)
#define RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_POPULATING_B_18_4_OFFSET UNITYSDK_OFFSET(0xD59F6B0)

namespace RPG::Client::ActivityBangboo::View {
namespace offsets {
struct BangbooBattlePowerControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88212u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PowerText = 0x60u;
    static constexpr ::std::size_t kField_m_TopPowerText = 0x68u;
    static constexpr ::std::size_t kField_m_BotPowerText = 0x70u;
    static constexpr ::std::size_t kField_m_RecoveryFill = 0x78u;
    static constexpr ::std::size_t kField_m_Mask = 0x80u;
    static constexpr ::std::size_t kField_m_BgAddAnimation = 0x88u;
    static constexpr ::std::size_t kField_m_NumAddAnimation = 0x90u;
    static constexpr ::std::size_t kField_m_BuffState = 0x98u;
    static constexpr ::std::size_t kField_m_FlyTarget = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD59F670u;
    static constexpr ::std::uintptr_t kRva_get_FlyTarget = 0xD59B2E0u;
    static constexpr ::std::uintptr_t kRva_get_BgAddAnimation = 0xD59E200u;
    static constexpr ::std::uintptr_t kRva_get_NumAddAnimation = 0xD59E250u;
    static constexpr ::std::uintptr_t kRva_m_Binding = 0xD59E830u;
    static constexpr int kSlot_m_Binding = 18;
    static constexpr ::std::uintptr_t kRva_m_Populating = 0xD59F190u;
    static constexpr int kSlot_m_Populating = 19;
    static constexpr ::std::uintptr_t kRva_u_u_Populating_b_u_18_4 = 0xD59F6B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooBattlePowerControl_TypeDefinitionIndex = 88212u;
#pragma pack(push, 1)
class BangbooBattlePowerControl : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBangboo::View::BangbooBattlePowerControl__u_u_c;
    ::std::uint8_t _pad_0x10[0x50];
    ::RPG::Client::LocalizedText* m_PowerText; // 0x60
    ::RPG::Client::LocalizedText* m_TopPowerText; // 0x68
    ::RPG::Client::LocalizedText* m_BotPowerText; // 0x70
    ::RPG::Client::UIProceduralShape* m_RecoveryFill; // 0x78
    ::UnityEngine::UI::SmoothMask* m_Mask; // 0x80
    ::UnityEngine::Animation* m_BgAddAnimation; // 0x88
    ::UnityEngine::Animation* m_NumAddAnimation; // 0x90
    ::RPG::Client::UIStateCtrl* m_BuffState; // 0x98
    ::UnityEngine::RectTransform* m_FlyTarget; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD59F670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FlyTarget = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FlyTarget { static constexpr ::std::uintptr_t rva = 0xD59B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FlyTarget"; using Fn = Fn_get_FlyTarget; };
    ::UnityEngine::Transform* get_FlyTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_FLYTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_FLYTARGET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BgAddAnimation = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BgAddAnimation { static constexpr ::std::uintptr_t rva = 0xD59E200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BgAddAnimation"; using Fn = Fn_get_BgAddAnimation; };
    ::UnityEngine::Animation* get_BgAddAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_BGADDANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_BGADDANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NumAddAnimation = ::UnityEngine::Animation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NumAddAnimation { static constexpr ::std::uintptr_t rva = 0xD59E250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NumAddAnimation"; using Fn = Fn_get_NumAddAnimation; };
    ::UnityEngine::Animation* get_NumAddAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_NUMADDANIMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Animation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_GET_NUMADDANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Binding = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Binding { static constexpr ::std::uintptr_t rva = 0xD59E830u; static constexpr int slot = 18; static constexpr ::std::string_view name = "_Binding"; using Fn = Fn_m_Binding; };
    ::System::Void m_Binding(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_BINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_BINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Binding(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_m_Populating = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_Populating { static constexpr ::std::uintptr_t rva = 0xD59F190u; static constexpr int slot = 19; static constexpr ::std::string_view name = "_Populating"; using Fn = Fn_m_Populating; };
    ::System::Void m_Populating(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_POPULATING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_POPULATING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_Populating(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_u_u_Populating_b_u_18_4 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_u_u_Populating_b_u_18_4 { static constexpr ::std::uintptr_t rva = 0xD59F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_Populating>b__18_4"; using Fn = Fn_u_u_Populating_b_u_18_4; };
    ::System::Boolean u_u_Populating_b_u_18_4(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_POPULATING_B_18_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBANGBOO_VIEW_BANGBOOBATTLEPOWERCONTROL_POPULATING_B_18_4_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooBattlePowerControl) == 0xA8, "BangbooBattlePowerControl size mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_PowerText) == 0x60, "BangbooBattlePowerControl.m_PowerText offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_TopPowerText) == 0x68, "BangbooBattlePowerControl.m_TopPowerText offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_BotPowerText) == 0x70, "BangbooBattlePowerControl.m_BotPowerText offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_RecoveryFill) == 0x78, "BangbooBattlePowerControl.m_RecoveryFill offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_Mask) == 0x80, "BangbooBattlePowerControl.m_Mask offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_BgAddAnimation) == 0x88, "BangbooBattlePowerControl.m_BgAddAnimation offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_NumAddAnimation) == 0x90, "BangbooBattlePowerControl.m_NumAddAnimation offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_BuffState) == 0x98, "BangbooBattlePowerControl.m_BuffState offset mismatch");
static_assert(offsetof(BangbooBattlePowerControl, m_FlyTarget) == 0xA0, "BangbooBattlePowerControl.m_FlyTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityBangboo::View
