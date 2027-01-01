#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventActivityOptions.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x3EBC380)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_OPCODE_OFFSET UNITYSDK_OFFSET(0x3EBC3E0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_KEYWORDS_OFFSET UNITYSDK_OFFSET(0x3EBC440)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSourceOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1604u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_keywords = 0x0u;
    static constexpr ::std::size_t kField_tags = 0x8u;
    static constexpr ::std::size_t kField_activityOptions = 0xCu;
    static constexpr ::std::size_t kField_level = 0x10u;
    static constexpr ::std::size_t kField_opcode = 0x11u;
    static constexpr ::std::size_t kField_valuesSet = 0x12u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0x3EBC380u;
    static constexpr ::std::uintptr_t kRva_set_Opcode = 0x3EBC3E0u;
    static constexpr ::std::uintptr_t kRva_set_Keywords = 0x3EBC440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSourceOptions_TypeDefinitionIndex = 1604u;
#pragma pack(push, 1)
struct EventSourceOptions {
    ::System::Diagnostics::Tracing::EventKeywords keywords; // 0x0
    ::System::Diagnostics::Tracing::EventTags tags; // 0x8
    ::System::Diagnostics::Tracing::EventActivityOptions activityOptions; // 0xC
    ::System::Byte level; // 0x10
    ::System::Byte opcode; // 0x11
    ::System::Byte valuesSet; // 0x12
    ::std::uint8_t _tail_pad_0x13[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_set_Level = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventLevel, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0x3EBC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::Diagnostics::Tracing::EventLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Opcode = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventOpcode, const ::MethodInfo*);
    struct Hook_set_Opcode { static constexpr ::std::uintptr_t rva = 0x3EBC3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Opcode"; using Fn = Fn_set_Opcode; };
    ::System::Void set_Opcode(::System::Diagnostics::Tracing::EventOpcode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_OPCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventOpcode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_OPCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_set_Keywords = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*);
    struct Hook_set_Keywords { static constexpr ::std::uintptr_t rva = 0x3EBC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Keywords"; using Fn = Fn_set_Keywords; };
    ::System::Void set_Keywords(::System::Diagnostics::Tracing::EventKeywords a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_KEYWORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCEOPTIONS_SET_KEYWORDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSourceOptions) == 0x18, "EventSourceOptions size mismatch");
static_assert(offsetof(EventSourceOptions, keywords) == 0x0, "EventSourceOptions.keywords offset mismatch");
static_assert(offsetof(EventSourceOptions, tags) == 0x8, "EventSourceOptions.tags offset mismatch");
static_assert(offsetof(EventSourceOptions, activityOptions) == 0xC, "EventSourceOptions.activityOptions offset mismatch");
static_assert(offsetof(EventSourceOptions, level) == 0x10, "EventSourceOptions.level offset mismatch");
static_assert(offsetof(EventSourceOptions, opcode) == 0x11, "EventSourceOptions.opcode offset mismatch");
static_assert(offsetof(EventSourceOptions, valuesSet) == 0x12, "EventSourceOptions.valuesSet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
