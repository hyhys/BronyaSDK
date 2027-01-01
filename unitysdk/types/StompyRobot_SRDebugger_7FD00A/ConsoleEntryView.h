#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0x20EFF480)
#define SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_SETDATACONTEXT_OFFSET UNITYSDK_OFFSET(0x20EFED80)
#define SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_AWAKE_OFFSET UNITYSDK_OFFSET(0x20EFF3B0)

namespace SRDebugger::UI::Controls {
namespace offsets {
struct ConsoleEntryView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39608u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__count = 0x48u;
    static constexpr ::std::size_t kField__hasCount = 0x4Cu;
    static constexpr ::std::size_t kField__prevData = 0x50u;
    static constexpr ::std::size_t kField__rectTransform = 0x58u;
    static constexpr ::std::size_t kField_Count = 0x60u;
    static constexpr ::std::size_t kField_CountContainer = 0x68u;
    static constexpr ::std::size_t kField_ImageStyle = 0x70u;
    static constexpr ::std::size_t kField_Message = 0x78u;
    static constexpr ::std::size_t kField_StackTrace = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EFF480u;
    static constexpr ::std::uintptr_t kRva_SetDataContext = 0x20EFED80u;
    static constexpr int kSlot_SetDataContext = 11;
    static constexpr ::std::uintptr_t kRva_Awake = 0x20EFF3B0u;
    static constexpr int kSlot_Awake = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ConsoleEntryView_TypeDefinitionIndex = 39608u;
#pragma pack(push, 1)
class ConsoleEntryView : public ::SRF::SRMonoBehaviourEx {
public:
    ::System::Int32 _count; // 0x48
    ::System::Boolean _hasCount; // 0x4C
    ::std::uint8_t _pad_0x4D[0x3];
    ::SRDebugger::Services::ConsoleEntry* _prevData; // 0x50
    ::UnityEngine::RectTransform* _rectTransform; // 0x58
    ::UnityEngine::UI::Text* Count; // 0x60
    ::UnityEngine::CanvasGroup* CountContainer; // 0x68
    ::SRF::UI::StyleComponent* ImageStyle; // 0x70
    ::UnityEngine::UI::Text* Message; // 0x78
    ::UnityEngine::UI::Text* StackTrace; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EFF480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDataContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetDataContext { static constexpr ::std::uintptr_t rva = 0x20EFED80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetDataContext"; using Fn = Fn_SetDataContext; };
    ::System::Void SetDataContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_SETDATACONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_SETDATACONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetDataContext(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x20EFF3B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_CONTROLS_CONSOLEENTRYVIEW_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ConsoleEntryView) == 0x88, "ConsoleEntryView size mismatch");
static_assert(offsetof(ConsoleEntryView, _count) == 0x48, "ConsoleEntryView._count offset mismatch");
static_assert(offsetof(ConsoleEntryView, _hasCount) == 0x4C, "ConsoleEntryView._hasCount offset mismatch");
static_assert(offsetof(ConsoleEntryView, _prevData) == 0x50, "ConsoleEntryView._prevData offset mismatch");
static_assert(offsetof(ConsoleEntryView, _rectTransform) == 0x58, "ConsoleEntryView._rectTransform offset mismatch");
static_assert(offsetof(ConsoleEntryView, Count) == 0x60, "ConsoleEntryView.Count offset mismatch");
static_assert(offsetof(ConsoleEntryView, CountContainer) == 0x68, "ConsoleEntryView.CountContainer offset mismatch");
static_assert(offsetof(ConsoleEntryView, ImageStyle) == 0x70, "ConsoleEntryView.ImageStyle offset mismatch");
static_assert(offsetof(ConsoleEntryView, Message) == 0x78, "ConsoleEntryView.Message offset mismatch");
static_assert(offsetof(ConsoleEntryView, StackTrace) == 0x80, "ConsoleEntryView.StackTrace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Controls
