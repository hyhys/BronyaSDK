#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/bi/BinaryArrayTypeEnum.h"
#include "unitysdk/types/mscorlib_137265/bi/BinaryHeaderEnum.h"
#include "unitysdk/types/mscorlib_137265/bi/BinaryTypeEnum.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2D5740)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E2D5750)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_SET_OFFSET UNITYSDK_OFFSET(0x1E2D5760)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_WRITE_OFFSET UNITYSDK_OFFSET(0x1E2D57C0)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_READ_OFFSET UNITYSDK_OFFSET(0x1E2D6860)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct BinaryArray_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1158u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_typeInformation = 0x10u;
    static constexpr ::std::size_t kField_lowerBoundA = 0x18u;
    static constexpr ::std::size_t kField_lengthA = 0x20u;
    static constexpr ::std::size_t kField_assemId = 0x28u;
    static constexpr ::std::size_t kField_objectId = 0x2Cu;
    static constexpr ::std::size_t kField_binaryHeaderEnum = 0x30u;
    static constexpr ::std::size_t kField_rank = 0x34u;
    static constexpr ::std::size_t kField_binaryTypeEnum = 0x38u;
    static constexpr ::std::size_t kField_binaryArrayTypeEnum = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2D5740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E2D5750u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1E2D5760u;
    static constexpr ::std::uintptr_t kRva_Write = 0x1E2D57C0u;
    static constexpr int kSlot_Write = 4;
    static constexpr ::std::uintptr_t kRva_Read = 0x1E2D6860u;
    static constexpr int kSlot_Read = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BinaryArray_TypeDefinitionIndex = 1158u;
#pragma pack(push, 1)
class BinaryArray : public ::Il2CppObject {
public:
    ::Il2CppObject* typeInformation; // 0x10
    ::Il2CppArray<::System::Int32>* lowerBoundA; // 0x18
    ::Il2CppArray<::System::Int32>* lengthA; // 0x20
    ::System::Int32 assemId; // 0x28
    ::System::Int32 objectId; // 0x2C
    ::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum binaryHeaderEnum; // 0x30
    ::System::Int32 rank; // 0x34
    ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum binaryTypeEnum; // 0x38
    ::System::Runtime::Serialization::Formatters::Binary::BinaryArrayTypeEnum binaryArrayTypeEnum; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2D5740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E2D5750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryHeaderEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::BinaryArrayTypeEnum, ::System::Int32, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1E2D5760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::Il2CppArray<::System::Int32>* a4, ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum a5, ::Il2CppObject* a6, ::System::Runtime::Serialization::Formatters::Binary::BinaryArrayTypeEnum a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::Il2CppArray<::System::Int32>*, ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum, ::Il2CppObject*, ::System::Runtime::Serialization::Formatters::Binary::BinaryArrayTypeEnum, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_SET_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Write = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*);
    struct Hook_Write { static constexpr ::std::uintptr_t rva = 0x1E2D57C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Write"; using Fn = Fn_Write; };
    ::System::Void Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_WRITE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_WRITE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Write(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryWriter* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Read = ::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, const ::MethodInfo*);
    struct Hook_Read { static constexpr ::std::uintptr_t rva = 0x1E2D6860u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Read"; using Fn = Fn_Read; };
    ::System::Void Read(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_READ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_BINARYARRAY_READ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Read(::System::Runtime::Serialization::Formatters::Binary::u_u_BinaryParser* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BinaryArray) == 0x40, "BinaryArray size mismatch");
static_assert(offsetof(BinaryArray, typeInformation) == 0x10, "BinaryArray.typeInformation offset mismatch");
static_assert(offsetof(BinaryArray, lowerBoundA) == 0x18, "BinaryArray.lowerBoundA offset mismatch");
static_assert(offsetof(BinaryArray, lengthA) == 0x20, "BinaryArray.lengthA offset mismatch");
static_assert(offsetof(BinaryArray, assemId) == 0x28, "BinaryArray.assemId offset mismatch");
static_assert(offsetof(BinaryArray, objectId) == 0x2C, "BinaryArray.objectId offset mismatch");
static_assert(offsetof(BinaryArray, binaryHeaderEnum) == 0x30, "BinaryArray.binaryHeaderEnum offset mismatch");
static_assert(offsetof(BinaryArray, rank) == 0x34, "BinaryArray.rank offset mismatch");
static_assert(offsetof(BinaryArray, binaryTypeEnum) == 0x38, "BinaryArray.binaryTypeEnum offset mismatch");
static_assert(offsetof(BinaryArray, binaryArrayTypeEnum) == 0x3C, "BinaryArray.binaryArrayTypeEnum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
