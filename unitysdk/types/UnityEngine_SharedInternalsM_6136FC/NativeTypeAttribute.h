#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_SharedInternalsM_6136FC/CodegenOptions.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21643D30)
#define UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x21643D40)
#define UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x21643D50)
#define UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_4 UNITYSDK_OFFSET(0x21643E20)
#define UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_HEADER_OFFSET UNITYSDK_OFFSET(0x21643D00)
#define UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_INTERMEDIATESCRIPTINGSTRUCTNAME_OFFSET UNITYSDK_OFFSET(0x21643D10)
#define UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_CODEGENOPTIONS_OFFSET UNITYSDK_OFFSET(0x21643D20)

namespace UnityEngine::Bindings {
namespace offsets {
struct NativeTypeAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3729u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IntermediateScriptingStructName_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Header_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CodegenOptions_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21643D30u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x21643D40u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x21643D50u;
    static constexpr ::std::uintptr_t kRva__ctor_4 = 0x21643E20u;
    static constexpr ::std::uintptr_t kRva_set_Header = 0x21643D00u;
    static constexpr int kSlot_set_Header = 6;
    static constexpr ::std::uintptr_t kRva_set_IntermediateScriptingStructName = 0x21643D10u;
    static constexpr ::std::uintptr_t kRva_set_CodegenOptions = 0x21643D20u;
    static constexpr int kSlot_set_CodegenOptions = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeTypeAttribute_TypeDefinitionIndex = 3729u;
#pragma pack(push, 1)
class NativeTypeAttribute : public ::System::Attribute {
public:
    ::System::String* m_IntermediateScriptingStructName_k_u_BackingField; // 0x10
    ::System::String* m_Header_k_u_BackingField; // 0x18
    ::UnityEngine::Bindings::CodegenOptions m_CodegenOptions_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21643D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::UnityEngine::Bindings::CodegenOptions, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x21643D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::UnityEngine::Bindings::CodegenOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bindings::CodegenOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x21643D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_4 = ::System::Void (*)(void*, ::UnityEngine::Bindings::CodegenOptions, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_4 { static constexpr ::std::uintptr_t rva = 0x21643E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_4; };
    ::System::Void _ctor_4(::UnityEngine::Bindings::CodegenOptions a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bindings::CodegenOptions, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_CTOR_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_Header = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Header { static constexpr ::std::uintptr_t rva = 0x21643D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_Header"; using Fn = Fn_set_Header; };
    ::System::Void set_Header(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_HEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_HEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_Header(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_set_IntermediateScriptingStructName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_IntermediateScriptingStructName { static constexpr ::std::uintptr_t rva = 0x21643D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IntermediateScriptingStructName"; using Fn = Fn_set_IntermediateScriptingStructName; };
    ::System::Void set_IntermediateScriptingStructName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_INTERMEDIATESCRIPTINGSTRUCTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_INTERMEDIATESCRIPTINGSTRUCTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_CodegenOptions = ::System::Void (*)(void*, ::UnityEngine::Bindings::CodegenOptions, const ::MethodInfo*);
    struct Hook_set_CodegenOptions { static constexpr ::std::uintptr_t rva = 0x21643D20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "set_CodegenOptions"; using Fn = Fn_set_CodegenOptions; };
    ::System::Void set_CodegenOptions(::UnityEngine::Bindings::CodegenOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_CODEGENOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bindings::CodegenOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_BINDINGS_NATIVETYPEATTRIBUTE_SET_CODEGENOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_CodegenOptions(::UnityEngine::Bindings::CodegenOptions a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeTypeAttribute) == 0x28, "NativeTypeAttribute size mismatch");
static_assert(offsetof(NativeTypeAttribute, m_IntermediateScriptingStructName_k_u_BackingField) == 0x10, "NativeTypeAttribute.m_IntermediateScriptingStructName_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeTypeAttribute, m_Header_k_u_BackingField) == 0x18, "NativeTypeAttribute.m_Header_k_u_BackingField offset mismatch");
static_assert(offsetof(NativeTypeAttribute, m_CodegenOptions_k_u_BackingField) == 0x20, "NativeTypeAttribute.m_CodegenOptions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Bindings
