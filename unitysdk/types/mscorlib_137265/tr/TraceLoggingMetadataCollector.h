#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventFieldTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C6E40)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1C6FF0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x1E1C7020)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_SET_TAGS_OFFSET UNITYSDK_OFFSET(0x1E1C7030)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_SCRATCHSIZE_OFFSET UNITYSDK_OFFSET(0x1E1C6F20)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_DATACOUNT_OFFSET UNITYSDK_OFFSET(0x1E1C6F40)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_PINCOUNT_OFFSET UNITYSDK_OFFSET(0x1E1C6F60)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_BEGINNINGBUFFEREDARRAY_OFFSET UNITYSDK_OFFSET(0x1E1C7040)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDGROUP_OFFSET UNITYSDK_OFFSET(0x1E19EFB0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDSCALAR_OFFSET UNITYSDK_OFFSET(0x1E19D420)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDBINARY_OFFSET UNITYSDK_OFFSET(0x1E19D830)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDARRAY_OFFSET UNITYSDK_OFFSET(0x1E19CF30)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET UNITYSDK_OFFSET(0x1E1C7280)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET UNITYSDK_OFFSET(0x1E1C73E0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GETMETADATA_OFFSET UNITYSDK_OFFSET(0x1E1C6ED0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDFIELD_OFFSET UNITYSDK_OFFSET(0x1E1C7050)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TraceLoggingMetadataCollector_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1669u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_currentGroup = 0x10u;
    static constexpr ::std::size_t kField_impl = 0x18u;
    static constexpr ::std::size_t kField_m_Tags_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_bufferedArrayFieldCount = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C6E40u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1C6FF0u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0x1E1C7020u;
    static constexpr ::std::uintptr_t kRva_set_Tags = 0x1E1C7030u;
    static constexpr ::std::uintptr_t kRva_get_ScratchSize = 0x1E1C6F20u;
    static constexpr ::std::uintptr_t kRva_get_DataCount = 0x1E1C6F40u;
    static constexpr ::std::uintptr_t kRva_get_PinCount = 0x1E1C6F60u;
    static constexpr ::std::uintptr_t kRva_get_BeginningBufferedArray = 0x1E1C7040u;
    static constexpr ::std::uintptr_t kRva_AddGroup = 0x1E19EFB0u;
    static constexpr ::std::uintptr_t kRva_AddScalar = 0x1E19D420u;
    static constexpr ::std::uintptr_t kRva_AddBinary = 0x1E19D830u;
    static constexpr ::std::uintptr_t kRva_AddArray = 0x1E19CF30u;
    static constexpr ::std::uintptr_t kRva_BeginBufferedArray = 0x1E1C7280u;
    static constexpr ::std::uintptr_t kRva_EndBufferedArray = 0x1E1C73E0u;
    static constexpr ::std::uintptr_t kRva_GetMetadata = 0x1E1C6ED0u;
    static constexpr ::std::uintptr_t kRva_AddField = 0x1E1C7050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceLoggingMetadataCollector_TypeDefinitionIndex = 1669u;
#pragma pack(push, 1)
class TraceLoggingMetadataCollector : public ::Il2CppObject {
public:
    using Impl = ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector__Impl;
    ::System::Diagnostics::Tracing::FieldMetadata* currentGroup; // 0x10
    ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector__Impl* impl; // 0x18
    ::System::Diagnostics::Tracing::EventFieldTags m_Tags_k_u_BackingField; // 0x20
    ::System::Int32 bufferedArrayFieldCount; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C6E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector*, ::System::Diagnostics::Tracing::FieldMetadata*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1C6FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Diagnostics::Tracing::TraceLoggingMetadataCollector* a1, ::System::Diagnostics::Tracing::FieldMetadata* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector*, ::System::Diagnostics::Tracing::FieldMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Tags = ::System::Diagnostics::Tracing::EventFieldTags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0x1E1C7020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::System::Diagnostics::Tracing::EventFieldTags get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_TAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventFieldTags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tags = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventFieldTags, const ::MethodInfo*);
    struct Hook_set_Tags { static constexpr ::std::uintptr_t rva = 0x1E1C7030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tags"; using Fn = Fn_set_Tags; };
    ::System::Void set_Tags(::System::Diagnostics::Tracing::EventFieldTags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_SET_TAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventFieldTags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_SET_TAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ScratchSize = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ScratchSize { static constexpr ::std::uintptr_t rva = 0x1E1C6F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ScratchSize"; using Fn = Fn_get_ScratchSize; };
    ::System::Int32 get_ScratchSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_SCRATCHSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_SCRATCHSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataCount { static constexpr ::std::uintptr_t rva = 0x1E1C6F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataCount"; using Fn = Fn_get_DataCount; };
    ::System::Int32 get_DataCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_DATACOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_DATACOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PinCount { static constexpr ::std::uintptr_t rva = 0x1E1C6F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PinCount"; using Fn = Fn_get_PinCount; };
    ::System::Int32 get_PinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_PINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_PINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BeginningBufferedArray = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginningBufferedArray { static constexpr ::std::uintptr_t rva = 0x1E1C7040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginningBufferedArray"; using Fn = Fn_get_BeginningBufferedArray; };
    ::System::Boolean get_BeginningBufferedArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_BEGINNINGBUFFEREDARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GET_BEGINNINGBUFFEREDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddGroup = ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddGroup { static constexpr ::std::uintptr_t rva = 0x1E19EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddGroup"; using Fn = Fn_AddGroup; };
    ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector* AddGroup(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::TraceLoggingMetadataCollector* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddScalar = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_AddScalar { static constexpr ::std::uintptr_t rva = 0x1E19D420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddScalar"; using Fn = Fn_AddScalar; };
    ::System::Void AddScalar(::System::String* a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDSCALAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDSCALAR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddBinary = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_AddBinary { static constexpr ::std::uintptr_t rva = 0x1E19D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinary"; using Fn = Fn_AddBinary; };
    ::System::Void AddBinary(::System::String* a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDBINARY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddArray = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*);
    struct Hook_AddArray { static constexpr ::std::uintptr_t rva = 0x1E19CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArray"; using Fn = Fn_AddArray; };
    ::System::Void AddArray(::System::String* a1, ::System::Diagnostics::Tracing::TraceLoggingDataType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingDataType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDARRAY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BeginBufferedArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BeginBufferedArray { static constexpr ::std::uintptr_t rva = 0x1E1C7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginBufferedArray"; using Fn = Fn_BeginBufferedArray; };
    ::System::Void BeginBufferedArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_BEGINBUFFEREDARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EndBufferedArray = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndBufferedArray { static constexpr ::std::uintptr_t rva = 0x1E1C73E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBufferedArray"; using Fn = Fn_EndBufferedArray; };
    ::System::Void EndBufferedArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ENDBUFFEREDARRAY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMetadata = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMetadata { static constexpr ::std::uintptr_t rva = 0x1E1C6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMetadata"; using Fn = Fn_GetMetadata; };
    ::Il2CppArray<::System::Byte>* GetMetadata(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GETMETADATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_GETMETADATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddField = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::FieldMetadata*, const ::MethodInfo*);
    struct Hook_AddField { static constexpr ::std::uintptr_t rva = 0x1E1C7050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddField"; using Fn = Fn_AddField; };
    ::System::Void AddField(::System::Diagnostics::Tracing::FieldMetadata* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDFIELD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::FieldMetadata*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGMETADATACOLLECTOR_ADDFIELD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceLoggingMetadataCollector) == 0x28, "TraceLoggingMetadataCollector size mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector, currentGroup) == 0x10, "TraceLoggingMetadataCollector.currentGroup offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector, impl) == 0x18, "TraceLoggingMetadataCollector.impl offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector, m_Tags_k_u_BackingField) == 0x20, "TraceLoggingMetadataCollector.m_Tags_k_u_BackingField offset mismatch");
static_assert(offsetof(TraceLoggingMetadataCollector, bufferedArrayFieldCount) == 0x24, "TraceLoggingMetadataCollector.bufferedArrayFieldCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
