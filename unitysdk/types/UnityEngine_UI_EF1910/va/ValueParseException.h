#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/er/ErrorType.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/te/TextPosition.h"
#include "unitysdk/types/mscorlib_137265/ex/Exception.h"

#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET UNITYSDK_OFFSET(0x21706A90)
#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21704C00)
#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21704EE0)
#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x21706A50)
#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x21706A60)
#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x21706A70)
#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x21706A80)
#define UNITYENGINE_UI_VALUEPARSEEXCEPTION_GETDEFAULTMESSAGE_OFFSET UNITYSDK_OFFSET(0x21706B30)

namespace UnityEngine::UI {
namespace offsets {
struct ValueParseException_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6784u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_m_Position_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21706A90u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21704C00u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21704EE0u;
    static constexpr ::std::uintptr_t kRva_get_Position = 0x21706A50u;
    static constexpr ::std::uintptr_t kRva_set_Position = 0x21706A60u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x21706A70u;
    static constexpr ::std::uintptr_t kRva_set_Type = 0x21706A80u;
    static constexpr ::std::uintptr_t kRva_GetDefaultMessage = 0x21706B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ValueParseException_TypeDefinitionIndex = 6784u;
#pragma pack(push, 1)
class ValueParseException : public ::System::Exception {
public:
    ::UnityEngine::UI::ErrorType m_Type_k_u_BackingField; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::UnityEngine::UI::TextPosition m_Position_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21706A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::UI::ErrorType, ::UnityEngine::UI::TextPosition, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21704C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::UI::ErrorType a1, ::UnityEngine::UI::TextPosition a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ErrorType, ::UnityEngine::UI::TextPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, ::UnityEngine::UI::ErrorType, ::UnityEngine::UI::TextPosition, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21704EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, ::UnityEngine::UI::ErrorType a2, ::UnityEngine::UI::TextPosition a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::UnityEngine::UI::ErrorType, ::UnityEngine::UI::TextPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Position = ::UnityEngine::UI::TextPosition (*)(void*, const ::MethodInfo*);
    struct Hook_get_Position { static constexpr ::std::uintptr_t rva = 0x21706A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Position"; using Fn = Fn_get_Position; };
    ::UnityEngine::UI::TextPosition get_Position(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_GET_POSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::TextPosition (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_GET_POSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Position = ::System::Void (*)(void*, ::UnityEngine::UI::TextPosition, const ::MethodInfo*);
    struct Hook_set_Position { static constexpr ::std::uintptr_t rva = 0x21706A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Position"; using Fn = Fn_set_Position; };
    ::System::Void set_Position(::UnityEngine::UI::TextPosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_SET_POSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::TextPosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_SET_POSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Type = ::UnityEngine::UI::ErrorType (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x21706A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::UnityEngine::UI::ErrorType get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_GET_TYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::UI::ErrorType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Type = ::System::Void (*)(void*, ::UnityEngine::UI::ErrorType, const ::MethodInfo*);
    struct Hook_set_Type { static constexpr ::std::uintptr_t rva = 0x21706A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Type"; using Fn = Fn_set_Type; };
    ::System::Void set_Type(::UnityEngine::UI::ErrorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_SET_TYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::UI::ErrorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_SET_TYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultMessage = ::System::String* (*)(::UnityEngine::UI::ErrorType, const ::MethodInfo*);
    struct Hook_GetDefaultMessage { static constexpr ::std::uintptr_t rva = 0x21706B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultMessage"; using Fn = Fn_GetDefaultMessage; };
    static ::System::String* GetDefaultMessage(::UnityEngine::UI::ErrorType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UI_VALUEPARSEEXCEPTION_GETDEFAULTMESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::UI::ErrorType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UI_VALUEPARSEEXCEPTION_GETDEFAULTMESSAGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ValueParseException) == 0xA0, "ValueParseException size mismatch");
static_assert(offsetof(ValueParseException, m_Type_k_u_BackingField) == 0x88, "ValueParseException.m_Type_k_u_BackingField offset mismatch");
static_assert(offsetof(ValueParseException, m_Position_k_u_BackingField) == 0x90, "ValueParseException.m_Position_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::UI
