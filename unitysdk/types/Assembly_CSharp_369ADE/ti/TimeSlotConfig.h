#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define TIMESLOTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFECF240)
#define TIMESLOTCONFIG_GPJFDBAGLBK_OFFSET UNITYSDK_OFFSET(0xFECF170)

namespace offsets {
struct TimeSlotConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48966u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SlotName = 0x10u;
    static constexpr ::std::size_t kField_StartTimeInMinutes = 0x18u;
    static constexpr ::std::size_t kField_EndTimeInMinutes = 0x1Cu;
    static constexpr ::std::size_t kField_MemberTypeWeightConfigs = 0x20u;
    static constexpr ::std::size_t kField_MemberAnimWeightConfigs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFECF240u;
    static constexpr ::std::uintptr_t kRva_GPJFDBAGLBK = 0xFECF170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSlotConfig_TypeDefinitionIndex = 48966u;
#pragma pack(push, 1)
class TimeSlotConfig : public ::Il2CppObject {
public:
    ::System::String* SlotName; // 0x10
    ::System::Int32 StartTimeInMinutes; // 0x18
    ::System::Int32 EndTimeInMinutes; // 0x1C
    ::Il2CppList<::SubwayScheduleData__SubwayMemberTypeWeightConfig>* MemberTypeWeightConfigs; // 0x20
    ::Il2CppList<::SubwayScheduleData__SubwayMemberAnimWeightConfig>* MemberAnimWeightConfigs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFECF240u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TIMESLOTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TIMESLOTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GPJFDBAGLBK = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GPJFDBAGLBK { static constexpr ::std::uintptr_t rva = 0xFECF170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJFDBAGLBK"; using Fn = Fn_GPJFDBAGLBK; };
    ::System::String* GPJFDBAGLBK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TIMESLOTCONFIG_GPJFDBAGLBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TIMESLOTCONFIG_GPJFDBAGLBK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSlotConfig) == 0x30, "TimeSlotConfig size mismatch");
static_assert(offsetof(TimeSlotConfig, SlotName) == 0x10, "TimeSlotConfig.SlotName offset mismatch");
static_assert(offsetof(TimeSlotConfig, StartTimeInMinutes) == 0x18, "TimeSlotConfig.StartTimeInMinutes offset mismatch");
static_assert(offsetof(TimeSlotConfig, EndTimeInMinutes) == 0x1C, "TimeSlotConfig.EndTimeInMinutes offset mismatch");
static_assert(offsetof(TimeSlotConfig, MemberTypeWeightConfigs) == 0x20, "TimeSlotConfig.MemberTypeWeightConfigs offset mismatch");
static_assert(offsetof(TimeSlotConfig, MemberAnimWeightConfigs) == 0x28, "TimeSlotConfig.MemberAnimWeightConfigs offset mismatch");
UNITYSDK_DIAG_POP
