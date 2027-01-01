#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventActivityOptions.h"
#include "unitysdk/types/mscorlib_137265/ev/EventDescriptor.h"
#include "unitysdk/types/mscorlib_137265/ev/EventTags.h"

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSource__EventMetadata_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1666u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Descriptor = 0x0u;
    static constexpr ::std::size_t kField_Tags = 0x10u;
    static constexpr ::std::size_t kField_EnabledForAnyListener = 0x14u;
    static constexpr ::std::size_t kField_EnabledForETW = 0x15u;
    static constexpr ::std::size_t kField_HasRelatedActivityID = 0x16u;
    static constexpr ::std::size_t kField_TriggersActivityTracking = 0x17u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Message = 0x20u;
    static constexpr ::std::size_t kField_Parameters = 0x28u;
    static constexpr ::std::size_t kField_TraceLoggingEventTypes = 0x30u;
    static constexpr ::std::size_t kField_ActivityOptions = 0x38u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSource__EventMetadata_TypeDefinitionIndex = 1666u;
#pragma pack(push, 1)
struct EventSource__EventMetadata {
    ::System::Diagnostics::Tracing::EventDescriptor Descriptor; // 0x0
    ::System::Diagnostics::Tracing::EventTags Tags; // 0x10
    ::System::Boolean EnabledForAnyListener; // 0x14
    ::System::Boolean EnabledForETW; // 0x15
    ::System::Boolean HasRelatedActivityID; // 0x16
    ::System::Byte TriggersActivityTracking; // 0x17
    ::System::String* Name; // 0x18
    ::System::String* Message; // 0x20
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* Parameters; // 0x28
    ::System::Diagnostics::Tracing::TraceLoggingEventTypes* TraceLoggingEventTypes; // 0x30
    ::System::Diagnostics::Tracing::EventActivityOptions ActivityOptions; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSource__EventMetadata) == 0x40, "EventSource__EventMetadata size mismatch");
static_assert(offsetof(EventSource__EventMetadata, Descriptor) == 0x0, "EventSource__EventMetadata.Descriptor offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, Tags) == 0x10, "EventSource__EventMetadata.Tags offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, EnabledForAnyListener) == 0x14, "EventSource__EventMetadata.EnabledForAnyListener offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, EnabledForETW) == 0x15, "EventSource__EventMetadata.EnabledForETW offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, HasRelatedActivityID) == 0x16, "EventSource__EventMetadata.HasRelatedActivityID offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, TriggersActivityTracking) == 0x17, "EventSource__EventMetadata.TriggersActivityTracking offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, Name) == 0x18, "EventSource__EventMetadata.Name offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, Message) == 0x20, "EventSource__EventMetadata.Message offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, Parameters) == 0x28, "EventSource__EventMetadata.Parameters offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, TraceLoggingEventTypes) == 0x30, "EventSource__EventMetadata.TraceLoggingEventTypes offset mismatch");
static_assert(offsetof(EventSource__EventMetadata, ActivityOptions) == 0x38, "EventSource__EventMetadata.ActivityOptions offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
