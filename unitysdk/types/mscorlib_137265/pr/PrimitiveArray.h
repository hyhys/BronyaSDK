#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/in/InternalPrimitiveTypeE.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E4BF0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_INIT_OFFSET UNITYSDK_OFFSET(0x1E2EB210)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1E2E5950)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct PrimitiveArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1200u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_uint32A = 0x10u;
    static constexpr ::std::size_t kField_int32A = 0x18u;
    static constexpr ::std::size_t kField_uint64A = 0x20u;
    static constexpr ::std::size_t kField_singleA = 0x28u;
    static constexpr ::std::size_t kField_uint16A = 0x30u;
    static constexpr ::std::size_t kField_int64A = 0x38u;
    static constexpr ::std::size_t kField_booleanA = 0x40u;
    static constexpr ::std::size_t kField_doubleA = 0x48u;
    static constexpr ::std::size_t kField_charA = 0x50u;
    static constexpr ::std::size_t kField_sbyteA = 0x58u;
    static constexpr ::std::size_t kField_int16A = 0x60u;
    static constexpr ::std::size_t kField_code = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E4BF0u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2EB210u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1E2E5950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PrimitiveArray_TypeDefinitionIndex = 1200u;
#pragma pack(push, 1)
class PrimitiveArray : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* uint32A; // 0x10
    ::Il2CppArray<::System::Int32>* int32A; // 0x18
    ::Il2CppArray<::System::UInt64>* uint64A; // 0x20
    ::Il2CppArray<::System::Single>* singleA; // 0x28
    ::Il2CppArray<::System::UInt16>* uint16A; // 0x30
    ::Il2CppArray<::System::Int64>* int64A; // 0x38
    ::Il2CppArray<::System::Boolean>* booleanA; // 0x40
    ::Il2CppArray<::System::Double>* doubleA; // 0x48
    ::Il2CppArray<::System::Char>* charA; // 0x50
    ::Il2CppArray<::System::SByte>* sbyteA; // 0x58
    ::Il2CppArray<::System::Int16>* int16A; // 0x60
    ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE code; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Array*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, ::System::Array* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Array*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2EB210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE a1, ::System::Array* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE, ::System::Array*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_INIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1E2E5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    ::System::Void SetValue(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PRIMITIVEARRAY_SETVALUE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PrimitiveArray) == 0x70, "PrimitiveArray size mismatch");
static_assert(offsetof(PrimitiveArray, uint32A) == 0x10, "PrimitiveArray.uint32A offset mismatch");
static_assert(offsetof(PrimitiveArray, int32A) == 0x18, "PrimitiveArray.int32A offset mismatch");
static_assert(offsetof(PrimitiveArray, uint64A) == 0x20, "PrimitiveArray.uint64A offset mismatch");
static_assert(offsetof(PrimitiveArray, singleA) == 0x28, "PrimitiveArray.singleA offset mismatch");
static_assert(offsetof(PrimitiveArray, uint16A) == 0x30, "PrimitiveArray.uint16A offset mismatch");
static_assert(offsetof(PrimitiveArray, int64A) == 0x38, "PrimitiveArray.int64A offset mismatch");
static_assert(offsetof(PrimitiveArray, booleanA) == 0x40, "PrimitiveArray.booleanA offset mismatch");
static_assert(offsetof(PrimitiveArray, doubleA) == 0x48, "PrimitiveArray.doubleA offset mismatch");
static_assert(offsetof(PrimitiveArray, charA) == 0x50, "PrimitiveArray.charA offset mismatch");
static_assert(offsetof(PrimitiveArray, sbyteA) == 0x58, "PrimitiveArray.sbyteA offset mismatch");
static_assert(offsetof(PrimitiveArray, int16A) == 0x60, "PrimitiveArray.int16A offset mismatch");
static_assert(offsetof(PrimitiveArray, code) == 0x68, "PrimitiveArray.code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
