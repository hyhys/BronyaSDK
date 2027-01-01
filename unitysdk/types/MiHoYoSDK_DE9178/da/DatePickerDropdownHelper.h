#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1DCE6E80)
#define MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DCE6E90)
#define MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_START_OFFSET UNITYSDK_OFFSET(0x1DCE68F0)
#define MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_ONSELECT_OFFSET UNITYSDK_OFFSET(0x1DCE6C30)
#define MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_REMOVETITLE_OFFSET UNITYSDK_OFFSET(0x1DCE6D90)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct DatePickerDropdownHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9417u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_collapse = 0x18u;
    static constexpr ::std::size_t kField_dropdown = 0x20u;
    static constexpr ::std::size_t kField_placeholder = 0x28u;
    static constexpr ::std::uint32_t kStatic_wasNeverSelected = 0x76A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DCE6E80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DCE6E90u;
    static constexpr ::std::uintptr_t kRva_Start = 0x1DCE68F0u;
    static constexpr ::std::uintptr_t kRva_OnSelect = 0x1DCE6C30u;
    static constexpr int kSlot_OnSelect = 4;
    static constexpr ::std::uintptr_t kRva_RemoveTitle = 0x1DCE6D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DatePickerDropdownHelper_TypeDefinitionIndex = 9417u;
#pragma pack(push, 1)
class DatePickerDropdownHelper : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean collapse; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::UnityEngine::UI::Dropdown* dropdown; // 0x20
    ::UnityEngine::UI::Text* placeholder; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_wasNeverSelected() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(DatePickerDropdownHelper_TypeDefinitionIndex, 0x76A0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DCE6E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DCE6E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x1DCE68F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnSelect = ::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*);
    struct Hook_OnSelect { static constexpr ::std::uintptr_t rva = 0x1DCE6C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OnSelect"; using Fn = Fn_OnSelect; };
    ::System::Void OnSelect(::UnityEngine::EventSystems::BaseEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_ONSELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::BaseEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_ONSELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSelect(::UnityEngine::EventSystems::BaseEventData* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_RemoveTitle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveTitle { static constexpr ::std::uintptr_t rva = 0x1DCE6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTitle"; using Fn = Fn_RemoveTitle; };
    ::System::Void RemoveTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_REMOVETITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_DATEPICKERDROPDOWNHELPER_REMOVETITLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DatePickerDropdownHelper) == 0x30, "DatePickerDropdownHelper size mismatch");
static_assert(offsetof(DatePickerDropdownHelper, collapse) == 0x18, "DatePickerDropdownHelper.collapse offset mismatch");
static_assert(offsetof(DatePickerDropdownHelper, dropdown) == 0x20, "DatePickerDropdownHelper.dropdown offset mismatch");
static_assert(offsetof(DatePickerDropdownHelper, placeholder) == 0x28, "DatePickerDropdownHelper.placeholder offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
