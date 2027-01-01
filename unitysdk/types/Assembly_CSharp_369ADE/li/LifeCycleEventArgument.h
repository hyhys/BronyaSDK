#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LifeCycleEventType.h"

#define RPGTOOLS_TIMELINE_LIFECYCLEEVENTARGUMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xFDB52D0)

namespace RPGTools::Timeline {
namespace offsets {
struct LifeCycleEventArgument_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50041u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventType = 0x10u;
    static constexpr ::std::size_t kField_IntValues = 0x18u;
    static constexpr ::std::size_t kField_FloatValues = 0x20u;
    static constexpr ::std::size_t kField_StringValues = 0x28u;
    static constexpr ::std::size_t kField_BoolValues = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFDB52D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LifeCycleEventArgument_TypeDefinitionIndex = 50041u;
#pragma pack(push, 1)
class LifeCycleEventArgument : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::LifeCycleEventType EventType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::System::Int32>* IntValues; // 0x18
    ::Il2CppArray<::System::Single>* FloatValues; // 0x20
    ::Il2CppArray<::System::String*>* StringValues; // 0x28
    ::Il2CppArray<::System::Boolean>* BoolValues; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFDB52D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_LIFECYCLEEVENTARGUMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_LIFECYCLEEVENTARGUMENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LifeCycleEventArgument) == 0x38, "LifeCycleEventArgument size mismatch");
static_assert(offsetof(LifeCycleEventArgument, EventType) == 0x10, "LifeCycleEventArgument.EventType offset mismatch");
static_assert(offsetof(LifeCycleEventArgument, IntValues) == 0x18, "LifeCycleEventArgument.IntValues offset mismatch");
static_assert(offsetof(LifeCycleEventArgument, FloatValues) == 0x20, "LifeCycleEventArgument.FloatValues offset mismatch");
static_assert(offsetof(LifeCycleEventArgument, StringValues) == 0x28, "LifeCycleEventArgument.StringValues offset mismatch");
static_assert(offsetof(LifeCycleEventArgument, BoolValues) == 0x30, "LifeCycleEventArgument.BoolValues offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
