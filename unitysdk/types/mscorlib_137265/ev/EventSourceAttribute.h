#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1BCC10)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1BCBC0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1BCBD0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x1E1BCBE0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_SET_GUID_OFFSET UNITYSDK_OFFSET(0x1E1BCBF0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_LOCALIZATIONRESOURCES_OFFSET UNITYSDK_OFFSET(0x1E1BCC00)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSourceAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1692u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Guid_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_LocalizationResources_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1BCC10u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1BCBC0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1E1BCBD0u;
    static constexpr ::std::uintptr_t kRva_get_Guid = 0x1E1BCBE0u;
    static constexpr ::std::uintptr_t kRva_set_Guid = 0x1E1BCBF0u;
    static constexpr ::std::uintptr_t kRva_get_LocalizationResources = 0x1E1BCC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSourceAttribute_TypeDefinitionIndex = 1692u;
#pragma pack(push, 1)
class EventSourceAttribute : public ::System::Attribute {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::String* m_Guid_k_u_BackingField; // 0x18
    ::System::String* m_LocalizationResources_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1BCC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1BCBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1E1BCBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Guid = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Guid { static constexpr ::std::uintptr_t rva = 0x1E1BCBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Guid"; using Fn = Fn_get_Guid; };
    ::System::String* get_Guid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_GUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Guid = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Guid { static constexpr ::std::uintptr_t rva = 0x1E1BCBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Guid"; using Fn = Fn_set_Guid; };
    ::System::Void set_Guid(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_SET_GUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_SET_GUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalizationResources = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalizationResources { static constexpr ::std::uintptr_t rva = 0x1E1BCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalizationResources"; using Fn = Fn_get_LocalizationResources; };
    ::System::String* get_LocalizationResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_LOCALIZATIONRESOURCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEATTRIBUTE_GET_LOCALIZATIONRESOURCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSourceAttribute) == 0x28, "EventSourceAttribute size mismatch");
static_assert(offsetof(EventSourceAttribute, m_Name_k_u_BackingField) == 0x10, "EventSourceAttribute.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(EventSourceAttribute, m_Guid_k_u_BackingField) == 0x18, "EventSourceAttribute.m_Guid_k_u_BackingField offset mismatch");
static_assert(offsetof(EventSourceAttribute, m_LocalizationResources_k_u_BackingField) == 0x20, "EventSourceAttribute.m_LocalizationResources_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
