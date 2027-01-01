#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/bi/BinaryTypeEnum.h"
#include "unitysdk/types/mscorlib_137265/in/InternalMemberTypeE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalMemberValueE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalObjectTypeE.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E1920)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2E1B80)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_INIT_OFFSET UNITYSDK_OFFSET(0x1E2E1980)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_ARRAYCOUNTINCREMENT_OFFSET UNITYSDK_OFFSET(0x1E2E1A90)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_GETNEXT_OFFSET UNITYSDK_OFFSET(0x1E2E1AA0)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ObjectProgress_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1164u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_memberTypes = 0x10u;
    static constexpr ::std::size_t kField_typeInformationA = 0x18u;
    static constexpr ::std::size_t kField_dtType = 0x20u;
    static constexpr ::std::size_t kField_typeInformation = 0x28u;
    static constexpr ::std::size_t kField_memberNames = 0x30u;
    static constexpr ::std::size_t kField_binaryTypeEnumA = 0x38u;
    static constexpr ::std::size_t kField_name = 0x40u;
    static constexpr ::std::size_t kField_pr = 0x48u;
    static constexpr ::std::size_t kField_expectedTypeInformation = 0x50u;
    static constexpr ::std::size_t kField_count = 0x58u;
    static constexpr ::std::size_t kField_memberTypeEnum = 0x5Cu;
    static constexpr ::std::size_t kField_objectTypeEnum = 0x60u;
    static constexpr ::std::size_t kField_binaryTypeEnum = 0x64u;
    static constexpr ::std::size_t kField_memberValueEnum = 0x68u;
    static constexpr ::std::size_t kField_memberLength = 0x6Cu;
    static constexpr ::std::size_t kField_nullCount = 0x70u;
    static constexpr ::std::size_t kField_expectedType = 0x74u;
    static constexpr ::std::size_t kField_isInitial = 0x78u;
    static constexpr ::std::size_t kField_numItems = 0x7Cu;
    static constexpr ::std::uint32_t kStatic_opRecordIdCount = 0x7850u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E1920u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2E1B80u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2E1980u;
    static constexpr ::std::uintptr_t kRva_ArrayCountIncrement = 0x1E2E1A90u;
    static constexpr ::std::uintptr_t kRva_GetNext = 0x1E2E1AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ObjectProgress_TypeDefinitionIndex = 1164u;
#pragma pack(push, 1)
class ObjectProgress : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Type*>* memberTypes; // 0x10
    ::Il2CppArray<::Il2CppObject*>* typeInformationA; // 0x18
    ::System::Type* dtType; // 0x20
    ::Il2CppObject* typeInformation; // 0x28
    ::Il2CppArray<::System::String*>* memberNames; // 0x30
    ::Il2CppArray<::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum>* binaryTypeEnumA; // 0x38
    ::System::String* name; // 0x40
    ::System::Runtime::Serialization::Formatters::Binary::ParseRecord* pr; // 0x48
    ::Il2CppObject* expectedTypeInformation; // 0x50
    ::System::Int32 count; // 0x58
    ::System::Runtime::Serialization::Formatters::Binary::InternalMemberTypeE memberTypeEnum; // 0x5C
    ::System::Runtime::Serialization::Formatters::Binary::InternalObjectTypeE objectTypeEnum; // 0x60
    ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum binaryTypeEnum; // 0x64
    ::System::Runtime::Serialization::Formatters::Binary::InternalMemberValueE memberValueEnum; // 0x68
    ::System::Int32 memberLength; // 0x6C
    ::System::Int32 nullCount; // 0x70
    ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum expectedType; // 0x74
    ::System::Boolean isInitial; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Int32 numItems; // 0x7C
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_opRecordIdCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ObjectProgress_TypeDefinitionIndex, 0x7850u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E1920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2E1B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2E1980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ArrayCountIncrement = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ArrayCountIncrement { static constexpr ::std::uintptr_t rva = 0x1E2E1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ArrayCountIncrement"; using Fn = Fn_ArrayCountIncrement; };
    ::System::Void ArrayCountIncrement(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_ARRAYCOUNTINCREMENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_ARRAYCOUNTINCREMENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetNext = ::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_GetNext { static constexpr ::std::uintptr_t rva = 0x1E2E1AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNext"; using Fn = Fn_GetNext; };
    ::System::Boolean GetNext(::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum* a1, ::Il2CppObject** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_GETNEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Runtime::Serialization::Formatters::Binary::BinaryTypeEnum*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_OBJECTPROGRESS_GETNEXT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ObjectProgress) == 0x80, "ObjectProgress size mismatch");
static_assert(offsetof(ObjectProgress, memberTypes) == 0x10, "ObjectProgress.memberTypes offset mismatch");
static_assert(offsetof(ObjectProgress, typeInformationA) == 0x18, "ObjectProgress.typeInformationA offset mismatch");
static_assert(offsetof(ObjectProgress, dtType) == 0x20, "ObjectProgress.dtType offset mismatch");
static_assert(offsetof(ObjectProgress, typeInformation) == 0x28, "ObjectProgress.typeInformation offset mismatch");
static_assert(offsetof(ObjectProgress, memberNames) == 0x30, "ObjectProgress.memberNames offset mismatch");
static_assert(offsetof(ObjectProgress, binaryTypeEnumA) == 0x38, "ObjectProgress.binaryTypeEnumA offset mismatch");
static_assert(offsetof(ObjectProgress, name) == 0x40, "ObjectProgress.name offset mismatch");
static_assert(offsetof(ObjectProgress, pr) == 0x48, "ObjectProgress.pr offset mismatch");
static_assert(offsetof(ObjectProgress, expectedTypeInformation) == 0x50, "ObjectProgress.expectedTypeInformation offset mismatch");
static_assert(offsetof(ObjectProgress, count) == 0x58, "ObjectProgress.count offset mismatch");
static_assert(offsetof(ObjectProgress, memberTypeEnum) == 0x5C, "ObjectProgress.memberTypeEnum offset mismatch");
static_assert(offsetof(ObjectProgress, objectTypeEnum) == 0x60, "ObjectProgress.objectTypeEnum offset mismatch");
static_assert(offsetof(ObjectProgress, binaryTypeEnum) == 0x64, "ObjectProgress.binaryTypeEnum offset mismatch");
static_assert(offsetof(ObjectProgress, memberValueEnum) == 0x68, "ObjectProgress.memberValueEnum offset mismatch");
static_assert(offsetof(ObjectProgress, memberLength) == 0x6C, "ObjectProgress.memberLength offset mismatch");
static_assert(offsetof(ObjectProgress, nullCount) == 0x70, "ObjectProgress.nullCount offset mismatch");
static_assert(offsetof(ObjectProgress, expectedType) == 0x74, "ObjectProgress.expectedType offset mismatch");
static_assert(offsetof(ObjectProgress, isInitial) == 0x78, "ObjectProgress.isInitial offset mismatch");
static_assert(offsetof(ObjectProgress, numItems) == 0x7C, "ObjectProgress.numItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
