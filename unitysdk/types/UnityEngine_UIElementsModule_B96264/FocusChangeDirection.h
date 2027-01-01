#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x2165B0E0)
#define UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_CCTOR_OFFSET UNITYSDK_OFFSET(0x2165B100)
#define UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_UNSPECIFIED_OFFSET UNITYSDK_OFFSET(0x2165AFC0)
#define UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_NONE_OFFSET UNITYSDK_OFFSET(0x2165B020)
#define UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_LASTVALUE_OFFSET UNITYSDK_OFFSET(0x2165B080)
#define UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2165B0F0)

namespace UnityEngine::UIElements {
namespace offsets {
struct FocusChangeDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5897u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Value = 0x10u;
    static constexpr ::std::uint32_t kStatic__unspecified_k_u_BackingField = 0x1E350u;
    static constexpr ::std::uint32_t kStatic__none_k_u_BackingField = 0x1E358u;
    static constexpr ::std::uint32_t kStatic__lastValue_k_u_BackingField = 0x1E360u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2165B0E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2165B100u;
    static constexpr ::std::uintptr_t kRva_get_unspecified = 0x2165AFC0u;
    static constexpr ::std::uintptr_t kRva_get_none = 0x2165B020u;
    static constexpr ::std::uintptr_t kRva_get_lastValue = 0x2165B080u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2165B0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FocusChangeDirection_TypeDefinitionIndex = 5897u;
#pragma pack(push, 1)
class FocusChangeDirection : public ::Il2CppObject {
public:
    ::System::Int32 m_Value; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::UnityEngine::UIElements::FocusChangeDirection** StaticGet__unspecified_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection**>(::Il2CppClass::GetStaticFieldFromIndex(FocusChangeDirection_TypeDefinitionIndex, 0x1E350u));
    }
    [[nodiscard]] static ::UnityEngine::UIElements::FocusChangeDirection** StaticGet__none_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection**>(::Il2CppClass::GetStaticFieldFromIndex(FocusChangeDirection_TypeDefinitionIndex, 0x1E358u));
    }
    [[nodiscard]] static ::UnityEngine::UIElements::FocusChangeDirection** StaticGet__lastValue_k_u_BackingField() noexcept {
        return reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection**>(::Il2CppClass::GetStaticFieldFromIndex(FocusChangeDirection_TypeDefinitionIndex, 0x1E360u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2165B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2165B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_unspecified = ::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*);
    struct Hook_get_unspecified { static constexpr ::std::uintptr_t rva = 0x2165AFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_unspecified"; using Fn = Fn_get_unspecified; };
    static ::UnityEngine::UIElements::FocusChangeDirection* get_unspecified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_UNSPECIFIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_UNSPECIFIED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_none = ::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*);
    struct Hook_get_none { static constexpr ::std::uintptr_t rva = 0x2165B020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_none"; using Fn = Fn_get_none; };
    static ::UnityEngine::UIElements::FocusChangeDirection* get_none(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_NONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_NONE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_lastValue = ::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*);
    struct Hook_get_lastValue { static constexpr ::std::uintptr_t rva = 0x2165B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_lastValue"; using Fn = Fn_get_lastValue; };
    static ::UnityEngine::UIElements::FocusChangeDirection* get_lastValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_LASTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UIElements::FocusChangeDirection* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_GET_LASTVALUE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_op_Implicit = ::System::Int32 (*)(::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2165B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Int32 op_Implicit(::UnityEngine::UIElements::FocusChangeDirection* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::UIElements::FocusChangeDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UIELEMENTS_FOCUSCHANGEDIRECTION_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FocusChangeDirection) == 0x18, "FocusChangeDirection size mismatch");
static_assert(offsetof(FocusChangeDirection, m_Value) == 0x10, "FocusChangeDirection.m_Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UIElements
