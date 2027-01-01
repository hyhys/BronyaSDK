#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ev/EventFieldFormat.h"
#include "unitysdk/types/mscorlib_137265/ev/EventFieldTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x1E1A0B90)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1A0BA0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_FORMAT_OFFSET UNITYSDK_OFFSET(0x1E1A0BB0)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventFieldAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1599u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Format_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Tags_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0x1E1A0B90u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1A0BA0u;
    static constexpr ::std::uintptr_t kRva_get_Format = 0x1E1A0BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventFieldAttribute_TypeDefinitionIndex = 1599u;
#pragma pack(push, 1)
class EventFieldAttribute : public ::System::Attribute {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::Diagnostics::Tracing::EventFieldFormat m_Format_k_u_BackingField; // 0x18
    ::System::Diagnostics::Tracing::EventFieldTags m_Tags_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Tags = ::System::Diagnostics::Tracing::EventFieldTags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0x1E1A0B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::System::Diagnostics::Tracing::EventFieldTags get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_TAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventFieldTags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1A0BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Format = ::System::Diagnostics::Tracing::EventFieldFormat (*)(void*, const ::MethodInfo*);
    struct Hook_get_Format { static constexpr ::std::uintptr_t rva = 0x1E1A0BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Format"; using Fn = Fn_get_Format; };
    ::System::Diagnostics::Tracing::EventFieldFormat get_Format(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_FORMAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventFieldFormat (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTFIELDATTRIBUTE_GET_FORMAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventFieldAttribute) == 0x20, "EventFieldAttribute size mismatch");
static_assert(offsetof(EventFieldAttribute, m_Name_k_u_BackingField) == 0x10, "EventFieldAttribute.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(EventFieldAttribute, m_Format_k_u_BackingField) == 0x18, "EventFieldAttribute.m_Format_k_u_BackingField offset mismatch");
static_assert(offsetof(EventFieldAttribute, m_Tags_k_u_BackingField) == 0x1C, "EventFieldAttribute.m_Tags_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
