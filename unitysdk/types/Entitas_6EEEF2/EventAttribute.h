#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Entitas_6EEEF2/EventTarget.h"
#include "unitysdk/types/Entitas_6EEEF2/EventType.h"
#include "unitysdk/types/mscorlib_137265/at/Attribute.h"

#define ENTITAS_CODEGENERATION_ATTRIBUTES_EVENTATTRIBUTE_CTOR_OFFSET UNITYSDK_OFFSET(0x17E96330)

namespace Entitas::CodeGeneration::Attributes {
namespace offsets {
struct EventAttribute_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10219u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eventTarget = 0x10u;
    static constexpr ::std::size_t kField_priority = 0x14u;
    static constexpr ::std::size_t kField_eventType = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E96330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventAttribute_TypeDefinitionIndex = 10219u;
#pragma pack(push, 1)
class EventAttribute : public ::System::Attribute {
public:
    ::Entitas::CodeGeneration::Attributes::EventTarget eventTarget; // 0x10
    ::System::Int32 priority; // 0x14
    ::Entitas::CodeGeneration::Attributes::EventType eventType; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Entitas::CodeGeneration::Attributes::EventTarget, ::Entitas::CodeGeneration::Attributes::EventType, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E96330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Entitas::CodeGeneration::Attributes::EventTarget a1, ::Entitas::CodeGeneration::Attributes::EventType a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENTITAS_CODEGENERATION_ATTRIBUTES_EVENTATTRIBUTE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Entitas::CodeGeneration::Attributes::EventTarget, ::Entitas::CodeGeneration::Attributes::EventType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENTITAS_CODEGENERATION_ATTRIBUTES_EVENTATTRIBUTE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventAttribute) == 0x20, "EventAttribute size mismatch");
static_assert(offsetof(EventAttribute, eventTarget) == 0x10, "EventAttribute.eventTarget offset mismatch");
static_assert(offsetof(EventAttribute, priority) == 0x14, "EventAttribute.priority offset mismatch");
static_assert(offsetof(EventAttribute, eventType) == 0x18, "EventAttribute.eventType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Entitas::CodeGeneration::Attributes
