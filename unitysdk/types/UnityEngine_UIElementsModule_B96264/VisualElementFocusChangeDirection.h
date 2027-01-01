#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UIElementsModule_B96264/FocusChangeDirection.h"

#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x216706C0)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x21670720)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_GET_LEFT_OFFSET UNITYSDK_OFFSET(0x21670600)
#define UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_GET_RIGHT_OFFSET UNITYSDK_OFFSET(0x21670660)

namespace UnityEngine::UIElements {
namespace offsets {
struct VisualElementFocusChangeDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5926u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_Left = 0x20300u;
    static constexpr ::std::uint32_t kStatic_s_Right = 0x20308u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x216706C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x21670720u;
    static constexpr ::std::uintptr_t kRva_get_left = 0x21670600u;
    static constexpr ::std::uintptr_t kRva_get_right = 0x21670660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VisualElementFocusChangeDirection_TypeDefinitionIndex = 5926u;
#pragma pack(push, 1)
class VisualElementFocusChangeDirection : public ::UnityEngine::UIElements::FocusChangeDirection {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UIElements::VisualElementFocusChangeDirection** StaticGet_s_Left() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::VisualElementFocusChangeDirection**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElementFocusChangeDirection_TypeDefinitionIndex, 0x20300u));
    }
    [[nodiscard]] static ::UnityEngine::UIElements::VisualElementFocusChangeDirection** StaticGet_s_Right() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::VisualElementFocusChangeDirection**>(::Il2CppClass::GetStaticFieldFromIndex(VisualElementFocusChangeDirection_TypeDefinitionIndex, 0x20308u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x216706C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x21670720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_left = ::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*);
    struct Hook_get_left { static constexpr ::std::uintptr_t rva = 0x21670600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_left"; using Fn = Fn_get_left; };
    static ::UnityEngine::UIElements::FocusChangeDirection* get_left(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_GET_LEFT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_GET_LEFT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_right = ::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*);
    struct Hook_get_right { static constexpr ::std::uintptr_t rva = 0x21670660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_right"; using Fn = Fn_get_right; };
    static ::UnityEngine::UIElements::FocusChangeDirection* get_right(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_GET_RIGHT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_VISUALELEMENTFOCUSCHANGEDIRECTION_GET_RIGHT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VisualElementFocusChangeDirection) == 0x18, "VisualElementFocusChangeDirection size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
