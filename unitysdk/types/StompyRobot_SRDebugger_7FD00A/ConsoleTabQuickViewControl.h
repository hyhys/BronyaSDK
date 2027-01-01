#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0D610)
#define SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0x20F0D620)
#define SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_AWAKE_OFFSET UNITYSDK_OFFSET(0x20F0CFF0)
#define SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F0D1B0)
#define SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_HASCHANGED_OFFSET UNITYSDK_OFFSET(0x20F0D5E0)

namespace SRDebugger::UI::Other {
namespace offsets {
struct ConsoleTabQuickViewControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39589u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__prevErrorCount = 0x48u;
    static constexpr ::std::size_t kField__prevInfoCount = 0x4Cu;
    static constexpr ::std::size_t kField__prevWarningCount = 0x50u;
    static constexpr ::std::size_t kField_ConsoleService = 0x58u;
    static constexpr ::std::size_t kField_ErrorCountText = 0x60u;
    static constexpr ::std::size_t kField_InfoCountText = 0x68u;
    static constexpr ::std::size_t kField_WarningCountText = 0x70u;
    static constexpr ::std::uint32_t kStatic_MaxString = 0xBB10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0D610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20F0D620u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20F0CFF0u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F0D1B0u;
    static constexpr int kSlot_Update = 6;
    static constexpr ::std::uintptr_t kRva_HasChanged = 0x20F0D5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleTabQuickViewControl_TypeDefinitionIndex = 39589u;
#pragma pack(push, 1)
class ConsoleTabQuickViewControl : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Int32 _prevErrorCount; // 0x48
    ::System::Int32 _prevInfoCount; // 0x4C
    ::System::Int32 _prevWarningCount; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::SRDebugger::Services::IConsoleService* ConsoleService; // 0x58
    ::UnityEngine::UI::Text* ErrorCountText; // 0x60
    ::UnityEngine::UI::Text* InfoCountText; // 0x68
    ::UnityEngine::UI::Text* WarningCountText; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MaxString() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ConsoleTabQuickViewControl_TypeDefinitionIndex, 0xBB10u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0D610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20F0D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20F0CFF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F0D1B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Update() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_HasChanged = ::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasChanged { static constexpr ::std::uintptr_t rva = 0x20F0D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasChanged"; using Fn = Fn_HasChanged; };
    static ::System::Boolean HasChanged(::System::Int32 a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_HASCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Int32, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_CONSOLETABQUICKVIEWCONTROL_HASCHANGED_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleTabQuickViewControl) == 0x78, "ConsoleTabQuickViewControl size mismatch");
static_assert(offsetof(ConsoleTabQuickViewControl, _prevErrorCount) == 0x48, "ConsoleTabQuickViewControl._prevErrorCount offset mismatch");
static_assert(offsetof(ConsoleTabQuickViewControl, _prevInfoCount) == 0x4C, "ConsoleTabQuickViewControl._prevInfoCount offset mismatch");
static_assert(offsetof(ConsoleTabQuickViewControl, _prevWarningCount) == 0x50, "ConsoleTabQuickViewControl._prevWarningCount offset mismatch");
static_assert(offsetof(ConsoleTabQuickViewControl, ConsoleService) == 0x58, "ConsoleTabQuickViewControl.ConsoleService offset mismatch");
static_assert(offsetof(ConsoleTabQuickViewControl, ErrorCountText) == 0x60, "ConsoleTabQuickViewControl.ErrorCountText offset mismatch");
static_assert(offsetof(ConsoleTabQuickViewControl, InfoCountText) == 0x68, "ConsoleTabQuickViewControl.InfoCountText offset mismatch");
static_assert(offsetof(ConsoleTabQuickViewControl, WarningCountText) == 0x70, "ConsoleTabQuickViewControl.WarningCountText offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
