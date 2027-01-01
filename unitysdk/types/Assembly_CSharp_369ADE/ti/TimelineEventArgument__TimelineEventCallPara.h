#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ti/TimelineEventArgument__ParamType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_TIMELINEEVENTCALLPARAM_CTOR_OFFSET UNITYSDK_OFFSET(0xFE3F310)

namespace RPGTools::Timeline {
namespace offsets {
struct TimelineEventArgument__TimelineEventCallParam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50335u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_ParamName = 0x18u;
    static constexpr ::std::size_t kField_StrValue = 0x20u;
    static constexpr ::std::size_t kField_FloatValue = 0x28u;
    static constexpr ::std::size_t kField_IntValue = 0x2Cu;
    static constexpr ::std::size_t kField_Vector3Value = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE3F310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimelineEventArgument__TimelineEventCallParam_TypeDefinitionIndex = 50335u;
#pragma pack(push, 1)
class TimelineEventArgument__TimelineEventCallParam : public ::Il2CppObject {
public:
    ::RPGTools::Timeline::TimelineEventArgument__ParamType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ParamName; // 0x18
    ::System::String* StrValue; // 0x20
    ::System::Single FloatValue; // 0x28
    ::System::Int32 IntValue; // 0x2C
    ::UnityEngine::Vector3 Vector3Value; // 0x30
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE3F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_TIMELINEEVENTCALLPARAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_TIMELINEEVENTARGUMENT_TIMELINEEVENTCALLPARAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimelineEventArgument__TimelineEventCallParam) == 0x40, "TimelineEventArgument__TimelineEventCallParam size mismatch");
static_assert(offsetof(TimelineEventArgument__TimelineEventCallParam, Type) == 0x10, "TimelineEventArgument__TimelineEventCallParam.Type offset mismatch");
static_assert(offsetof(TimelineEventArgument__TimelineEventCallParam, ParamName) == 0x18, "TimelineEventArgument__TimelineEventCallParam.ParamName offset mismatch");
static_assert(offsetof(TimelineEventArgument__TimelineEventCallParam, StrValue) == 0x20, "TimelineEventArgument__TimelineEventCallParam.StrValue offset mismatch");
static_assert(offsetof(TimelineEventArgument__TimelineEventCallParam, FloatValue) == 0x28, "TimelineEventArgument__TimelineEventCallParam.FloatValue offset mismatch");
static_assert(offsetof(TimelineEventArgument__TimelineEventCallParam, IntValue) == 0x2C, "TimelineEventArgument__TimelineEventCallParam.IntValue offset mismatch");
static_assert(offsetof(TimelineEventArgument__TimelineEventCallParam, Vector3Value) == 0x30, "TimelineEventArgument__TimelineEventCallParam.Vector3Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
