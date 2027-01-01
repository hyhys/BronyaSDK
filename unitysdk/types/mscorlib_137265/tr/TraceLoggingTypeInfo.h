#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventLevel.h"
#include "unitysdk/types/mscorlib_137265/ev/EventOpcode.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C75A0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1C7690)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1C77E0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E1C77F0)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_OPCODE_OFFSET UNITYSDK_OFFSET(0x1E1C7800)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0x1E1C7810)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x1E1C7820)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_DATATYPE_OFFSET UNITYSDK_OFFSET(0x1E1C7830)
#define SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E1C5D00)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct TraceLoggingTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1671u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_dataType = 0x18u;
    static constexpr ::std::size_t kField_level = 0x20u;
    static constexpr ::std::size_t kField_opcode = 0x24u;
    static constexpr ::std::size_t kField_tags = 0x28u;
    static constexpr ::std::size_t kField_keywords = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C75A0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1C7690u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1C77E0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1E1C77F0u;
    static constexpr ::std::uintptr_t kRva_get_Opcode = 0x1E1C7800u;
    static constexpr ::std::uintptr_t kRva_get_Keywords = 0x1E1C7810u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0x1E1C7820u;
    static constexpr ::std::uintptr_t kRva_get_DataType = 0x1E1C7830u;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E1C5D00u;
    static constexpr int kSlot_GetData = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TraceLoggingTypeInfo_TypeDefinitionIndex = 1671u;
#pragma pack(push, 1)
class TraceLoggingTypeInfo : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::System::Type* dataType; // 0x18
    ::System::Diagnostics::Tracing::EventLevel level; // 0x20
    ::System::Diagnostics::Tracing::EventOpcode opcode; // 0x24
    ::System::Diagnostics::Tracing::EventTags tags; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Diagnostics::Tracing::EventKeywords keywords; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C75A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventOpcode, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventTags, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1C7690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Type* a1, ::System::String* a2, ::System::Diagnostics::Tracing::EventLevel a3, ::System::Diagnostics::Tracing::EventOpcode a4, ::System::Diagnostics::Tracing::EventKeywords a5, ::System::Diagnostics::Tracing::EventTags a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventOpcode, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventTags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1C77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1E1C77F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Diagnostics::Tracing::EventLevel get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opcode = ::System::Diagnostics::Tracing::EventOpcode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opcode { static constexpr ::std::uintptr_t rva = 0x1E1C7800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opcode"; using Fn = Fn_get_Opcode; };
    ::System::Diagnostics::Tracing::EventOpcode get_Opcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_OPCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventOpcode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_OPCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Keywords = ::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keywords { static constexpr ::std::uintptr_t rva = 0x1E1C7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keywords"; using Fn = Fn_get_Keywords; };
    ::System::Diagnostics::Tracing::EventKeywords get_Keywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_KEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_KEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tags = ::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0x1E1C7820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::System::Diagnostics::Tracing::EventTags get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_TAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DataType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataType { static constexpr ::std::uintptr_t rva = 0x1E1C7830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataType"; using Fn = Fn_get_DataType; };
    ::System::Type* get_DataType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_DATATYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GET_DATATYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetData = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E1C5D00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::Il2CppObject* GetData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_TRACELOGGINGTYPEINFO_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetData(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TraceLoggingTypeInfo) == 0x38, "TraceLoggingTypeInfo size mismatch");
static_assert(offsetof(TraceLoggingTypeInfo, name) == 0x10, "TraceLoggingTypeInfo.name offset mismatch");
static_assert(offsetof(TraceLoggingTypeInfo, dataType) == 0x18, "TraceLoggingTypeInfo.dataType offset mismatch");
static_assert(offsetof(TraceLoggingTypeInfo, level) == 0x20, "TraceLoggingTypeInfo.level offset mismatch");
static_assert(offsetof(TraceLoggingTypeInfo, opcode) == 0x24, "TraceLoggingTypeInfo.opcode offset mismatch");
static_assert(offsetof(TraceLoggingTypeInfo, tags) == 0x28, "TraceLoggingTypeInfo.tags offset mismatch");
static_assert(offsetof(TraceLoggingTypeInfo, keywords) == 0x30, "TraceLoggingTypeInfo.keywords offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
