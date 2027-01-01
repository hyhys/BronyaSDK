#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ca/CallingConvention.h"
#include "unitysdk/types/mscorlib_137265/ch/CharSet.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E28ECB0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E28ED90)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E270110)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E28ED00)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1E28EDA0)

namespace System::Runtime::InteropServices {
namespace offsets {
struct DllImportAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1421u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntryPoint = 0x10u;
    static constexpr ::std::size_t kField__val = 0x18u;
    static constexpr ::std::size_t kField_BestFitMapping = 0x20u;
    static constexpr ::std::size_t kField_ExactSpelling = 0x21u;
    static constexpr ::std::size_t kField_SetLastError_ = 0x22u;
    static constexpr ::std::size_t kField_CharSet = 0x24u;
    static constexpr ::std::size_t kField_ThrowOnUnmappableChar = 0x28u;
    static constexpr ::std::size_t kField_PreserveSig = 0x29u;
    static constexpr ::std::size_t kField_CallingConvention = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E28ECB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E28ED90u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttribute = 0x1E270110u;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E28ED00u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1E28EDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DllImportAttribute_TypeDefinitionIndex = 1421u;
#pragma pack(push, 1)
class DllImportAttribute : public ::System::Attribute {
public:
    ::System::String* EntryPoint; // 0x10
    ::System::String* _val; // 0x18
    ::System::Boolean BestFitMapping; // 0x20
    ::System::Boolean ExactSpelling; // 0x21
    ::System::Boolean SetLastError_; // 0x22
    ::std::uint8_t _pad_0x23[0x1];
    ::System::Runtime::InteropServices::CharSet CharSet; // 0x24
    ::System::Boolean ThrowOnUnmappableChar; // 0x28
    ::System::Boolean PreserveSig; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Runtime::InteropServices::CallingConvention CallingConvention; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Runtime::InteropServices::CharSet, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Runtime::InteropServices::CallingConvention, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E28ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::System::Runtime::InteropServices::CharSet a3, ::System::Boolean a4, ::System::Boolean a5, ::System::Boolean a6, ::System::Runtime::InteropServices::CallingConvention a7, ::System::Boolean a8, ::System::Boolean a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::Runtime::InteropServices::CharSet, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Runtime::InteropServices::CallingConvention, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E28ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomAttribute = ::System::Attribute* (*)(::System::Reflection::RuntimeMethodInfo*, const ::MethodInfo*);
    struct Hook_GetCustomAttribute { static constexpr ::std::uintptr_t rva = 0x1E270110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttribute"; using Fn = Fn_GetCustomAttribute; };
    static ::System::Attribute* GetCustomAttribute(::System::Reflection::RuntimeMethodInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::RuntimeMethodInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsDefined = ::System::Boolean (*)(::System::Reflection::RuntimeMethodInfo*, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E28ED00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    static ::System::Boolean IsDefined(::System::Reflection::RuntimeMethodInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::RuntimeMethodInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_ISDEFINED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Value = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1E28EDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::String* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DllImportAttribute) == 0x30, "DllImportAttribute size mismatch");
static_assert(offsetof(DllImportAttribute, EntryPoint) == 0x10, "DllImportAttribute.EntryPoint offset mismatch");
static_assert(offsetof(DllImportAttribute, _val) == 0x18, "DllImportAttribute._val offset mismatch");
static_assert(offsetof(DllImportAttribute, BestFitMapping) == 0x20, "DllImportAttribute.BestFitMapping offset mismatch");
static_assert(offsetof(DllImportAttribute, ExactSpelling) == 0x21, "DllImportAttribute.ExactSpelling offset mismatch");
static_assert(offsetof(DllImportAttribute, SetLastError_) == 0x22, "DllImportAttribute.SetLastError_ offset mismatch");
static_assert(offsetof(DllImportAttribute, CharSet) == 0x24, "DllImportAttribute.CharSet offset mismatch");
static_assert(offsetof(DllImportAttribute, ThrowOnUnmappableChar) == 0x28, "DllImportAttribute.ThrowOnUnmappableChar offset mismatch");
static_assert(offsetof(DllImportAttribute, PreserveSig) == 0x29, "DllImportAttribute.PreserveSig offset mismatch");
static_assert(offsetof(DllImportAttribute, CallingConvention) == 0x2C, "DllImportAttribute.CallingConvention offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
