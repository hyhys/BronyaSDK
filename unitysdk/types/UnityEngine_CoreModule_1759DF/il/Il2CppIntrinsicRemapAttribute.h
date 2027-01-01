#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x21574EC0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_SET_NATIVEFUNCTION_OFFSET UNITYSDK_OFFSET(0x21574EA0)
#define UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_SET_NATIVEHEADER_OFFSET UNITYSDK_OFFSET(0x21574EB0)

namespace Unity::IL2CPP::CompilerServices {
namespace offsets {
struct Il2CppIntrinsicRemapAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_NativeFunction_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_NativeHeader_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21574EC0u;
    static constexpr ::std::uintptr_t kRva_set_NativeFunction = 0x21574EA0u;
    static constexpr ::std::uintptr_t kRva_set_NativeHeader = 0x21574EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Il2CppIntrinsicRemapAttribute_TypeDefinitionIndex = 3972u;
#pragma pack(push, 1)
class Il2CppIntrinsicRemapAttribute : public ::System::Attribute {
public:
    ::System::String* m_NativeFunction_k_u_BackingField; // 0x10
    ::System::String* m_NativeHeader_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21574EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_set_NativeFunction = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NativeFunction { static constexpr ::std::uintptr_t rva = 0x21574EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeFunction"; using Fn = Fn_set_NativeFunction; };
    ::System::Void set_NativeFunction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_SET_NATIVEFUNCTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_SET_NATIVEFUNCTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_NativeHeader = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_NativeHeader { static constexpr ::std::uintptr_t rva = 0x21574EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NativeHeader"; using Fn = Fn_set_NativeHeader; };
    ::System::Void set_NativeHeader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_SET_NATIVEHEADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITY_IL2CPP_COMPILERSERVICES_IL2CPPINTRINSICREMAPATTRIBUTE_SET_NATIVEHEADER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Il2CppIntrinsicRemapAttribute) == 0x20, "Il2CppIntrinsicRemapAttribute size mismatch");
static_assert(offsetof(Il2CppIntrinsicRemapAttribute, m_NativeFunction_k_u_BackingField) == 0x10, "Il2CppIntrinsicRemapAttribute.m_NativeFunction_k_u_BackingField offset mismatch");
static_assert(offsetof(Il2CppIntrinsicRemapAttribute, m_NativeHeader_k_u_BackingField) == 0x18, "Il2CppIntrinsicRemapAttribute.m_NativeHeader_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Unity::IL2CPP::CompilerServices
