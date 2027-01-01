#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SUBWAYSCHEDULEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFE84940)

namespace offsets {
struct SubwayScheduleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48967u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SubwayEnterTime = 0x10u;
    static constexpr ::std::size_t kField_SubwayExitTime = 0x14u;
    static constexpr ::std::size_t kField_MemberTypeWeightConfigs = 0x18u;
    static constexpr ::std::size_t kField_MemberAnimWeightConfigs = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE84940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SubwayScheduleData_TypeDefinitionIndex = 48967u;
#pragma pack(push, 1)
class SubwayScheduleData : public ::Il2CppObject {
public:
    using SubwayMemberTypeWeightConfig = ::SubwayScheduleData__SubwayMemberTypeWeightConfig;
    using SubwayMemberAnimWeightConfig = ::SubwayScheduleData__SubwayMemberAnimWeightConfig;
    ::System::Int32 SubwayEnterTime; // 0x10
    ::System::Int32 SubwayExitTime; // 0x14
    ::Il2CppArray<::SubwayScheduleData__SubwayMemberTypeWeightConfig>* MemberTypeWeightConfigs; // 0x18
    ::Il2CppArray<::SubwayScheduleData__SubwayMemberAnimWeightConfig>* MemberAnimWeightConfigs; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE84940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SUBWAYSCHEDULEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SUBWAYSCHEDULEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SubwayScheduleData) == 0x28, "SubwayScheduleData size mismatch");
static_assert(offsetof(SubwayScheduleData, SubwayEnterTime) == 0x10, "SubwayScheduleData.SubwayEnterTime offset mismatch");
static_assert(offsetof(SubwayScheduleData, SubwayExitTime) == 0x14, "SubwayScheduleData.SubwayExitTime offset mismatch");
static_assert(offsetof(SubwayScheduleData, MemberTypeWeightConfigs) == 0x18, "SubwayScheduleData.MemberTypeWeightConfigs offset mismatch");
static_assert(offsetof(SubwayScheduleData, MemberAnimWeightConfigs) == 0x20, "SubwayScheduleData.MemberAnimWeightConfigs offset mismatch");
UNITYSDK_DIAG_POP
