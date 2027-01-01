#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xD9CD0E0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9CBCA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9CBFD0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_2 UNITYSDK_OFFSET(0xD9CC020)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_3 UNITYSDK_OFFSET(0xD9CC130)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_4 UNITYSDK_OFFSET(0xD9CC1A0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_PLAYSELECTANIMATIONIFCURRENT_OFFSET UNITYSDK_OFFSET(0xD9CCE30)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_PLAYSELECTANIMATIONIFSELECTED_OFFSET UNITYSDK_OFFSET(0xD9CCF90)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xD9CCDC0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_CANPLAYDESELECTANIMATION_OFFSET UNITYSDK_OFFSET(0xD9CCB00)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_APPLYSELECTANIMATION_OFFSET UNITYSDK_OFFSET(0xD9CCF20)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_APPLYSELECTANIMATION_OFFSET_2 UNITYSDK_OFFSET(0xD9CCC40)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_GETSTATEBYCONTENTTYPE_OFFSET UNITYSDK_OFFSET(0xD9CCBA0)
#define RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9CD080)

namespace RPG::Client::B51Racing {
namespace offsets {
struct MonoB51RacingSeasonCalendarItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87431u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DayText = 0x40u;
    static constexpr ::std::size_t kField_m_DayLabelText = 0x48u;
    static constexpr ::std::size_t kField_m_SelectedDayLabelText = 0x50u;
    static constexpr ::std::size_t kField_m_TypeText = 0x58u;
    static constexpr ::std::size_t kField_m_SelectNode = 0x60u;
    static constexpr ::std::size_t kField_m_SelectFrame = 0x68u;
    static constexpr ::std::size_t kField_m_ShadowNode = 0x70u;
    static constexpr ::std::size_t kField_m_IconImage = 0x78u;
    static constexpr ::std::size_t kField_m_Animation = 0x80u;
    static constexpr ::std::size_t kField_m_UIStateCtrlItem = 0x88u;
    static constexpr ::std::size_t kField_m_UIStateCtrlContent = 0x90u;
    static constexpr ::std::size_t kField_m_UIStateCtrlRoot = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9CD0E0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9CBCA0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9CBFD0u;
    static constexpr ::std::uintptr_t kRva_SetupView_2 = 0xD9CC020u;
    static constexpr ::std::uintptr_t kRva_SetupView_3 = 0xD9CC130u;
    static constexpr ::std::uintptr_t kRva_SetupView_4 = 0xD9CC1A0u;
    static constexpr ::std::uintptr_t kRva_PlaySelectAnimationIfCurrent = 0xD9CCE30u;
    static constexpr ::std::uintptr_t kRva_PlaySelectAnimationIfSelected = 0xD9CCF90u;
    static constexpr ::std::uintptr_t kRva_m_GetIconPath = 0xD9CCDC0u;
    static constexpr ::std::uintptr_t kRva_m_CanPlayDeselectAnimation = 0xD9CCB00u;
    static constexpr ::std::uintptr_t kRva_m_ApplySelectAnimation = 0xD9CCF20u;
    static constexpr ::std::uintptr_t kRva_m_ApplySelectAnimation_2 = 0xD9CCC40u;
    static constexpr ::std::uintptr_t kRva_m_GetStateByContentType = 0xD9CCBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9CD080u;
    static constexpr int kSlot_m_OnDestroy = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoB51RacingSeasonCalendarItem_TypeDefinitionIndex = 87431u;
#pragma pack(push, 1)
class MonoB51RacingSeasonCalendarItem : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::LocalizedText* m_DayText; // 0x40
    ::RPG::Client::LocalizedText* m_DayLabelText; // 0x48
    ::RPG::Client::LocalizedText* m_SelectedDayLabelText; // 0x50
    ::RPG::Client::LocalizedText* m_TypeText; // 0x58
    ::UnityEngine::Transform* m_SelectNode; // 0x60
    ::UnityEngine::Transform* m_SelectFrame; // 0x68
    ::UnityEngine::Transform* m_ShadowNode; // 0x70
    ::UnityEngine::UI::Image* m_IconImage; // 0x78
    ::UnityEngine::Animation* m_Animation; // 0x80
    ::RPG::Client::UIStateCtrl* m_UIStateCtrlItem; // 0x88
    ::RPG::Client::UIStateCtrl* m_UIStateCtrlContent; // 0x90
    ::RPG::Client::UIStateCtrl* m_UIStateCtrlRoot; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9CD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9CBCA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9CBFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupView_2 { static constexpr ::std::uintptr_t rva = 0xD9CC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView_2; };
    ::System::Void SetupView_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupView_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupView_3 { static constexpr ::std::uintptr_t rva = 0xD9CC130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView_3; };
    ::System::Void SetupView_3(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupView_4 = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetupView_4 { static constexpr ::std::uintptr_t rva = 0xD9CC1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView_4; };
    ::System::Void SetupView_4(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_SETUPVIEW_OFFSET_4);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PlaySelectAnimationIfCurrent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlaySelectAnimationIfCurrent { static constexpr ::std::uintptr_t rva = 0xD9CCE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySelectAnimationIfCurrent"; using Fn = Fn_PlaySelectAnimationIfCurrent; };
    ::System::Void PlaySelectAnimationIfCurrent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_PLAYSELECTANIMATIONIFCURRENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_PLAYSELECTANIMATIONIFCURRENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlaySelectAnimationIfSelected = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PlaySelectAnimationIfSelected { static constexpr ::std::uintptr_t rva = 0xD9CCF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlaySelectAnimationIfSelected"; using Fn = Fn_PlaySelectAnimationIfSelected; };
    ::System::Void PlaySelectAnimationIfSelected(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_PLAYSELECTANIMATIONIFSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_PLAYSELECTANIMATIONIFSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetIconPath = ::System::String* (*)(::IMOMNFBEDHG*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetIconPath { static constexpr ::std::uintptr_t rva = 0xD9CCDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetIconPath"; using Fn = Fn_m_GetIconPath; };
    static ::System::String* m_GetIconPath(::IMOMNFBEDHG* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::IMOMNFBEDHG*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_GETICONPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CanPlayDeselectAnimation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanPlayDeselectAnimation { static constexpr ::std::uintptr_t rva = 0xD9CCB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanPlayDeselectAnimation"; using Fn = Fn_m_CanPlayDeselectAnimation; };
    ::System::Boolean m_CanPlayDeselectAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_CANPLAYDESELECTANIMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_CANPLAYDESELECTANIMATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplySelectAnimation = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplySelectAnimation { static constexpr ::std::uintptr_t rva = 0xD9CCF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplySelectAnimation"; using Fn = Fn_m_ApplySelectAnimation; };
    ::System::Void m_ApplySelectAnimation(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_APPLYSELECTANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_APPLYSELECTANIMATION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ApplySelectAnimation_2 = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_ApplySelectAnimation_2 { static constexpr ::std::uintptr_t rva = 0xD9CCC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplySelectAnimation"; using Fn = Fn_m_ApplySelectAnimation_2; };
    ::System::Void m_ApplySelectAnimation_2(::System::Boolean a1, ::System::Boolean a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_APPLYSELECTANIMATION_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_APPLYSELECTANIMATION_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_GetStateByContentType = ::System::String* (*)(void*, ::RPG::GameCore::B51RacingContentType, const ::MethodInfo*);
    struct Hook_m_GetStateByContentType { static constexpr ::std::uintptr_t rva = 0xD9CCBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStateByContentType"; using Fn = Fn_m_GetStateByContentType; };
    ::System::String* m_GetStateByContentType(::RPG::GameCore::B51RacingContentType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_GETSTATEBYCONTENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::B51RacingContentType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_GETSTATEBYCONTENTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9CD080u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_MONOB51RACINGSEASONCALENDARITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoB51RacingSeasonCalendarItem) == 0xA0, "MonoB51RacingSeasonCalendarItem size mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_DayText) == 0x40, "MonoB51RacingSeasonCalendarItem.m_DayText offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_DayLabelText) == 0x48, "MonoB51RacingSeasonCalendarItem.m_DayLabelText offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_SelectedDayLabelText) == 0x50, "MonoB51RacingSeasonCalendarItem.m_SelectedDayLabelText offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_TypeText) == 0x58, "MonoB51RacingSeasonCalendarItem.m_TypeText offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_SelectNode) == 0x60, "MonoB51RacingSeasonCalendarItem.m_SelectNode offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_SelectFrame) == 0x68, "MonoB51RacingSeasonCalendarItem.m_SelectFrame offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_ShadowNode) == 0x70, "MonoB51RacingSeasonCalendarItem.m_ShadowNode offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_IconImage) == 0x78, "MonoB51RacingSeasonCalendarItem.m_IconImage offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_Animation) == 0x80, "MonoB51RacingSeasonCalendarItem.m_Animation offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_UIStateCtrlItem) == 0x88, "MonoB51RacingSeasonCalendarItem.m_UIStateCtrlItem offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_UIStateCtrlContent) == 0x90, "MonoB51RacingSeasonCalendarItem.m_UIStateCtrlContent offset mismatch");
static_assert(offsetof(MonoB51RacingSeasonCalendarItem, m_UIStateCtrlRoot) == 0x98, "MonoB51RacingSeasonCalendarItem.m_UIStateCtrlRoot offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
