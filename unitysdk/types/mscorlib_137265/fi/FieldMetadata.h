#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventFieldTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1BD0E0)
#define SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1BD120)
#define SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_INCREMENTSTRUCTFIELDCOUNT_OFFSET UNITYSDK_OFFSET(0x1E1BD430)
#define SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_ENCODE_OFFSET UNITYSDK_OFFSET(0x1E1BD4A0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct FieldMetadata_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1605u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_custom = 0x18u;
    static constexpr ::std::size_t kField_inType = 0x20u;
    static constexpr ::std::size_t kField_outType = 0x21u;
    static constexpr ::std::size_t kField_fixedCount = 0x22u;
    static constexpr ::std::size_t kField_nameSize = 0x24u;
    static constexpr ::std::size_t kField_tags = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1BD0E0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1BD120u;
    static constexpr ::std::uintptr_t kRva_IncrementStructFieldCount = 0x1E1BD430u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1E1BD4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldMetadata_TypeDefinitionIndex = 1605u;
#pragma pack(push, 1)
class FieldMetadata : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::Il2CppArray<::System::Byte>* custom; // 0x18
    ::System::Byte inType; // 0x20
    ::System::Byte outType; // 0x21
    ::System::UInt16 fixedCount; // 0x22
    ::System::Int32 nameSize; // 0x24
    ::System::Diagnostics::Tracing::EventFieldTags tags; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, ::System::Diagnostics::Tracing::EventFieldTags, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1BD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, ::System::Diagnostics::Tracing::EventFieldTags a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, ::System::Diagnostics::Tracing::EventFieldTags, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, ::System::Diagnostics::Tracing::EventFieldTags, ::System::Byte, ::System::UInt16, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1BD120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, ::System::Diagnostics::Tracing::EventFieldTags a3, ::System::Byte a4, ::System::UInt16 a5, ::Il2CppArray<::System::Byte>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, ::System::Diagnostics::Tracing::EventFieldTags, ::System::Byte, ::System::UInt16, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_IncrementStructFieldCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IncrementStructFieldCount { static constexpr ::std::uintptr_t rva = 0x1E1BD430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncrementStructFieldCount"; using Fn = Fn_IncrementStructFieldCount; };
    ::System::Void IncrementStructFieldCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_INCREMENTSTRUCTFIELDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_INCREMENTSTRUCTFIELDCOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Encode = ::System::Void (*)(void*, ::System::Int32*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1E1BD4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::System::Void Encode(::System::Int32* a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_ENCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_FIELDMETADATA_ENCODE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldMetadata) == 0x30, "FieldMetadata size mismatch");
static_assert(offsetof(FieldMetadata, name) == 0x10, "FieldMetadata.name offset mismatch");
static_assert(offsetof(FieldMetadata, custom) == 0x18, "FieldMetadata.custom offset mismatch");
static_assert(offsetof(FieldMetadata, inType) == 0x20, "FieldMetadata.inType offset mismatch");
static_assert(offsetof(FieldMetadata, outType) == 0x21, "FieldMetadata.outType offset mismatch");
static_assert(offsetof(FieldMetadata, fixedCount) == 0x22, "FieldMetadata.fixedCount offset mismatch");
static_assert(offsetof(FieldMetadata, nameSize) == 0x24, "FieldMetadata.nameSize offset mismatch");
static_assert(offsetof(FieldMetadata, tags) == 0x28, "FieldMetadata.tags offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
