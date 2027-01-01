#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/CallbackEventHandler.h"

#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_FOCUSABLE_OFFSET UNITYSDK_OFFSET(0x2165C440)
#define UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_CANGRABFOCUS_OFFSET UNITYSDK_OFFSET(0x2165C450)

namespace UnityEngine::UIElements {
namespace offsets {
struct Focusable_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5896u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__focusable_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_isIMGUIContainer = 0x19u;
    static constexpr ::std::uintptr_t kRva_get_focusable = 0x2165C440u;
    static constexpr ::std::uintptr_t kRva_get_canGrabFocus = 0x2165C450u;
    static constexpr int kSlot_get_canGrabFocus = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Focusable_TypeDefinitionIndex = 5896u;
#pragma pack(push, 1)
class Focusable : public ::UnityEngine::UIElements::CallbackEventHandler {
public:
    ::System::Boolean _focusable_k_u_BackingField; // 0x18
    ::System::Boolean isIMGUIContainer; // 0x19
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_focusable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_focusable { static constexpr ::std::uintptr_t rva = 0x2165C440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_focusable"; using Fn = Fn_get_focusable; };
    ::System::Boolean get_focusable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_FOCUSABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_FOCUSABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_canGrabFocus = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_canGrabFocus { static constexpr ::std::uintptr_t rva = 0x2165C450u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_canGrabFocus"; using Fn = Fn_get_canGrabFocus; };
    ::System::Boolean get_canGrabFocus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_CANGRABFOCUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSABLE_GET_CANGRABFOCUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_canGrabFocus() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Focusable) == 0x20, "Focusable size mismatch");
static_assert(offsetof(Focusable, _focusable_k_u_BackingField) == 0x18, "Focusable._focusable_k_u_BackingField offset mismatch");
static_assert(offsetof(Focusable, isIMGUIContainer) == 0x19, "Focusable.isIMGUIContainer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
