#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0x3EBF960)
#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xEB90)
#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x1E256A70)
#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_INT32_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_STRING_OFFSET UNITYSDK_OFFSET(0x3EBF970)
#define SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_OBJECT_OFFSET UNITYSDK_OFFSET(0x3EBF990)

namespace System {
namespace offsets {
struct ParameterizedStrings__FormatParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 428u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__int32_ = 0x0u;
    static constexpr ::std::size_t kField__string = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x3EBF960u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xEB90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x1E256A70u;
    static constexpr ::std::uintptr_t kRva_get_Int32 = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_get_String = 0x3EBF970u;
    static constexpr ::std::uintptr_t kRva_get_Object_ = 0x3EBF990u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParameterizedStrings__FormatParam_TypeDefinitionIndex = 428u;
#pragma pack(push, 1)
struct ParameterizedStrings__FormatParam {
    ::System::Int32 _int32_; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* _string; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x3EBF960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xEB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::System::ParameterizedStrings__FormatParam (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x1E256A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::ParameterizedStrings__FormatParam op_Implicit(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::ParameterizedStrings__FormatParam (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Int32 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Int32 { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Int32"; using Fn = Fn_get_Int32; };
    ::System::Int32 get_Int32(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_INT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_INT32_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_String = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_String { static constexpr ::std::uintptr_t rva = 0x3EBF970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_String"; using Fn = Fn_get_String; };
    ::System::String* get_String(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_STRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_STRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Object_ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Object_ { static constexpr ::std::uintptr_t rva = 0x3EBF990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Object"; using Fn = Fn_get_Object_; };
    ::Il2CppObject* get_Object_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_OBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_PARAMETERIZEDSTRINGS_FORMATPARAM_GET_OBJECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParameterizedStrings__FormatParam) == 0x10, "ParameterizedStrings__FormatParam size mismatch");
static_assert(offsetof(ParameterizedStrings__FormatParam, _int32_) == 0x0, "ParameterizedStrings__FormatParam._int32_ offset mismatch");
static_assert(offsetof(ParameterizedStrings__FormatParam, _string) == 0x8, "ParameterizedStrings__FormatParam._string offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
