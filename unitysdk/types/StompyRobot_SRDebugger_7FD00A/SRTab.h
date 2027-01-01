#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_SRTAB_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0F3A0)
#define SRDEBUGGER_UI_OTHER_SRTAB_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x20F0ECB0)
#define SRDEBUGGER_UI_OTHER_SRTAB_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x20F0ECC0)
#define SRDEBUGGER_UI_OTHER_SRTAB_GET_LONGTITLE_OFFSET UNITYSDK_OFFSET(0x20F0ECD0)
#define SRDEBUGGER_UI_OTHER_SRTAB_GET_KEY_OFFSET UNITYSDK_OFFSET(0x20F0ECF0)
#define SRDEBUGGER_UI_OTHER_SRTAB_SET_KEY_OFFSET UNITYSDK_OFFSET(0x20F0ED00)
#define SRDEBUGGER_UI_OTHER_SRTAB_START_OFFSET UNITYSDK_OFFSET(0x20F0ED10)
#define SRDEBUGGER_UI_OTHER_SRTAB_ONTABSELECTED_OFFSET UNITYSDK_OFFSET(0x20F0EF90)
#define SRDEBUGGER_UI_OTHER_SRTAB_OPTIONCONTROL_OFFSET UNITYSDK_OFFSET(0x20F0F270)
#define SRDEBUGGER_UI_OTHER_SRTAB_RESETSCROLLCONTENT_OFFSET UNITYSDK_OFFSET(0x20F0F1F0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct SRTab_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39599u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeaderExtraContent = 0x48u;
    static constexpr ::std::size_t kField_Icon = 0x50u;
    static constexpr ::std::size_t kField_IconExtraContent = 0x58u;
    static constexpr ::std::size_t kField_IconStyleKey = 0x60u;
    static constexpr ::std::size_t kField_SortIndex = 0x68u;
    static constexpr ::std::size_t kField_TabButton = 0x70u;
    static constexpr ::std::size_t kField__title = 0x78u;
    static constexpr ::std::size_t kField__longTitle = 0x80u;
    static constexpr ::std::size_t kField__key = 0x88u;
    static constexpr ::std::size_t kField_ScrollContent = 0x90u;
    static constexpr ::std::size_t kField_m_NaviController = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0F3A0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0x20F0ECB0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0x20F0ECC0u;
    static constexpr ::std::uintptr_t kRva_get_LongTitle = 0x20F0ECD0u;
    static constexpr ::std::uintptr_t kRva_get_Key = 0x20F0ECF0u;
    static constexpr ::std::uintptr_t kRva_set_Key = 0x20F0ED00u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F0ED10u;
    static constexpr int kSlot_Start = 5;
    static constexpr ::std::uintptr_t kRva_OnTabSelected = 0x20F0EF90u;
    static constexpr ::std::uintptr_t kRva_OptionControl = 0x20F0F270u;
    static constexpr ::std::uintptr_t kRva_m_ResetScrollContent = 0x20F0F1F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRTab_TypeDefinitionIndex = 39599u;
#pragma pack(push, 1)
class SRTab : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::RectTransform* HeaderExtraContent; // 0x48
    ::UnityEngine::Sprite* Icon; // 0x50
    ::UnityEngine::RectTransform* IconExtraContent; // 0x58
    ::System::String* IconStyleKey; // 0x60
    ::System::Int32 SortIndex; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::SRDebugger::UI::Controls::SRTabButton* TabButton; // 0x70
    ::System::String* _title; // 0x78
    ::System::String* _longTitle; // 0x80
    ::System::String* _key; // 0x88
    ::UnityEngine::RectTransform* ScrollContent; // 0x90
    ::SRDebugger::UI::Other::ITabNavigationController* m_NaviController; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0x20F0ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0x20F0ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LongTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LongTitle { static constexpr ::std::uintptr_t rva = 0x20F0ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LongTitle"; using Fn = Fn_get_LongTitle; };
    ::System::String* get_LongTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_GET_LONGTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_GET_LONGTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Key = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Key { static constexpr ::std::uintptr_t rva = 0x20F0ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Key"; using Fn = Fn_get_Key; };
    ::System::String* get_Key(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_GET_KEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_GET_KEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Key = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Key { static constexpr ::std::uintptr_t rva = 0x20F0ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Key"; using Fn = Fn_set_Key; };
    ::System::Void set_Key(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_SET_KEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_SET_KEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F0ED10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Start() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnTabSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTabSelected { static constexpr ::std::uintptr_t rva = 0x20F0EF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnTabSelected"; using Fn = Fn_OnTabSelected; };
    ::System::Void OnTabSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_ONTABSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_ONTABSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OptionControl = ::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*);
    struct Hook_OptionControl { static constexpr ::std::uintptr_t rva = 0x20F0F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OptionControl"; using Fn = Fn_OptionControl; };
    ::System::Void OptionControl(::SRDebugger::Services::MihoyoOptionControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_OPTIONCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::SRDebugger::Services::MihoyoOptionControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_OPTIONCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetScrollContent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetScrollContent { static constexpr ::std::uintptr_t rva = 0x20F0F1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetScrollContent"; using Fn = Fn_m_ResetScrollContent; };
    ::System::Void m_ResetScrollContent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_SRTAB_RESETSCROLLCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_SRTAB_RESETSCROLLCONTENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRTab) == 0xA0, "SRTab size mismatch");
static_assert(offsetof(SRTab, HeaderExtraContent) == 0x48, "SRTab.HeaderExtraContent offset mismatch");
static_assert(offsetof(SRTab, Icon) == 0x50, "SRTab.Icon offset mismatch");
static_assert(offsetof(SRTab, IconExtraContent) == 0x58, "SRTab.IconExtraContent offset mismatch");
static_assert(offsetof(SRTab, IconStyleKey) == 0x60, "SRTab.IconStyleKey offset mismatch");
static_assert(offsetof(SRTab, SortIndex) == 0x68, "SRTab.SortIndex offset mismatch");
static_assert(offsetof(SRTab, TabButton) == 0x70, "SRTab.TabButton offset mismatch");
static_assert(offsetof(SRTab, _title) == 0x78, "SRTab._title offset mismatch");
static_assert(offsetof(SRTab, _longTitle) == 0x80, "SRTab._longTitle offset mismatch");
static_assert(offsetof(SRTab, _key) == 0x88, "SRTab._key offset mismatch");
static_assert(offsetof(SRTab, ScrollContent) == 0x90, "SRTab.ScrollContent offset mismatch");
static_assert(offsetof(SRTab, m_NaviController) == 0x98, "SRTab.m_NaviController offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
