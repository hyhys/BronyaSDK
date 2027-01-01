#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0E350)
#define SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_GET_ISVISIBLE_OFFSET UNITYSDK_OFFSET(0x20F0E260)
#define SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F0E270)
#define SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_SHOWERRORWARNING_OFFSET UNITYSDK_OFFSET(0x20EEE3C0)
#define SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F0E2D0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct ErrorNotifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39592u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__animator = 0x18u;
    static constexpr ::std::size_t kField__triggerHash = 0x20u;
    static constexpr ::std::size_t kField__hideTime = 0x24u;
    static constexpr ::std::size_t kField__isShowing = 0x28u;
    static constexpr ::std::size_t kField__queueWarning = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0E350u;
    static constexpr ::std::uintptr_t kRva_get_IsVisible = 0x20F0E260u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F0E270u;
    static constexpr ::std::uintptr_t kRva_ShowErrorWarning = 0x20EEE3C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F0E2D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ErrorNotifier_TypeDefinitionIndex = 39592u;
#pragma pack(push, 1)
class ErrorNotifier : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Animator* _animator; // 0x18
    ::System::Int32 _triggerHash; // 0x20
    ::System::Single _hideTime; // 0x24
    ::System::Boolean _isShowing; // 0x28
    ::System::Boolean _queueWarning; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0E350u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVisible { static constexpr ::std::uintptr_t rva = 0x20F0E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsVisible"; using Fn = Fn_get_IsVisible; };
    ::System::Boolean get_IsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_GET_ISVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_GET_ISVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F0E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowErrorWarning = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowErrorWarning { static constexpr ::std::uintptr_t rva = 0x20EEE3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowErrorWarning"; using Fn = Fn_ShowErrorWarning; };
    ::System::Void ShowErrorWarning(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_SHOWERRORWARNING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_SHOWERRORWARNING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F0E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_ERRORNOTIFIER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ErrorNotifier) == 0x30, "ErrorNotifier size mismatch");
static_assert(offsetof(ErrorNotifier, _animator) == 0x18, "ErrorNotifier._animator offset mismatch");
static_assert(offsetof(ErrorNotifier, _triggerHash) == 0x20, "ErrorNotifier._triggerHash offset mismatch");
static_assert(offsetof(ErrorNotifier, _hideTime) == 0x24, "ErrorNotifier._hideTime offset mismatch");
static_assert(offsetof(ErrorNotifier, _isShowing) == 0x28, "ErrorNotifier._isShowing offset mismatch");
static_assert(offsetof(ErrorNotifier, _queueWarning) == 0x29, "ErrorNotifier._queueWarning offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
