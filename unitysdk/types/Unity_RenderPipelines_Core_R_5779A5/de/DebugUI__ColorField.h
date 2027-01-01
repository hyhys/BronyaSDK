#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_CTOR_OFFSET UNITYSDK_OFFSET(0x21465AA0)
#define UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_VALIDATEVALUE_OFFSET UNITYSDK_OFFSET(0x21465A60)

namespace UnityEngine::Rendering {
namespace offsets {
struct DebugUI__ColorField_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37225u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_decimals = 0x50u;
    static constexpr ::std::size_t kField_showAlpha = 0x54u;
    static constexpr ::std::size_t kField_showPicker = 0x55u;
    static constexpr ::std::size_t kField_hdr = 0x56u;
    static constexpr ::std::size_t kField_incStepMult = 0x58u;
    static constexpr ::std::size_t kField_incStep = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21465AA0u;
    static constexpr ::std::uintptr_t kRva_ValidateValue = 0x21465A60u;
    static constexpr int kSlot_ValidateValue = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugUI__ColorField_TypeDefinitionIndex = 37225u;
#pragma pack(push, 1)
class DebugUI__ColorField : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x40];
    ::System::Int32 decimals; // 0x50
    ::System::Boolean showAlpha; // 0x54
    ::System::Boolean showPicker; // 0x55
    ::System::Boolean hdr; // 0x56
    ::std::uint8_t _pad_0x57[0x1];
    ::System::Single incStepMult; // 0x58
    ::System::Single incStep; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21465AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ValidateValue = ::UnityEngine::Color (*)(void*, ::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_ValidateValue { static constexpr ::std::uintptr_t rva = 0x21465A60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "ValidateValue"; using Fn = Fn_ValidateValue; };
    ::UnityEngine::Color ValidateValue(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_VALIDATEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(void*, ::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_RENDERING_DEBUGUI_COLORFIELD_VALIDATEVALUE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::UnityEngine::Color CallVirtual_ValidateValue(::UnityEngine::Color a1) {
        return ::unitysdk::invoke_virtual<::UnityEngine::Color>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugUI__ColorField) == 0x60, "DebugUI__ColorField size mismatch");
static_assert(offsetof(DebugUI__ColorField, decimals) == 0x50, "DebugUI__ColorField.decimals offset mismatch");
static_assert(offsetof(DebugUI__ColorField, showAlpha) == 0x54, "DebugUI__ColorField.showAlpha offset mismatch");
static_assert(offsetof(DebugUI__ColorField, showPicker) == 0x55, "DebugUI__ColorField.showPicker offset mismatch");
static_assert(offsetof(DebugUI__ColorField, hdr) == 0x56, "DebugUI__ColorField.hdr offset mismatch");
static_assert(offsetof(DebugUI__ColorField, incStepMult) == 0x58, "DebugUI__ColorField.incStepMult offset mismatch");
static_assert(offsetof(DebugUI__ColorField, incStep) == 0x5C, "DebugUI__ColorField.incStep offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Rendering
