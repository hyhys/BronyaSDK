#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventLevel.h"
#include "unitysdk/types/mscorlib_137265/ev/EventOpcode.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1A0640)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E1A0650)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_OPCODE_OFFSET UNITYSDK_OFFSET(0x1E1A0660)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0x1E1A0670)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x1E1A0680)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventDataAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1597u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Keywords_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_level = 0x20u;
    static constexpr ::std::size_t kField_opcode = 0x24u;
    static constexpr ::std::size_t kField_m_Tags_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1A0640u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1E1A0650u;
    static constexpr ::std::uintptr_t kRva_get_Opcode = 0x1E1A0660u;
    static constexpr ::std::uintptr_t kRva_get_Keywords = 0x1E1A0670u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0x1E1A0680u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventDataAttribute_TypeDefinitionIndex = 1597u;
#pragma pack(push, 1)
class EventDataAttribute : public ::System::Attribute {
public:
    ::System::String* m_Name_k_u_BackingField; // 0x10
    ::System::Diagnostics::Tracing::EventKeywords m_Keywords_k_u_BackingField; // 0x18
    ::System::Diagnostics::Tracing::EventLevel level; // 0x20
    ::System::Diagnostics::Tracing::EventOpcode opcode; // 0x24
    ::System::Diagnostics::Tracing::EventTags m_Tags_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1A0640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Level = ::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1E1A0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Diagnostics::Tracing::EventLevel get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opcode = ::System::Diagnostics::Tracing::EventOpcode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opcode { static constexpr ::std::uintptr_t rva = 0x1E1A0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opcode"; using Fn = Fn_get_Opcode; };
    ::System::Diagnostics::Tracing::EventOpcode get_Opcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_OPCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventOpcode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_OPCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Keywords = ::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keywords { static constexpr ::std::uintptr_t rva = 0x1E1A0670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keywords"; using Fn = Fn_get_Keywords; };
    ::System::Diagnostics::Tracing::EventKeywords get_Keywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_KEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_KEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Tags = ::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0x1E1A0680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::System::Diagnostics::Tracing::EventTags get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_TAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTDATAATTRIBUTE_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventDataAttribute) == 0x30, "EventDataAttribute size mismatch");
static_assert(offsetof(EventDataAttribute, m_Name_k_u_BackingField) == 0x10, "EventDataAttribute.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(EventDataAttribute, m_Keywords_k_u_BackingField) == 0x18, "EventDataAttribute.m_Keywords_k_u_BackingField offset mismatch");
static_assert(offsetof(EventDataAttribute, level) == 0x20, "EventDataAttribute.level offset mismatch");
static_assert(offsetof(EventDataAttribute, opcode) == 0x24, "EventDataAttribute.opcode offset mismatch");
static_assert(offsetof(EventDataAttribute, m_Tags_k_u_BackingField) == 0x28, "EventDataAttribute.m_Tags_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
