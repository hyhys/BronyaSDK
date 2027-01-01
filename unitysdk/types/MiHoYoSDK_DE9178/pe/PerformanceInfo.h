#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"

#define MIHOYO_SDK_PERFORMANCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF50EC0)

namespace MiHoYo::SDK {
namespace offsets {
struct PerformanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7933u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startAppMem = 0x10u;
    static constexpr ::std::size_t kField_endAppMem = 0x14u;
    static constexpr ::std::size_t kField_actionName = 0x18u;
    static constexpr ::std::size_t kField_actionType = 0x20u;
    static constexpr ::std::size_t kField_endType = 0x28u;
    static constexpr ::std::size_t kField_time_ = 0x30u;
    static constexpr ::std::size_t kField_performanceType = 0x38u;
    static constexpr ::std::size_t kField_eventId = 0x40u;
    static constexpr ::std::size_t kField_startTime = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF50EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerformanceInfo_TypeDefinitionIndex = 7933u;
#pragma pack(push, 1)
class PerformanceInfo : public ::Il2CppObject {
public:
    ::System::Int32 startAppMem; // 0x10
    ::System::Int32 endAppMem; // 0x14
    ::System::String* actionName; // 0x18
    ::System::String* actionType; // 0x20
    ::System::String* endType; // 0x28
    ::System::Int32 time_; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::System::String* performanceType; // 0x38
    ::System::String* eventId; // 0x40
    ::System::DateTime startTime; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF50EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PERFORMANCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PERFORMANCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerformanceInfo) == 0x50, "PerformanceInfo size mismatch");
static_assert(offsetof(PerformanceInfo, startAppMem) == 0x10, "PerformanceInfo.startAppMem offset mismatch");
static_assert(offsetof(PerformanceInfo, endAppMem) == 0x14, "PerformanceInfo.endAppMem offset mismatch");
static_assert(offsetof(PerformanceInfo, actionName) == 0x18, "PerformanceInfo.actionName offset mismatch");
static_assert(offsetof(PerformanceInfo, actionType) == 0x20, "PerformanceInfo.actionType offset mismatch");
static_assert(offsetof(PerformanceInfo, endType) == 0x28, "PerformanceInfo.endType offset mismatch");
static_assert(offsetof(PerformanceInfo, time_) == 0x30, "PerformanceInfo.time_ offset mismatch");
static_assert(offsetof(PerformanceInfo, performanceType) == 0x38, "PerformanceInfo.performanceType offset mismatch");
static_assert(offsetof(PerformanceInfo, eventId) == 0x40, "PerformanceInfo.eventId offset mismatch");
static_assert(offsetof(PerformanceInfo, startTime) == 0x48, "PerformanceInfo.startTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
