#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define INCONTROL_TOUCHCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA1E380)
#define INCONTROL_TOUCHCONTROL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1DA1E390)
#define INCONTROL_TOUCHCONTROL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1DA1E560)
#define INCONTROL_TOUCHCONTROL_SETUP_OFFSET UNITYSDK_OFFSET(0x1DA1E5E0)
#define INCONTROL_TOUCHCONTROL_OFFSETTOWORLDPOSITION_OFFSET UNITYSDK_OFFSET(0x1DA1C400)
#define INCONTROL_TOUCHCONTROL_SUBMITBUTTONSTATE_OFFSET UNITYSDK_OFFSET(0x1DA1DA00)
#define INCONTROL_TOUCHCONTROL_SUBMITBUTTONVALUE_OFFSET UNITYSDK_OFFSET(0x1DA1D690)
#define INCONTROL_TOUCHCONTROL_COMMITBUTTON_OFFSET UNITYSDK_OFFSET(0x1DA1DCD0)
#define INCONTROL_TOUCHCONTROL_SUBMITANALOGVALUE_OFFSET UNITYSDK_OFFSET(0x1DA1EA70)
#define INCONTROL_TOUCHCONTROL_COMMITANALOG_OFFSET UNITYSDK_OFFSET(0x1DA1ED70)
#define INCONTROL_TOUCHCONTROL_SUBMITRAWANALOGVALUE_OFFSET UNITYSDK_OFFSET(0x1DA1EF50)
#define INCONTROL_TOUCHCONTROL_SNAPTO_OFFSET UNITYSDK_OFFSET(0x1DA1F160)
#define INCONTROL_TOUCHCONTROL_SNAPTO_OFFSET_2 UNITYSDK_OFFSET(0x1DA1F1C0)
#define INCONTROL_TOUCHCONTROL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x1DA1F630)
#define INCONTROL_TOUCHCONTROL_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x1DA1F890)

namespace InControl {
namespace offsets {
struct TouchControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42515u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA1E380u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1DA1E390u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1DA1E560u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x1DA1E5E0u;
    static constexpr ::std::uintptr_t kRva_OffsetToWorldPosition = 0x1DA1C400u;
    static constexpr ::std::uintptr_t kRva_SubmitButtonState = 0x1DA1DA00u;
    static constexpr ::std::uintptr_t kRva_SubmitButtonValue = 0x1DA1D690u;
    static constexpr ::std::uintptr_t kRva_CommitButton = 0x1DA1DCD0u;
    static constexpr ::std::uintptr_t kRva_SubmitAnalogValue = 0x1DA1EA70u;
    static constexpr ::std::uintptr_t kRva_CommitAnalog = 0x1DA1ED70u;
    static constexpr ::std::uintptr_t kRva_SubmitRawAnalogValue = 0x1DA1EF50u;
    static constexpr ::std::uintptr_t kRva_SnapTo = 0x1DA1F160u;
    static constexpr ::std::uintptr_t kRva_SnapTo_2 = 0x1DA1F1C0u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x1DA1F630u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmos = 0x1DA1F890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TouchControl_TypeDefinitionIndex = 42515u;
#pragma pack(push, 1)
class TouchControl : public ::UnityEngine::MonoBehaviour {
public:
    using ButtonTarget = ::InControl::TouchControl__ButtonTarget;
    using AnalogTarget = ::InControl::TouchControl__AnalogTarget;
    using SnapAngles = ::InControl::TouchControl__SnapAngles;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA1E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1DA1E390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1DA1E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x1DA1E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OffsetToWorldPosition = ::UnityEngine::Vector3 (*)(void*, ::InControl::TouchControlAnchor, ::UnityEngine::Vector2, ::InControl::TouchUnitType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OffsetToWorldPosition { static constexpr ::std::uintptr_t rva = 0x1DA1C400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OffsetToWorldPosition"; using Fn = Fn_OffsetToWorldPosition; };
    ::UnityEngine::Vector3 OffsetToWorldPosition(::InControl::TouchControlAnchor a1, ::UnityEngine::Vector2 a2, ::InControl::TouchUnitType a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_OFFSETTOWORLDPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, ::InControl::TouchControlAnchor, ::UnityEngine::Vector2, ::InControl::TouchUnitType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_OFFSETTOWORLDPOSITION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SubmitButtonState = ::System::Void (*)(void*, ::InControl::TouchControl__ButtonTarget, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitButtonState { static constexpr ::std::uintptr_t rva = 0x1DA1DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitButtonState"; using Fn = Fn_SubmitButtonState; };
    ::System::Void SubmitButtonState(::InControl::TouchControl__ButtonTarget a1, ::System::Boolean a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_SUBMITBUTTONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControl__ButtonTarget, ::System::Boolean, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_SUBMITBUTTONSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SubmitButtonValue = ::System::Void (*)(void*, ::InControl::TouchControl__ButtonTarget, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitButtonValue { static constexpr ::std::uintptr_t rva = 0x1DA1D690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitButtonValue"; using Fn = Fn_SubmitButtonValue; };
    ::System::Void SubmitButtonValue(::InControl::TouchControl__ButtonTarget a1, ::System::Single a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_SUBMITBUTTONVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControl__ButtonTarget, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_SUBMITBUTTONVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CommitButton = ::System::Void (*)(void*, ::InControl::TouchControl__ButtonTarget, const ::MethodInfo*);
    struct Hook_CommitButton { static constexpr ::std::uintptr_t rva = 0x1DA1DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitButton"; using Fn = Fn_CommitButton; };
    ::System::Void CommitButton(::InControl::TouchControl__ButtonTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_COMMITBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControl__ButtonTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_COMMITBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubmitAnalogValue = ::System::Void (*)(void*, ::InControl::TouchControl__AnalogTarget, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitAnalogValue { static constexpr ::std::uintptr_t rva = 0x1DA1EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitAnalogValue"; using Fn = Fn_SubmitAnalogValue; };
    ::System::Void SubmitAnalogValue(::InControl::TouchControl__AnalogTarget a1, ::UnityEngine::Vector2 a2, ::System::Single a3, ::System::Single a4, ::System::UInt64 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_SUBMITANALOGVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControl__AnalogTarget, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_SUBMITANALOGVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CommitAnalog = ::System::Void (*)(void*, ::InControl::TouchControl__AnalogTarget, const ::MethodInfo*);
    struct Hook_CommitAnalog { static constexpr ::std::uintptr_t rva = 0x1DA1ED70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitAnalog"; using Fn = Fn_CommitAnalog; };
    ::System::Void CommitAnalog(::InControl::TouchControl__AnalogTarget a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_COMMITANALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControl__AnalogTarget, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_COMMITANALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubmitRawAnalogValue = ::System::Void (*)(void*, ::InControl::TouchControl__AnalogTarget, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_SubmitRawAnalogValue { static constexpr ::std::uintptr_t rva = 0x1DA1EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubmitRawAnalogValue"; using Fn = Fn_SubmitRawAnalogValue; };
    ::System::Void SubmitRawAnalogValue(::InControl::TouchControl__AnalogTarget a1, ::UnityEngine::Vector2 a2, ::System::UInt64 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_SUBMITRAWANALOGVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::TouchControl__AnalogTarget, ::UnityEngine::Vector2, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_SUBMITRAWANALOGVALUE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SnapTo = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::InControl::TouchControl__SnapAngles, const ::MethodInfo*);
    struct Hook_SnapTo { static constexpr ::std::uintptr_t rva = 0x1DA1F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapTo"; using Fn = Fn_SnapTo; };
    static ::UnityEngine::Vector3 SnapTo(::UnityEngine::Vector2 a1, ::InControl::TouchControl__SnapAngles a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_SNAPTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::InControl::TouchControl__SnapAngles, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_SNAPTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SnapTo_2 = ::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*);
    struct Hook_SnapTo_2 { static constexpr ::std::uintptr_t rva = 0x1DA1F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SnapTo"; using Fn = Fn_SnapTo_2; };
    static ::UnityEngine::Vector3 SnapTo_2(::UnityEngine::Vector2 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_SNAPTO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::UnityEngine::Vector2, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_SNAPTO_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x1DA1F630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmos = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmos { static constexpr ::std::uintptr_t rva = 0x1DA1F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmos"; using Fn = Fn_OnDrawGizmos; };
    ::System::Void OnDrawGizmos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_TOUCHCONTROL_ONDRAWGIZMOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_TOUCHCONTROL_ONDRAWGIZMOS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TouchControl) == 0x18, "TouchControl size mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
