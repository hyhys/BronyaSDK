#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/dr/DrivenRectTransformTracker.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/ui/UIBehaviour.h"

#define SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F0EA10)
#define SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_COPY_OFFSET UNITYSDK_OFFSET(0x20F0E360)
#define SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_SETLAYOUTHORIZONTAL_OFFSET UNITYSDK_OFFSET(0x20F0E9F0)
#define SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_SETLAYOUTVERTICAL_OFFSET UNITYSDK_OFFSET(0x20F0EA00)

namespace SRDebugger::UI::Other {
namespace offsets {
struct FloatOverElement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39593u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CopyFrom = 0x18u;
    static constexpr ::std::size_t kField__tracker = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F0EA10u;
    static constexpr ::std::uintptr_t kRva_Copy = 0x20F0E360u;
    static constexpr ::std::uintptr_t kRva_SetLayoutHorizontal = 0x20F0E9F0u;
    static constexpr int kSlot_SetLayoutHorizontal = 18;
    static constexpr ::std::uintptr_t kRva_SetLayoutVertical = 0x20F0EA00u;
    static constexpr int kSlot_SetLayoutVertical = 19;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FloatOverElement_TypeDefinitionIndex = 39593u;
#pragma pack(push, 1)
class FloatOverElement : public ::UnityEngine::EventSystems::UIBehaviour {
public:
    ::UnityEngine::RectTransform* CopyFrom; // 0x18
    ::UnityEngine::DrivenRectTransformTracker _tracker; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F0EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Copy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Copy { static constexpr ::std::uintptr_t rva = 0x20F0E360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Copy"; using Fn = Fn_Copy; };
    ::System::Void Copy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_COPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_COPY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetLayoutHorizontal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutHorizontal { static constexpr ::std::uintptr_t rva = 0x20F0E9F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "SetLayoutHorizontal"; using Fn = Fn_SetLayoutHorizontal; };
    ::System::Void SetLayoutHorizontal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_SETLAYOUTHORIZONTAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_SETLAYOUTHORIZONTAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutHorizontal() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_SetLayoutVertical = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetLayoutVertical { static constexpr ::std::uintptr_t rva = 0x20F0EA00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetLayoutVertical"; using Fn = Fn_SetLayoutVertical; };
    ::System::Void SetLayoutVertical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_SETLAYOUTVERTICAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_UI_OTHER_FLOATOVERELEMENT_SETLAYOUTVERTICAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLayoutVertical() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FloatOverElement) == 0x28, "FloatOverElement size mismatch");
static_assert(offsetof(FloatOverElement, CopyFrom) == 0x18, "FloatOverElement.CopyFrom offset mismatch");
static_assert(offsetof(FloatOverElement, _tracker) == 0x20, "FloatOverElement._tracker offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger::UI::Other
