#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"
#include "unitysdk/types/mscorlib_137265/ev/EventActivityOptions.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventLevel.h"
#include "unitysdk/types/mscorlib_137265/ev/EventOpcode.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTask.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1A0430)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_EVENTID_OFFSET UNITYSDK_OFFSET(0x1E1A0440)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_EVENTID_OFFSET UNITYSDK_OFFSET(0x1E1A0450)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E1A0460)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E1A0470)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0x1E1A0480)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_OPCODE_OFFSET UNITYSDK_OFFSET(0x1E1A0490)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_OPCODE_OFFSET UNITYSDK_OFFSET(0x1E1A04A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_ISOPCODESET_OFFSET UNITYSDK_OFFSET(0x1E1A04B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_TASK_OFFSET UNITYSDK_OFFSET(0x1E1A04C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_TASK_OFFSET UNITYSDK_OFFSET(0x1E1A04D0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x1E1A04E0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E1A04F0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_MESSAGE_OFFSET UNITYSDK_OFFSET(0x1E1A0500)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_TAGS_OFFSET UNITYSDK_OFFSET(0x1E1A0510)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_ACTIVITYOPTIONS_OFFSET UNITYSDK_OFFSET(0x1E1A0520)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_ACTIVITYOPTIONS_OFFSET UNITYSDK_OFFSET(0x1E1A0530)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1693u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Message_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Task_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Tags_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_Version_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_opcodeSet = 0x21u;
    static constexpr ::std::size_t kField_m_ActivityOptions_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_EventId_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Keywords_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_opcode = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1A0430u;
    static constexpr ::std::uintptr_t kRva_get_EventId = 0x1E1A0440u;
    static constexpr ::std::uintptr_t kRva_set_EventId = 0x1E1A0450u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1E1A0460u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x1E1A0470u;
    static constexpr ::std::uintptr_t kRva_get_Keywords = 0x1E1A0480u;
    static constexpr ::std::uintptr_t kRva_get_Opcode = 0x1E1A0490u;
    static constexpr ::std::uintptr_t kRva_set_Opcode = 0x1E1A04A0u;
    static constexpr ::std::uintptr_t kRva_get_IsOpcodeSet = 0x1E1A04B0u;
    static constexpr ::std::uintptr_t kRva_get_Task = 0x1E1A04C0u;
    static constexpr ::std::uintptr_t kRva_set_Task = 0x1E1A04D0u;
    static constexpr ::std::uintptr_t kRva_get_Version = 0x1E1A04E0u;
    static constexpr ::std::uintptr_t kRva_get_Message = 0x1E1A04F0u;
    static constexpr ::std::uintptr_t kRva_set_Message = 0x1E1A0500u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0x1E1A0510u;
    static constexpr ::std::uintptr_t kRva_get_ActivityOptions = 0x1E1A0520u;
    static constexpr ::std::uintptr_t kRva_set_ActivityOptions = 0x1E1A0530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventAttribute_TypeDefinitionIndex = 1693u;
#pragma pack(push, 1)
class EventAttribute : public ::System::Attribute {
public:
    ::System::String* m_Message_k_u_BackingField; // 0x10
    ::System::Diagnostics::Tracing::EventTask m_Task_k_u_BackingField; // 0x18
    ::System::Diagnostics::Tracing::EventTags m_Tags_k_u_BackingField; // 0x1C
    ::System::Byte m_Version_k_u_BackingField; // 0x20
    ::System::Boolean m_opcodeSet; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Diagnostics::Tracing::EventActivityOptions m_ActivityOptions_k_u_BackingField; // 0x24
    ::System::Int32 m_EventId_k_u_BackingField; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::System::Diagnostics::Tracing::EventKeywords m_Keywords_k_u_BackingField; // 0x30
    ::System::Diagnostics::Tracing::EventLevel m_Level_k_u_BackingField; // 0x38
    ::System::Diagnostics::Tracing::EventOpcode m_opcode; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1A0430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EventId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EventId { static constexpr ::std::uintptr_t rva = 0x1E1A0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EventId"; using Fn = Fn_get_EventId; };
    ::System::Int32 get_EventId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_EVENTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_EVENTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EventId = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EventId { static constexpr ::std::uintptr_t rva = 0x1E1A0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EventId"; using Fn = Fn_set_EventId; };
    ::System::Void set_EventId(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_EVENTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_EVENTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1E1A0460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Diagnostics::Tracing::EventLevel get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventLevel, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x1E1A0470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::Diagnostics::Tracing::EventLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Keywords = ::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*);
    struct Hook_get_Keywords { static constexpr ::std::uintptr_t rva = 0x1E1A0480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Keywords"; using Fn = Fn_get_Keywords; };
    ::System::Diagnostics::Tracing::EventKeywords get_Keywords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_KEYWORDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventKeywords (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_KEYWORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Opcode = ::System::Diagnostics::Tracing::EventOpcode (*)(void*, const ::MethodInfo*);
    struct Hook_get_Opcode { static constexpr ::std::uintptr_t rva = 0x1E1A0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Opcode"; using Fn = Fn_get_Opcode; };
    ::System::Diagnostics::Tracing::EventOpcode get_Opcode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_OPCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventOpcode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_OPCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Opcode = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventOpcode, const ::MethodInfo*);
    struct Hook_set_Opcode { static constexpr ::std::uintptr_t rva = 0x1E1A04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Opcode"; using Fn = Fn_set_Opcode; };
    ::System::Void set_Opcode(::System::Diagnostics::Tracing::EventOpcode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_OPCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventOpcode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_OPCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOpcodeSet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOpcodeSet { static constexpr ::std::uintptr_t rva = 0x1E1A04B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOpcodeSet"; using Fn = Fn_get_IsOpcodeSet; };
    ::System::Boolean get_IsOpcodeSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_ISOPCODESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_ISOPCODESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Task = ::System::Diagnostics::Tracing::EventTask (*)(void*, const ::MethodInfo*);
    struct Hook_get_Task { static constexpr ::std::uintptr_t rva = 0x1E1A04C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Task"; using Fn = Fn_get_Task; };
    ::System::Diagnostics::Tracing::EventTask get_Task(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_TASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_TASK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Task = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventTask, const ::MethodInfo*);
    struct Hook_set_Task { static constexpr ::std::uintptr_t rva = 0x1E1A04D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Task"; using Fn = Fn_set_Task; };
    ::System::Void set_Task(::System::Diagnostics::Tracing::EventTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_TASK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_TASK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Version = ::System::Byte (*)(void*, const ::MethodInfo*);
    struct Hook_get_Version { static constexpr ::std::uintptr_t rva = 0x1E1A04E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Version"; using Fn = Fn_get_Version; };
    ::System::Byte get_Version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_VERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Byte (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Message = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Message { static constexpr ::std::uintptr_t rva = 0x1E1A04F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Message"; using Fn = Fn_get_Message; };
    ::System::String* get_Message(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_MESSAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_MESSAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Message = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Message { static constexpr ::std::uintptr_t rva = 0x1E1A0500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Message"; using Fn = Fn_set_Message; };
    ::System::Void set_Message(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_MESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_MESSAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tags = ::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0x1E1A0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::System::Diagnostics::Tracing::EventTags get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_TAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventTags (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivityOptions = ::System::Diagnostics::Tracing::EventActivityOptions (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivityOptions { static constexpr ::std::uintptr_t rva = 0x1E1A0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivityOptions"; using Fn = Fn_get_ActivityOptions; };
    ::System::Diagnostics::Tracing::EventActivityOptions get_ActivityOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_ACTIVITYOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventActivityOptions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_GET_ACTIVITYOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivityOptions = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventActivityOptions, const ::MethodInfo*);
    struct Hook_set_ActivityOptions { static constexpr ::std::uintptr_t rva = 0x1E1A0530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivityOptions"; using Fn = Fn_set_ActivityOptions; };
    ::System::Void set_ActivityOptions(::System::Diagnostics::Tracing::EventActivityOptions a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_ACTIVITYOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventActivityOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTATTRIBUTE_SET_ACTIVITYOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventAttribute) == 0x40, "EventAttribute size mismatch");
static_assert(offsetof(EventAttribute, m_Message_k_u_BackingField) == 0x10, "EventAttribute.m_Message_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_Task_k_u_BackingField) == 0x18, "EventAttribute.m_Task_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_Tags_k_u_BackingField) == 0x1C, "EventAttribute.m_Tags_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_Version_k_u_BackingField) == 0x20, "EventAttribute.m_Version_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_opcodeSet) == 0x21, "EventAttribute.m_opcodeSet offset mismatch");
static_assert(offsetof(EventAttribute, m_ActivityOptions_k_u_BackingField) == 0x24, "EventAttribute.m_ActivityOptions_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_EventId_k_u_BackingField) == 0x28, "EventAttribute.m_EventId_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_Keywords_k_u_BackingField) == 0x30, "EventAttribute.m_Keywords_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_Level_k_u_BackingField) == 0x38, "EventAttribute.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(EventAttribute, m_opcode) == 0x3C, "EventAttribute.m_opcode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
