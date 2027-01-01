#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_NATIVESTRING_CREATEWITHSTRING_OFFSET UNITYSDK_OFFSET(0x215AFEA0)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x215AFEE0)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x215AFF30)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_3 UNITYSDK_OFFSET(0x215AFF80)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_4 UNITYSDK_OFFSET(0x215AFFD0)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_5 UNITYSDK_OFFSET(0x215B0020)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_6 UNITYSDK_OFFSET(0x215B0070)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_7 UNITYSDK_OFFSET(0x215B00C0)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_8 UNITYSDK_OFFSET(0x215B0110)
#define UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_9 UNITYSDK_OFFSET(0x215B0160)
#define UNITYENGINE_NATIVESTRING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x3F0D990)
#define UNITYENGINE_NATIVESTRING_TOSTRINGINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0D990)
#define UNITYENGINE_NATIVESTRING_APPEND_OFFSET UNITYSDK_OFFSET(0x3F0D9A0)
#define UNITYENGINE_NATIVESTRING_APPENDNATIVE_OFFSET UNITYSDK_OFFSET(0x3F0D9B0)
#define UNITYENGINE_NATIVESTRING_CONTAINS_OFFSET UNITYSDK_OFFSET(0x3F0D9D0)
#define UNITYENGINE_NATIVESTRING_SUBSTRING_OFFSET UNITYSDK_OFFSET(0x3F0D9F0)
#define UNITYENGINE_NATIVESTRING_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3F0DA20)
#define UNITYENGINE_NATIVESTRING_GETHASHCODEINTERNAL_OFFSET UNITYSDK_OFFSET(0x3F0DA20)
#define UNITYENGINE_NATIVESTRING_GET_STR_OFFSET UNITYSDK_OFFSET(0x1D30)
#define UNITYENGINE_NATIVESTRING_EQUALS_OFFSET UNITYSDK_OFFSET(0x3F0DA30)
#define UNITYENGINE_NATIVESTRING_ISEQUALWITHNATIVESTRING_OFFSET UNITYSDK_OFFSET(0x3F0DA30)
#define UNITYENGINE_NATIVESTRING_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3F0DA50)
#define UNITYENGINE_NATIVESTRING_CREATEWITHSTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215AFED0)
#define UNITYENGINE_NATIVESTRING_TOSTRINGINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B01A0)
#define UNITYENGINE_NATIVESTRING_APPEND_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B01C0)
#define UNITYENGINE_NATIVESTRING_APPENDNATIVE_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B01F0)
#define UNITYENGINE_NATIVESTRING_CONTAINS_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B0220)
#define UNITYENGINE_NATIVESTRING_SUBSTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B0260)
#define UNITYENGINE_NATIVESTRING_GETHASHCODEINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B0290)
#define UNITYENGINE_NATIVESTRING_ISEQUALWITHNATIVESTRING_INJECTED_OFFSET UNITYSDK_OFFSET(0x215B02F0)

namespace UnityEngine {
namespace offsets {
struct NativeString_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4352u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Str_k_u_BackingField = 0x0u;
    static constexpr ::std::uintptr_t kRva_CreateWithString = 0x215AFEA0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x215AFEE0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x215AFF30u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_3 = 0x215AFF80u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_4 = 0x215AFFD0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_5 = 0x215B0020u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_6 = 0x215B0070u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_7 = 0x215B00C0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_8 = 0x215B0110u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_9 = 0x215B0160u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x3F0D990u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ToStringInternal = 0x3F0D990u;
    static constexpr ::std::uintptr_t kRva_Append = 0x3F0D9A0u;
    static constexpr ::std::uintptr_t kRva_AppendNative = 0x3F0D9B0u;
    static constexpr ::std::uintptr_t kRva_Contains = 0x3F0D9D0u;
    static constexpr ::std::uintptr_t kRva_SubString = 0x3F0D9F0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3F0DA20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetHashCodeInternal = 0x3F0DA20u;
    static constexpr ::std::uintptr_t kRva_get_Str = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3F0DA30u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_IsEqualWithNativeString = 0x3F0DA30u;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3F0DA50u;
    static constexpr int kSlot_Equals_2 = 0;
    static constexpr ::std::uintptr_t kRva_CreateWithString_Injected = 0x215AFED0u;
    static constexpr ::std::uintptr_t kRva_ToStringInternal_Injected = 0x215B01A0u;
    static constexpr ::std::uintptr_t kRva_Append_Injected = 0x215B01C0u;
    static constexpr ::std::uintptr_t kRva_AppendNative_Injected = 0x215B01F0u;
    static constexpr ::std::uintptr_t kRva_Contains_Injected = 0x215B0220u;
    static constexpr ::std::uintptr_t kRva_SubString_Injected = 0x215B0260u;
    static constexpr ::std::uintptr_t kRva_GetHashCodeInternal_Injected = 0x215B0290u;
    static constexpr ::std::uintptr_t kRva_IsEqualWithNativeString_Injected = 0x215B02F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeString_TypeDefinitionIndex = 4352u;
#pragma pack(push, 1)
struct NativeString {
    ::System::IntPtr m_Str_k_u_BackingField; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateWithString = ::UnityEngine::NativeString (*)(::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateWithString { static constexpr ::std::uintptr_t rva = 0x215AFEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithString"; using Fn = Fn_CreateWithString; };
    static ::UnityEngine::NativeString CreateWithString(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_CREATEWITHSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_CREATEWITHSTRING_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Implicit = ::UnityEngine::NativeString (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x215AFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::UnityEngine::NativeString op_Implicit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::NativeString (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x215AFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::NativeString op_Implicit_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_3 = ::UnityEngine::NativeString (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_op_Implicit_3 { static constexpr ::std::uintptr_t rva = 0x215AFF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_3; };
    static ::UnityEngine::NativeString op_Implicit_3(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_3);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_4 = ::UnityEngine::NativeString (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_op_Implicit_4 { static constexpr ::std::uintptr_t rva = 0x215AFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_4; };
    static ::UnityEngine::NativeString op_Implicit_4(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_4);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_5 = ::UnityEngine::NativeString (*)(::System::UInt64, const ::MethodInfo*);
    struct Hook_op_Implicit_5 { static constexpr ::std::uintptr_t rva = 0x215B0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_5; };
    static ::UnityEngine::NativeString op_Implicit_5(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_5 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_5);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_6 = ::UnityEngine::NativeString (*)(::System::Single, const ::MethodInfo*);
    struct Hook_op_Implicit_6 { static constexpr ::std::uintptr_t rva = 0x215B0070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_6; };
    static ::UnityEngine::NativeString op_Implicit_6(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_6 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_6);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_7 = ::UnityEngine::NativeString (*)(::System::Double, const ::MethodInfo*);
    struct Hook_op_Implicit_7 { static constexpr ::std::uintptr_t rva = 0x215B00C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_7; };
    static ::UnityEngine::NativeString op_Implicit_7(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_7 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_7);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_8 = ::UnityEngine::NativeString (*)(::System::String*, const ::MethodInfo*);
    struct Hook_op_Implicit_8 { static constexpr ::std::uintptr_t rva = 0x215B0110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_8; };
    static ::UnityEngine::NativeString op_Implicit_8(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_8 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_8);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_op_Implicit_9 { static constexpr ::std::uintptr_t rva = 0x215B0160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; };
    template <typename _SdkRet = ::UnityEngine::NativeStringRef>
    static _SdkRet op_Implicit_9(::UnityEngine::NativeString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_9 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(::UnityEngine::NativeString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_OP_IMPLICIT_OFFSET_9);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x3F0D990u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ToStringInternal = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToStringInternal { static constexpr ::std::uintptr_t rva = 0x3F0D990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal"; using Fn = Fn_ToStringInternal; };
    ::System::String* ToStringInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_TOSTRINGINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_TOSTRINGINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Append = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append { static constexpr ::std::uintptr_t rva = 0x3F0D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append"; using Fn = Fn_Append; };
    ::System::Void Append(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_APPEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_APPEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_AppendNative { static constexpr ::std::uintptr_t rva = 0x3F0D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNative"; };
    template <typename _SdkP0 = ::UnityEngine::NativeStringRef>
    ::System::Void AppendNative(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_APPENDNATIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_APPENDNATIVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_Contains { static constexpr ::std::uintptr_t rva = 0x3F0D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains"; };
    template <typename _SdkP0 = ::UnityEngine::NativeStringRef>
    ::System::Boolean Contains(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_CONTAINS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_CONTAINS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SubString = ::UnityEngine::NativeString (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SubString { static constexpr ::std::uintptr_t rva = 0x3F0D9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubString"; using Fn = Fn_SubString; };
    ::UnityEngine::NativeString SubString(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_SUBSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::NativeString (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_SUBSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3F0DA20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetHashCodeInternal = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCodeInternal { static constexpr ::std::uintptr_t rva = 0x3F0DA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeInternal"; using Fn = Fn_GetHashCodeInternal; };
    ::System::Int32 GetHashCodeInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_GETHASHCODEINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_GETHASHCODEINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Str = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Str { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Str"; using Fn = Fn_get_Str; };
    ::System::IntPtr get_Str(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_GET_STR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_GET_STR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3F0DA30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::UnityEngine::NativeString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::UnityEngine::NativeString a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsEqualWithNativeString = ::System::Boolean (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*);
    struct Hook_IsEqualWithNativeString { static constexpr ::std::uintptr_t rva = 0x3F0DA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualWithNativeString"; using Fn = Fn_IsEqualWithNativeString; };
    ::System::Boolean IsEqualWithNativeString(::UnityEngine::NativeString a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_ISEQUALWITHNATIVESTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::NativeString, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_ISEQUALWITHNATIVESTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3F0DA50u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_CreateWithString_Injected = ::System::Void (*)(::System::String*, ::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_CreateWithString_Injected { static constexpr ::std::uintptr_t rva = 0x215AFED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateWithString_Injected"; using Fn = Fn_CreateWithString_Injected; };
    static ::System::Void CreateWithString_Injected(::System::String* a1, ::System::Boolean a2, ::UnityEngine::NativeString* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_CREATEWITHSTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Boolean, ::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_CREATEWITHSTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToStringInternal_Injected = ::System::String* (*)(::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_ToStringInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B01A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToStringInternal_Injected"; using Fn = Fn_ToStringInternal_Injected; };
    static ::System::String* ToStringInternal_Injected(::UnityEngine::NativeString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_TOSTRINGINTERNAL_INJECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_TOSTRINGINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Append_Injected = ::System::Void (*)(::UnityEngine::NativeString*, ::System::String*, const ::MethodInfo*);
    struct Hook_Append_Injected { static constexpr ::std::uintptr_t rva = 0x215B01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Append_Injected"; using Fn = Fn_Append_Injected; };
    static ::System::Void Append_Injected(::UnityEngine::NativeString* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_APPEND_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeString*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_APPEND_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendNative_Injected = ::System::Void (*)(::UnityEngine::NativeString*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_AppendNative_Injected { static constexpr ::std::uintptr_t rva = 0x215B01F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendNative_Injected"; using Fn = Fn_AppendNative_Injected; };
    static ::System::Void AppendNative_Injected(::UnityEngine::NativeString* a1, ::UnityEngine::NativeStringRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_APPENDNATIVE_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeString*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_APPENDNATIVE_INJECTED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Contains_Injected = ::System::Boolean (*)(::UnityEngine::NativeString*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*);
    struct Hook_Contains_Injected { static constexpr ::std::uintptr_t rva = 0x215B0220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Contains_Injected"; using Fn = Fn_Contains_Injected; };
    static ::System::Boolean Contains_Injected(::UnityEngine::NativeString* a1, ::UnityEngine::NativeStringRef* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_CONTAINS_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::NativeString*, ::UnityEngine::NativeStringRef*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_CONTAINS_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SubString_Injected = ::System::Void (*)(::UnityEngine::NativeString*, ::System::Int32, ::System::Int32, ::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_SubString_Injected { static constexpr ::std::uintptr_t rva = 0x215B0260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SubString_Injected"; using Fn = Fn_SubString_Injected; };
    static ::System::Void SubString_Injected(::UnityEngine::NativeString* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::NativeString* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_SUBSTRING_INJECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::NativeString*, ::System::Int32, ::System::Int32, ::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_SUBSTRING_INJECTED_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetHashCodeInternal_Injected = ::System::Int32 (*)(::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_GetHashCodeInternal_Injected { static constexpr ::std::uintptr_t rva = 0x215B0290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHashCodeInternal_Injected"; using Fn = Fn_GetHashCodeInternal_Injected; };
    static ::System::Int32 GetHashCodeInternal_Injected(::UnityEngine::NativeString* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_GETHASHCODEINTERNAL_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_GETHASHCODEINTERNAL_INJECTED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEqualWithNativeString_Injected = ::System::Boolean (*)(::UnityEngine::NativeString*, ::UnityEngine::NativeString*, const ::MethodInfo*);
    struct Hook_IsEqualWithNativeString_Injected { static constexpr ::std::uintptr_t rva = 0x215B02F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEqualWithNativeString_Injected"; using Fn = Fn_IsEqualWithNativeString_Injected; };
    static ::System::Boolean IsEqualWithNativeString_Injected(::UnityEngine::NativeString* a1, ::UnityEngine::NativeString* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_NATIVESTRING_ISEQUALWITHNATIVESTRING_INJECTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::NativeString*, ::UnityEngine::NativeString*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_NATIVESTRING_ISEQUALWITHNATIVESTRING_INJECTED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeString) == 0x8, "NativeString size mismatch");
static_assert(offsetof(NativeString, m_Str_k_u_BackingField) == 0x0, "NativeString.m_Str_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
