#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_GET_DATAPOINTER_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_DATAPOINTER_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_SIZE_OFFSET UNITYSDK_OFFSET(0xB2F0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SETMETADATA_OFFSET UNITYSDK_OFFSET(0x3EBC020)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSource__EventData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1663u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Ptr = 0x0u;
    static constexpr ::std::size_t kField_m_Size = 0x8u;
    static constexpr ::std::size_t kField_m_Reserved = 0xCu;
    static constexpr ::std::uintptr_t kRva_get_DataPointer = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_set_DataPointer = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_set_Size = 0xB2F0u;
    static constexpr ::std::uintptr_t kRva_SetMetadata = 0x3EBC020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSource__EventData_TypeDefinitionIndex = 1663u;
#pragma pack(push, 1)
struct EventSource__EventData {
    ::System::Int64 m_Ptr; // 0x0
    ::System::Int32 m_Size; // 0x8
    ::System::Int32 m_Reserved; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_DataPointer = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataPointer { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataPointer"; using Fn = Fn_get_DataPointer; };
    ::System::IntPtr get_DataPointer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_GET_DATAPOINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_GET_DATAPOINTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DataPointer = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_set_DataPointer { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DataPointer"; using Fn = Fn_set_DataPointer; };
    ::System::Void set_DataPointer(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_DATAPOINTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_DATAPOINTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Size = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Size { static constexpr ::std::uintptr_t rva = 0xB2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Size"; using Fn = Fn_set_Size; };
    ::System::Void set_Size(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_SIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SET_SIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetMetadata = ::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetMetadata { static constexpr ::std::uintptr_t rva = 0x3EBC020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMetadata"; using Fn = Fn_SetMetadata; };
    ::System::Void SetMetadata(::System::Byte* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SETMETADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Byte*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_EVENTDATA_SETMETADATA_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSource__EventData) == 0x10, "EventSource__EventData size mismatch");
static_assert(offsetof(EventSource__EventData, m_Ptr) == 0x0, "EventSource__EventData.m_Ptr offset mismatch");
static_assert(offsetof(EventSource__EventData, m_Size) == 0x8, "EventSource__EventData.m_Size offset mismatch");
static_assert(offsetof(EventSource__EventData, m_Reserved) == 0xC, "EventSource__EventData.m_Reserved offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
