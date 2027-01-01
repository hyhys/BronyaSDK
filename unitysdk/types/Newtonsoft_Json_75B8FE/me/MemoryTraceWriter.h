#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/tr/TraceLevel.h"

#define NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E3C7C70)
#define NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_GET_LEVELFILTER_OFFSET UNITYSDK_OFFSET(0x1E3C7C50)
#define NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_SET_LEVELFILTER_OFFSET UNITYSDK_OFFSET(0x1E3C7C60)
#define NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_TRACE_OFFSET UNITYSDK_OFFSET(0x1E3C7CD0)
#define NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E3C7F30)

namespace Newtonsoft::Json::Serialization {
namespace offsets {
struct MemoryTraceWriter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9829u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__traceMessages = 0x10u;
    static constexpr ::std::size_t kField_m_LevelFilter_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E3C7C70u;
    static constexpr ::std::uintptr_t kRva_get_LevelFilter = 0x1E3C7C50u;
    static constexpr int kSlot_get_LevelFilter = 4;
    static constexpr ::std::uintptr_t kRva_set_LevelFilter = 0x1E3C7C60u;
    static constexpr ::std::uintptr_t kRva_Trace = 0x1E3C7CD0u;
    static constexpr int kSlot_Trace = 5;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E3C7F30u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemoryTraceWriter_TypeDefinitionIndex = 9829u;
#pragma pack(push, 1)
class MemoryTraceWriter : public ::Il2CppObject {
public:
    ::Il2CppObject* _traceMessages; // 0x10
    ::System::Diagnostics::TraceLevel m_LevelFilter_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E3C7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelFilter = ::System::Diagnostics::TraceLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelFilter { static constexpr ::std::uintptr_t rva = 0x1E3C7C50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_LevelFilter"; using Fn = Fn_get_LevelFilter; };
    ::System::Diagnostics::TraceLevel get_LevelFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_GET_LEVELFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::TraceLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_GET_LEVELFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Diagnostics::TraceLevel CallVirtual_get_LevelFilter() {
        return ::unitysdk::invoke_virtual<::System::Diagnostics::TraceLevel>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_LevelFilter = ::System::Void (*)(void*, ::System::Diagnostics::TraceLevel, const ::MethodInfo*);
    struct Hook_set_LevelFilter { static constexpr ::std::uintptr_t rva = 0x1E3C7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelFilter"; using Fn = Fn_set_LevelFilter; };
    ::System::Void set_LevelFilter(::System::Diagnostics::TraceLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_SET_LEVELFILTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::TraceLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_SET_LEVELFILTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Trace = ::System::Void (*)(void*, ::System::Diagnostics::TraceLevel, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_Trace { static constexpr ::std::uintptr_t rva = 0x1E3C7CD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Trace"; using Fn = Fn_Trace; };
    ::System::Void Trace(::System::Diagnostics::TraceLevel a1, ::System::String* a2, ::System::Exception* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_TRACE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::TraceLevel, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_TRACE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Trace(::System::Diagnostics::TraceLevel a1, ::System::String* a2, ::System::Exception* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E3C7F30u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_SERIALIZATION_MEMORYTRACEWRITER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemoryTraceWriter) == 0x20, "MemoryTraceWriter size mismatch");
static_assert(offsetof(MemoryTraceWriter, _traceMessages) == 0x10, "MemoryTraceWriter._traceMessages offset mismatch");
static_assert(offsetof(MemoryTraceWriter, m_LevelFilter_k_u_BackingField) == 0x18, "MemoryTraceWriter.m_LevelFilter_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Serialization
