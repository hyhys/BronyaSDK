#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C6FA0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ADDSCALAR_OFFSET UNITYSDK_OFFSET(0x1E1C7190)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ADDNONSCALAR_OFFSET UNITYSDK_OFFSET(0x1E1C7210)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_BEGINBUFFERED_OFFSET UNITYSDK_OFFSET(0x1E1C7370)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ENDBUFFERED_OFFSET UNITYSDK_OFFSET(0x1E1C7460)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ENCODE_OFFSET UNITYSDK_OFFSET(0x1E1C7470)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TraceLoggingMetadataCollector__Impl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1670u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fields = 0x10u;
    static constexpr ::std::size_t kField_scalar = 0x18u;
    static constexpr ::std::size_t kField_dataCount = 0x19u;
    static constexpr ::std::size_t kField_bufferNesting = 0x1Cu;
    static constexpr ::std::size_t kField_pinCount = 0x20u;
    static constexpr ::std::size_t kField_scratchSize = 0x22u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C6FA0u;
    static constexpr ::std::uintptr_t kRva_AddScalar = 0x1E1C7190u;
    static constexpr ::std::uintptr_t kRva_AddNonscalar = 0x1E1C7210u;
    static constexpr ::std::uintptr_t kRva_BeginBuffered = 0x1E1C7370u;
    static constexpr ::std::uintptr_t kRva_EndBuffered = 0x1E1C7460u;
    static constexpr ::std::uintptr_t kRva_Encode = 0x1E1C7470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceLoggingMetadataCollector__Impl_TypeDefinitionIndex = 1670u;
#pragma pack(push, 1)
class TraceLoggingMetadataCollector__Impl : public ::Il2CppObject {
public:
    ::Il2CppList<::System::Diagnostics::Tracing::FieldMetadata*>* fields; // 0x10
    ::System::Boolean scalar; // 0x18
    ::System::SByte dataCount; // 0x19
    ::std::uint8_t _pad_0x1A[0x2];
    ::System::Int32 bufferNesting; // 0x1C
    ::System::SByte pinCount; // 0x20
    ::std::uint8_t _pad_0x21[0x1];
    ::System::Int16 scratchSize; // 0x22
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C6FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddScalar = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AddScalar { static constexpr ::std::uintptr_t rva = 0x1E1C7190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar; };
    ::System::Void AddScalar(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ADDSCALAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ADDSCALAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNonscalar = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddNonscalar { static constexpr ::std::uintptr_t rva = 0x1E1C7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNonscalar"; using Fn = Fn_AddNonscalar; };
    ::System::Void AddNonscalar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ADDNONSCALAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ADDNONSCALAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BeginBuffered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginBuffered { static constexpr ::std::uintptr_t rva = 0x1E1C7370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginBuffered"; using Fn = Fn_BeginBuffered; };
    ::System::Void BeginBuffered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_BEGINBUFFERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_BEGINBUFFERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndBuffered = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndBuffered { static constexpr ::std::uintptr_t rva = 0x1E1C7460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBuffered"; using Fn = Fn_EndBuffered; };
    ::System::Void EndBuffered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ENDBUFFERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ENDBUFFERED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Encode = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_Encode { static constexpr ::std::uintptr_t rva = 0x1E1C7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Encode"; using Fn = Fn_Encode; };
    ::System::Int32 Encode(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ENCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_IMPL_ENCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceLoggingMetadataCollector__Impl) == 0x28, "TraceLoggingMetadataCollector__Impl size mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector__Impl, fields) == 0x10, "TraceLoggingMetadataCollector__Impl.fields offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector__Impl, scalar) == 0x18, "TraceLoggingMetadataCollector__Impl.scalar offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector__Impl, dataCount) == 0x19, "TraceLoggingMetadataCollector__Impl.dataCount offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector__Impl, bufferNesting) == 0x1C, "TraceLoggingMetadataCollector__Impl.bufferNesting offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector__Impl, pinCount) == 0x20, "TraceLoggingMetadataCollector__Impl.pinCount offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector__Impl, scratchSize) == 0x22, "TraceLoggingMetadataCollector__Impl.scratchSize offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
