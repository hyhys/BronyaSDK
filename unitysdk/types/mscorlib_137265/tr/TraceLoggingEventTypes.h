#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1B1EF0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1AD8F0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E1C6890)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1C6F80)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x1E1C6F90)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GETNAMEINFO_OFFSET UNITYSDK_OFFSET(0x1E1A79E0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_MAKEARRAY_OFFSET UNITYSDK_OFFSET(0x1E1C6B70)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_MAKEARRAY_OFFSET_2 UNITYSDK_OFFSET(0x1E1C66D0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TraceLoggingEventTypes_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1668u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_typeMetadata = 0x10u;
    static constexpr ::std::size_t kField_typeInfos = 0x18u;
    static constexpr ::std::size_t kField_name = 0x20u;
    static constexpr ::std::size_t kField_nameInfos = 0x28u;
    static constexpr ::std::size_t kField_dataCount = 0x30u;
    static constexpr ::std::size_t kField_pinCount = 0x34u;
    static constexpr ::std::size_t kField_opcode = 0x38u;
    static constexpr ::std::size_t kField_level = 0x39u;
    static constexpr ::std::size_t kField_tags = 0x3Cu;
    static constexpr ::std::size_t kField_scratchSize = 0x40u;
    static constexpr ::std::size_t kField_keywords = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1B1EF0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1AD8F0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E1C6890u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1C6F80u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0x1E1C6F90u;
    static constexpr ::std::uintptr_t kRva_GetNameInfo = 0x1E1A79E0u;
    static constexpr ::std::uintptr_t kRva_MakeArray = 0x1E1C6B70u;
    static constexpr ::std::uintptr_t kRva_MakeArray_2 = 0x1E1C66D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceLoggingEventTypes_TypeDefinitionIndex = 1668u;
#pragma pack(push, 1)
class TraceLoggingEventTypes : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* typeMetadata; // 0x10
    ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* typeInfos; // 0x18
    ::System::String* name; // 0x20
    ::std::uint8_t nameInfos[0x8]; // 0x28 (opaque: System.Diagnostics.Tracing.ConcurrentSet<System.Collections.Generic.KeyValuePair<System.String, System.Diagnostics.Tracing.EventTags>, System.Diagnostics.Tracing.NameInfo>)
    ::System::Int32 dataCount; // 0x30
    ::System::Int32 pinCount; // 0x34
    ::System::Byte opcode; // 0x38
    ::System::Byte level; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::System::Diagnostics::Tracing::EventTags tags; // 0x3C
    ::System::Int32 scratchSize; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::System::Diagnostics::Tracing::EventKeywords keywords; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1B1EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Diagnostics::Tracing::EventTags a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1AD8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::Diagnostics::Tracing::EventTags a2, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventTags, ::System::String*, ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E1C6890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Diagnostics::Tracing::EventTags a1, ::System::String* a2, ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventTags, ::System::String*, ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1C6F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tags = ::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0x1E1C6F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::System::Diagnostics::Tracing::EventTags get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GET_TAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNameInfo = ::System::Diagnostics::Tracing::NameInfo* (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, const ::MethodInfo*);
    struct Hook_GetNameInfo { static constexpr ::std::uintptr_t rva = 0x1E1A79E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNameInfo"; using Fn = Fn_GetNameInfo; };
    ::System::Diagnostics::Tracing::NameInfo* GetNameInfo(::System::String* a1, ::System::Diagnostics::Tracing::EventTags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GETNAMEINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::NameInfo* (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventTags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_GETNAMEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MakeArray = ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* (*)(void*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook_MakeArray { static constexpr ::std::uintptr_t rva = 0x1E1C6B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeArray"; using Fn = Fn_MakeArray; };
    ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* MakeArray(::Il2CppArray<::System::Reflection::ParameterInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_MAKEARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* (*)(void*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_MAKEARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MakeArray_2 = ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* (*)(::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeArray_2 { static constexpr ::std::uintptr_t rva = 0x1E1C66D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeArray"; using Fn = Fn_MakeArray_2; };
    static ::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* MakeArray_2(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_MAKEARRAY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Diagnostics::Tracing::TraceLoggingTypeInfo*>* (*)(::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGEVENTTYPES_MAKEARRAY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceLoggingEventTypes) == 0x50, "TraceLoggingEventTypes size mismatch");
static_assert(offsetof(TraceLoggingEventTypes, typeMetadata) == 0x10, "TraceLoggingEventTypes.typeMetadata offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, typeInfos) == 0x18, "TraceLoggingEventTypes.typeInfos offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, name) == 0x20, "TraceLoggingEventTypes.name offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, nameInfos) == 0x28, "TraceLoggingEventTypes.nameInfos offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, dataCount) == 0x30, "TraceLoggingEventTypes.dataCount offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, pinCount) == 0x34, "TraceLoggingEventTypes.pinCount offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, opcode) == 0x38, "TraceLoggingEventTypes.opcode offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, level) == 0x39, "TraceLoggingEventTypes.level offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, tags) == 0x3C, "TraceLoggingEventTypes.tags offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, scratchSize) == 0x40, "TraceLoggingEventTypes.scratchSize offset mismatch");
static_assert(offsetof(TraceLoggingEventTypes, keywords) == 0x48, "TraceLoggingEventTypes.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
