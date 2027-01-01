#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C5D10)
#define SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_WRITEMETADATA_OFFSET UNITYSDK_OFFSET(0x1E1C5B00)
#define SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_WRITEDATA_OFFSET UNITYSDK_OFFSET(0x1E1C5B50)
#define SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_GETDATA_OFFSET UNITYSDK_OFFSET(0x1E1C5CF0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct StringTypeInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1650u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C5D10u;
    static constexpr ::std::uintptr_t kRva_WriteMetadata = 0x1E1C5B00u;
    static constexpr int kSlot_WriteMetadata = 4;
    static constexpr ::std::uintptr_t kRva_WriteData = 0x1E1C5B50u;
    static constexpr int kSlot_WriteData = 7;
    static constexpr ::std::uintptr_t kRva_GetData = 0x1E1C5CF0u;
    static constexpr int kSlot_GetData = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringTypeInfo_TypeDefinitionIndex = 1650u;
#pragma pack(push, 1)
class StringTypeInfo : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C5D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_WriteMetadata = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector*, ::System::String*, ::System::Diagnostics::Tracing::EventFieldFormat, const ::MethodInfo*);
    struct Hook_WriteMetadata { static constexpr ::std::uintptr_t rva = 0x1E1C5B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "WriteMetadata"; using Fn = Fn_WriteMetadata; };
    ::System::Void WriteMetadata(::System::Diagnostics::Tracing::TraceLoggingMetadataCollector* a1, ::System::String* a2, ::System::Diagnostics::Tracing::EventFieldFormat a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_WRITEMETADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::TraceLoggingMetadataCollector*, ::System::String*, ::System::Diagnostics::Tracing::EventFieldFormat, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_WRITEMETADATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteMetadata(::System::Diagnostics::Tracing::TraceLoggingMetadataCollector* a1, ::System::String* a2, ::System::Diagnostics::Tracing::EventFieldFormat a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_WriteData = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::TraceLoggingDataCollector*, ::System::String**, const ::MethodInfo*);
    struct Hook_WriteData { static constexpr ::std::uintptr_t rva = 0x1E1C5B50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "WriteData"; using Fn = Fn_WriteData; };
    ::System::Void WriteData(::System::Diagnostics::Tracing::TraceLoggingDataCollector* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_WRITEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::TraceLoggingDataCollector*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_WRITEDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_WriteData(::System::Diagnostics::Tracing::TraceLoggingDataCollector* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
    using Fn_GetData = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetData { static constexpr ::std::uintptr_t rva = 0x1E1C5CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetData"; using Fn = Fn_GetData; };
    ::Il2CppObject* GetData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_GETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_STRINGTYPEINFO_GETDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetData(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
} // namespace System::Diagnostics::Tracing
