#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_CATEGORYGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0CBB0)
#define SRDEBUGGER_UI_OTHER_CATEGORYGROUP_GET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x20F0C9F0)
#define SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_ISSELECTED_OFFSET UNITYSDK_OFFSET(0x20F0CA10)
#define SRDEBUGGER_UI_OTHER_CATEGORYGROUP_GET_SELECTIONMODEENABLED_OFFSET UNITYSDK_OFFSET(0x20F0CB00)
#define SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_SELECTIONMODEENABLED_OFFSET UNITYSDK_OFFSET(0x20F0CB10)
#define SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0x20F0CB80)

namespace SRDebugger::UI::Other {
namespace offsets {
struct CategoryGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39587u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Container = 0x48u;
    static constexpr ::std::size_t kField_Header = 0x50u;
    static constexpr ::std::size_t kField_Background = 0x58u;
    static constexpr ::std::size_t kField_SelectionToggle = 0x60u;
    static constexpr ::std::size_t kField_EnabledDuringSelectionMode = 0x68u;
    static constexpr ::std::size_t kField__selectionModeEnabled = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0CBB0u;
    static constexpr ::std::uintptr_t kRva_get_IsSelected = 0x20F0C9F0u;
    static constexpr ::std::uintptr_t kRva_set_IsSelected = 0x20F0CA10u;
    static constexpr ::std::uintptr_t kRva_get_SelectionModeEnabled = 0x20F0CB00u;
    static constexpr ::std::uintptr_t kRva_set_SelectionModeEnabled = 0x20F0CB10u;
    static constexpr ::std::uintptr_t kRva_set_IsShow = 0x20F0CB80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CategoryGroup_TypeDefinitionIndex = 39587u;
#pragma pack(push, 1)
class CategoryGroup : public ::SRF::SRMonoBehaviourEx {
public:
    ::UnityEngine::RectTransform* Container; // 0x48
    ::UnityEngine::UI::Text* Header; // 0x50
    ::UnityEngine::GameObject* Background; // 0x58
    ::UnityEngine::UI::Toggle* SelectionToggle; // 0x60
    ::Il2CppArray<::UnityEngine::GameObject*>* EnabledDuringSelectionMode; // 0x68
    ::System::Boolean _selectionModeEnabled; // 0x70
    ::std::uint8_t _tail_pad_0x71[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0CBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CATEGORYGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CATEGORYGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSelected = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSelected { static constexpr ::std::uintptr_t rva = 0x20F0C9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSelected"; using Fn = Fn_get_IsSelected; };
    ::System::Boolean get_IsSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CATEGORYGROUP_GET_ISSELECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CATEGORYGROUP_GET_ISSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSelected = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSelected { static constexpr ::std::uintptr_t rva = 0x20F0CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSelected"; using Fn = Fn_set_IsSelected; };
    ::System::Void set_IsSelected(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_ISSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_ISSELECTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectionModeEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectionModeEnabled { static constexpr ::std::uintptr_t rva = 0x20F0CB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectionModeEnabled"; using Fn = Fn_get_SelectionModeEnabled; };
    ::System::Boolean get_SelectionModeEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CATEGORYGROUP_GET_SELECTIONMODEENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CATEGORYGROUP_GET_SELECTIONMODEENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectionModeEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SelectionModeEnabled { static constexpr ::std::uintptr_t rva = 0x20F0CB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectionModeEnabled"; using Fn = Fn_set_SelectionModeEnabled; };
    ::System::Void set_SelectionModeEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_SELECTIONMODEENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_SELECTIONMODEENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_IsShow = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsShow { static constexpr ::std::uintptr_t rva = 0x20F0CB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsShow"; using Fn = Fn_set_IsShow; };
    ::System::Void set_IsShow(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_ISSHOW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CATEGORYGROUP_SET_ISSHOW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CategoryGroup) == 0x78, "CategoryGroup size mismatch");
static_assert(offsetof(CategoryGroup, Container) == 0x48, "CategoryGroup.Container offset mismatch");
static_assert(offsetof(CategoryGroup, Header) == 0x50, "CategoryGroup.Header offset mismatch");
static_assert(offsetof(CategoryGroup, Background) == 0x58, "CategoryGroup.Background offset mismatch");
static_assert(offsetof(CategoryGroup, SelectionToggle) == 0x60, "CategoryGroup.SelectionToggle offset mismatch");
static_assert(offsetof(CategoryGroup, EnabledDuringSelectionMode) == 0x68, "CategoryGroup.EnabledDuringSelectionMode offset mismatch");
static_assert(offsetof(CategoryGroup, _selectionModeEnabled) == 0x70, "CategoryGroup._selectionModeEnabled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
