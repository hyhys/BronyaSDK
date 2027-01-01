#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/in/InternalArrayTypeE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalMemberTypeE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalMemberValueE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalObjectPositionE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalObjectTypeE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalParseTypeE.h"
#include "unitysdk/types/mscorlib_137265/in/InternalPrimitiveTypeE.h"

#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2E1970)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E2EB200)
#define SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_INIT_OFFSET UNITYSDK_OFFSET(0x1E2E1A30)

namespace System::Runtime::Serialization::Formatters::Binary {
namespace offsets {
struct ParseRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1192u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PRvalue = 0x10u;
    static constexpr ::std::size_t kField_PRprimitiveArray = 0x18u;
    static constexpr ::std::size_t kField_PRsi = 0x20u;
    static constexpr ::std::size_t kField_PRobjectA = 0x28u;
    static constexpr ::std::size_t kField_PRdtType = 0x30u;
    static constexpr ::std::size_t kField_PRlowerBoundA = 0x38u;
    static constexpr ::std::size_t kField_PRlengthA = 0x40u;
    static constexpr ::std::size_t kField_PRobjectInfo = 0x48u;
    static constexpr ::std::size_t kField_PRname = 0x50u;
    static constexpr ::std::size_t kField_PRvarValue = 0x58u;
    static constexpr ::std::size_t kField_PRpositionA = 0x60u;
    static constexpr ::std::size_t kField_PRkeyDt = 0x68u;
    static constexpr ::std::size_t kField_PRarrayElementTypeString = 0x70u;
    static constexpr ::std::size_t kField_PRrectangularMap = 0x78u;
    static constexpr ::std::size_t kField_PRupperBoundA = 0x80u;
    static constexpr ::std::size_t kField_PRmemberData = 0x88u;
    static constexpr ::std::size_t kField_PRindexMap = 0x90u;
    static constexpr ::std::size_t kField_PRarrayElementType = 0x98u;
    static constexpr ::std::size_t kField_PRnewObj = 0xA0u;
    static constexpr ::std::size_t kField_PRidRef = 0xA8u;
    static constexpr ::std::size_t kField_PRheaderId = 0xB0u;
    static constexpr ::std::size_t kField_PRobjectId = 0xB8u;
    static constexpr ::std::size_t kField_PRtopId = 0xC0u;
    static constexpr ::std::size_t kField_PRparseTypeEnum = 0xC8u;
    static constexpr ::std::size_t kField_PRobjectPositionEnum = 0xCCu;
    static constexpr ::std::size_t kField_PRlinearlength = 0xD0u;
    static constexpr ::std::size_t kField_PRdtTypeCode = 0xD4u;
    static constexpr ::std::size_t kField_PRarrayElementTypeCode = 0xD8u;
    static constexpr ::std::size_t kField_PRmemberIndex = 0xDCu;
    static constexpr ::std::size_t kField_PRrank = 0xE0u;
    static constexpr ::std::size_t kField_PRmemberTypeEnum = 0xE4u;
    static constexpr ::std::size_t kField_PRmemberValueEnum = 0xE8u;
    static constexpr ::std::size_t kField_PRnullCount = 0xECu;
    static constexpr ::std::size_t kField_PRobjectTypeEnum = 0xF0u;
    static constexpr ::std::size_t kField_PRisArrayVariant = 0xF4u;
    static constexpr ::std::size_t kField_PRisEnum = 0xF5u;
    static constexpr ::std::size_t kField_PRisValueTypeFixup = 0xF6u;
    static constexpr ::std::size_t kField_PRisLowerBound = 0xF7u;
    static constexpr ::std::size_t kField_PRarrayTypeEnum = 0xF8u;
    static constexpr ::std::size_t kField_PRisRegistered = 0xFCu;
    static constexpr ::std::uint32_t kStatic_parseRecordIdCount = 0x78F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2E1970u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E2EB200u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1E2E1A30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParseRecord_TypeDefinitionIndex = 1192u;
#pragma pack(push, 1)
class ParseRecord : public ::Il2CppObject {
public:
    ::System::String* PRvalue; // 0x10
    ::System::Runtime::Serialization::Formatters::Binary::PrimitiveArray* PRprimitiveArray; // 0x18
    ::System::Runtime::Serialization::SerializationInfo* PRsi; // 0x20
    ::Il2CppArray<::Il2CppObject*>* PRobjectA; // 0x28
    ::System::Type* PRdtType; // 0x30
    ::Il2CppArray<::System::Int32>* PRlowerBoundA; // 0x38
    ::Il2CppArray<::System::Int32>* PRlengthA; // 0x40
    ::System::Runtime::Serialization::Formatters::Binary::ReadObjectInfo* PRobjectInfo; // 0x48
    ::System::String* PRname; // 0x50
    ::Il2CppObject* PRvarValue; // 0x58
    ::Il2CppArray<::System::Int32>* PRpositionA; // 0x60
    ::System::String* PRkeyDt; // 0x68
    ::System::String* PRarrayElementTypeString; // 0x70
    ::Il2CppArray<::System::Int32>* PRrectangularMap; // 0x78
    ::Il2CppArray<::System::Int32>* PRupperBoundA; // 0x80
    ::Il2CppArray<::Il2CppObject*>* PRmemberData; // 0x88
    ::Il2CppArray<::System::Int32>* PRindexMap; // 0x90
    ::System::Type* PRarrayElementType; // 0x98
    ::Il2CppObject* PRnewObj; // 0xA0
    ::System::Int64 PRidRef; // 0xA8
    ::System::Int64 PRheaderId; // 0xB0
    ::System::Int64 PRobjectId; // 0xB8
    ::System::Int64 PRtopId; // 0xC0
    ::System::Runtime::Serialization::Formatters::Binary::InternalParseTypeE PRparseTypeEnum; // 0xC8
    ::System::Runtime::Serialization::Formatters::Binary::InternalObjectPositionE PRobjectPositionEnum; // 0xCC
    ::System::Int32 PRlinearlength; // 0xD0
    ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE PRdtTypeCode; // 0xD4
    ::System::Runtime::Serialization::Formatters::Binary::InternalPrimitiveTypeE PRarrayElementTypeCode; // 0xD8
    ::System::Int32 PRmemberIndex; // 0xDC
    ::System::Int32 PRrank; // 0xE0
    ::System::Runtime::Serialization::Formatters::Binary::InternalMemberTypeE PRmemberTypeEnum; // 0xE4
    ::System::Runtime::Serialization::Formatters::Binary::InternalMemberValueE PRmemberValueEnum; // 0xE8
    ::System::Int32 PRnullCount; // 0xEC
    ::System::Runtime::Serialization::Formatters::Binary::InternalObjectTypeE PRobjectTypeEnum; // 0xF0
    ::System::Boolean PRisArrayVariant; // 0xF4
    ::System::Boolean PRisEnum; // 0xF5
    ::System::Boolean PRisValueTypeFixup; // 0xF6
    ::System::Boolean PRisLowerBound; // 0xF7
    ::System::Runtime::Serialization::Formatters::Binary::InternalArrayTypeE PRarrayTypeEnum; // 0xF8
    ::System::Boolean PRisRegistered; // 0xFC
    ::std::uint8_t _tail_pad_0xFD[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_parseRecordIdCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ParseRecord_TypeDefinitionIndex, 0x78F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2E1970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E2EB200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1E2E1A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_SERIALIZATION_FORMATTERS_BINARY_PARSERECORD_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParseRecord) == 0x100, "ParseRecord size mismatch");
static_assert(offsetof(ParseRecord, PRvalue) == 0x10, "ParseRecord.PRvalue offset mismatch");
static_assert(offsetof(ParseRecord, PRprimitiveArray) == 0x18, "ParseRecord.PRprimitiveArray offset mismatch");
static_assert(offsetof(ParseRecord, PRsi) == 0x20, "ParseRecord.PRsi offset mismatch");
static_assert(offsetof(ParseRecord, PRobjectA) == 0x28, "ParseRecord.PRobjectA offset mismatch");
static_assert(offsetof(ParseRecord, PRdtType) == 0x30, "ParseRecord.PRdtType offset mismatch");
static_assert(offsetof(ParseRecord, PRlowerBoundA) == 0x38, "ParseRecord.PRlowerBoundA offset mismatch");
static_assert(offsetof(ParseRecord, PRlengthA) == 0x40, "ParseRecord.PRlengthA offset mismatch");
static_assert(offsetof(ParseRecord, PRobjectInfo) == 0x48, "ParseRecord.PRobjectInfo offset mismatch");
static_assert(offsetof(ParseRecord, PRname) == 0x50, "ParseRecord.PRname offset mismatch");
static_assert(offsetof(ParseRecord, PRvarValue) == 0x58, "ParseRecord.PRvarValue offset mismatch");
static_assert(offsetof(ParseRecord, PRpositionA) == 0x60, "ParseRecord.PRpositionA offset mismatch");
static_assert(offsetof(ParseRecord, PRkeyDt) == 0x68, "ParseRecord.PRkeyDt offset mismatch");
static_assert(offsetof(ParseRecord, PRarrayElementTypeString) == 0x70, "ParseRecord.PRarrayElementTypeString offset mismatch");
static_assert(offsetof(ParseRecord, PRrectangularMap) == 0x78, "ParseRecord.PRrectangularMap offset mismatch");
static_assert(offsetof(ParseRecord, PRupperBoundA) == 0x80, "ParseRecord.PRupperBoundA offset mismatch");
static_assert(offsetof(ParseRecord, PRmemberData) == 0x88, "ParseRecord.PRmemberData offset mismatch");
static_assert(offsetof(ParseRecord, PRindexMap) == 0x90, "ParseRecord.PRindexMap offset mismatch");
static_assert(offsetof(ParseRecord, PRarrayElementType) == 0x98, "ParseRecord.PRarrayElementType offset mismatch");
static_assert(offsetof(ParseRecord, PRnewObj) == 0xA0, "ParseRecord.PRnewObj offset mismatch");
static_assert(offsetof(ParseRecord, PRidRef) == 0xA8, "ParseRecord.PRidRef offset mismatch");
static_assert(offsetof(ParseRecord, PRheaderId) == 0xB0, "ParseRecord.PRheaderId offset mismatch");
static_assert(offsetof(ParseRecord, PRobjectId) == 0xB8, "ParseRecord.PRobjectId offset mismatch");
static_assert(offsetof(ParseRecord, PRtopId) == 0xC0, "ParseRecord.PRtopId offset mismatch");
static_assert(offsetof(ParseRecord, PRparseTypeEnum) == 0xC8, "ParseRecord.PRparseTypeEnum offset mismatch");
static_assert(offsetof(ParseRecord, PRobjectPositionEnum) == 0xCC, "ParseRecord.PRobjectPositionEnum offset mismatch");
static_assert(offsetof(ParseRecord, PRlinearlength) == 0xD0, "ParseRecord.PRlinearlength offset mismatch");
static_assert(offsetof(ParseRecord, PRdtTypeCode) == 0xD4, "ParseRecord.PRdtTypeCode offset mismatch");
static_assert(offsetof(ParseRecord, PRarrayElementTypeCode) == 0xD8, "ParseRecord.PRarrayElementTypeCode offset mismatch");
static_assert(offsetof(ParseRecord, PRmemberIndex) == 0xDC, "ParseRecord.PRmemberIndex offset mismatch");
static_assert(offsetof(ParseRecord, PRrank) == 0xE0, "ParseRecord.PRrank offset mismatch");
static_assert(offsetof(ParseRecord, PRmemberTypeEnum) == 0xE4, "ParseRecord.PRmemberTypeEnum offset mismatch");
static_assert(offsetof(ParseRecord, PRmemberValueEnum) == 0xE8, "ParseRecord.PRmemberValueEnum offset mismatch");
static_assert(offsetof(ParseRecord, PRnullCount) == 0xEC, "ParseRecord.PRnullCount offset mismatch");
static_assert(offsetof(ParseRecord, PRobjectTypeEnum) == 0xF0, "ParseRecord.PRobjectTypeEnum offset mismatch");
static_assert(offsetof(ParseRecord, PRisArrayVariant) == 0xF4, "ParseRecord.PRisArrayVariant offset mismatch");
static_assert(offsetof(ParseRecord, PRisEnum) == 0xF5, "ParseRecord.PRisEnum offset mismatch");
static_assert(offsetof(ParseRecord, PRisValueTypeFixup) == 0xF6, "ParseRecord.PRisValueTypeFixup offset mismatch");
static_assert(offsetof(ParseRecord, PRisLowerBound) == 0xF7, "ParseRecord.PRisLowerBound offset mismatch");
static_assert(offsetof(ParseRecord, PRarrayTypeEnum) == 0xF8, "ParseRecord.PRarrayTypeEnum offset mismatch");
static_assert(offsetof(ParseRecord, PRisRegistered) == 0xFC, "ParseRecord.PRisRegistered offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::Serialization::Formatters::Binary
