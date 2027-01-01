#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/na/NativeString.h"

#define UNITYENGINE_NATIVESTRINGREF_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define UNITYENGINE_NATIVESTRINGREF_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215B0370)
#define UNITYENGINE_NATIVESTRINGREF_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0DAC0)
#define UNITYENGINE_NATIVESTRINGREF_TOSTRINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0DAC0)
#define UNITYENGINE_NATIVESTRINGREF_ISVALID_OFFSET UNITYSDK_OFFSET(0x3F0DAD0)
#define UNITYENGINE_NATIVESTRINGREF_LENGTH_OFFSET UNITYSDK_OFFSET(0x3F0DAE0)
#define UNITYENGINE_NATIVESTRINGREF_ISEQUAL_OFFSET UNITYSDK_OFFSET(0x3F0DAF0)
#define UNITYENGINE_NATIVESTRINGREF_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0DB00)
#define UNITYENGINE_NATIVESTRINGREF_GETHASHCODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0DB00)
#define UNITYENGINE_NATIVESTRINGREF_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0DB10)
#define UNITYENGINE_NATIVESTRINGREF_ISEQUALWITHNATIVESTRINGREF_OFFSET UNITYSDK_OFFSET(0x3F0DB10)
#define UNITYENGINE_NATIVESTRINGREF_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0DB30)
#define UNITYENGINE_NATIVESTRINGREF_TOSTRINGINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B03E0)
#define UNITYENGINE_NATIVESTRINGREF_ISVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B0400)
#define UNITYENGINE_NATIVESTRINGREF_LENGTH_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B0420)
#define UNITYENGINE_NATIVESTRINGREF_ISEQUAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B0440)
#define UNITYENGINE_NATIVESTRINGREF_GETHASHCODEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B0470)
#define UNITYENGINE_NATIVESTRINGREF_ISEQUALWITHNATIVESTRINGREF_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B04C0)

namespace UnityEngine {
namespace offsets {
struct NativeStringRef_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4353u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Str_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215B0370u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0DAC0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToStringInternal = 0x3F0DAC0u;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x3F0DAD0u;
    static constexpr ::std::uintptr_t kRva_Length = 0x3F0DAE0u;
    static constexpr ::std::uintptr_t kRva_IsEqual = 0x3F0DAF0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0DB00u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetHashCodeInternal = 0x3F0DB00u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0DB10u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_IsEqualWithNativeStringRef = 0x3F0DB10u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0DB30u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_ToStringInternal_Injected = 0x215B03E0u;
    static constexpr ::std::uintptr_t kRva_IsValid_Injected = 0x215B0400u;
    static constexpr ::std::uintptr_t kRva_Length_Injected = 0x215B0420u;
    static constexpr ::std::uintptr_t kRva_IsEqual_Injected = 0x215B0440u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeInternal_Injected = 0x215B0470u;
    static constexpr ::std::uintptr_t kRva_IsEqualWithNativeStringRef_Injected = 0x215B04C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeStringRef_TypeDefinitionIndex = 4353u;
#pragma pack(push, 1)
struct NativeStringRef {
    ::System::IntPtr m_Str_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::NativeString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::NativeStringRef (*)(::System::String*, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215B0370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::NativeStringRef op_Implicit(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeStringRef (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0DAC0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToStringInternal = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToStringInternal { static constexpr ::std::uintptr_t rva = 0x3F0DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal"; using Fn = Fn_ToStringInternal; };
    ::System::String* ToStringInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_TOSTRINGINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_TOSTRINGINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x3F0DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Length = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_Length { static constexpr ::std::uintptr_t rva = 0x3F0DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Length"; using Fn = Fn_Length; };
    ::System::Int32 Length(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_LENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_LENGTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEqual = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsEqual { static constexpr ::std::uintptr_t rva = 0x3F0DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqual"; using Fn = Fn_IsEqual; };
    ::System::Boolean IsEqual(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_ISEQUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_ISEQUAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0DB00u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetHashCodeInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCodeInternal { static constexpr ::std::uintptr_t rva = 0x3F0DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeInternal"; using Fn = Fn_GetHashCodeInternal; };
    ::System::Int32 GetHashCodeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_GETHASHCODEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_GETHASHCODEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0DB10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::NativeStringRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::NativeStringRef a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsEqualWithNativeStringRef = ::System::Boolean (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*);
    struct Hook_IsEqualWithNativeStringRef { static constexpr ::std::uintptr_t rva = 0x3F0DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualWithNativeStringRef"; using Fn = Fn_IsEqualWithNativeStringRef; };
    ::System::Boolean IsEqualWithNativeStringRef(::UnityEngine::NativeStringRef a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_ISEQUALWITHNATIVESTRINGREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::NativeStringRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_ISEQUALWITHNATIVESTRINGREF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0DB30u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_ToStringInternal_Injected = ::System::String* (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_ToStringInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B03E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal_Injected"; using Fn = Fn_ToStringInternal_Injected; };
    static ::System::String* ToStringInternal_Injected(::UnityEngine::NativeStringRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_TOSTRINGINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_TOSTRINGINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsValid_Injected = ::System::Boolean (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_IsValid_Injected { static constexpr ::std::uintptr_t rva = 0x215B0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid_Injected"; using Fn = Fn_IsValid_Injected; };
    static ::System::Boolean IsValid_Injected(::UnityEngine::NativeStringRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_ISVALID_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_ISVALID_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Length_Injected = ::System::Int32 (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_Length_Injected { static constexpr ::std::uintptr_t rva = 0x215B0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Length_Injected"; using Fn = Fn_Length_Injected; };
    static ::System::Int32 Length_Injected(::UnityEngine::NativeStringRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_LENGTH_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_LENGTH_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEqual_Injected = ::System::Boolean (*)(::UnityEngine::NativeStringRef*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsEqual_Injected { static constexpr ::std::uintptr_t rva = 0x215B0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqual_Injected"; using Fn = Fn_IsEqual_Injected; };
    static ::System::Boolean IsEqual_Injected(::UnityEngine::NativeStringRef* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_ISEQUAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::NativeStringRef*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_ISEQUAL_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCodeInternal_Injected = ::System::Int32 (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_GetHashCodeInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeInternal_Injected"; using Fn = Fn_GetHashCodeInternal_Injected; };
    static ::System::Int32 GetHashCodeInternal_Injected(::UnityEngine::NativeStringRef* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_GETHASHCODEINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_GETHASHCODEINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEqualWithNativeStringRef_Injected = ::System::Boolean (*)(::UnityEngine::NativeStringRef*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_IsEqualWithNativeStringRef_Injected { static constexpr ::std::uintptr_t rva = 0x215B04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualWithNativeStringRef_Injected"; using Fn = Fn_IsEqualWithNativeStringRef_Injected; };
    static ::System::Boolean IsEqualWithNativeStringRef_Injected(::UnityEngine::NativeStringRef* a1, ::UnityEngine::NativeStringRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRINGREF_ISEQUALWITHNATIVESTRINGREF_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::NativeStringRef*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRINGREF_ISEQUALWITHNATIVESTRINGREF_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeStringRef) == 0x8, "NativeStringRef size mismatch");
static_assert(offsetof(NativeStringRef, m_Str_k_u_BackingField) == 0x0, "NativeStringRef.m_Str_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
