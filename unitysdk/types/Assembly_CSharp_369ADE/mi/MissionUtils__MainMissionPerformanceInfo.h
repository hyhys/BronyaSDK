#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MISSIONUTILS_MAINMISSIONPERFORMANCEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEB5CBA0)

namespace RPG::Client {
namespace offsets {
struct MissionUtils__MainMissionPerformanceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69320u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_performanceSortedItem = 0x10u;
    static constexpr ::std::size_t kField_subMissionID = 0x18u;
    static constexpr ::std::size_t kField_mainMissionID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB5CBA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MissionUtils__MainMissionPerformanceInfo_TypeDefinitionIndex = 69320u;
#pragma pack(push, 1)
class MissionUtils__MainMissionPerformanceInfo : public ::Il2CppObject {
public:
    ::RPG::GameCore::PerformanceSortedItem* performanceSortedItem; // 0x10
    ::System::UInt32 subMissionID; // 0x18
    ::System::UInt32 mainMissionID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB5CBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MISSIONUTILS_MAINMISSIONPERFORMANCEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MISSIONUTILS_MAINMISSIONPERFORMANCEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MissionUtils__MainMissionPerformanceInfo) == 0x20, "MissionUtils__MainMissionPerformanceInfo size mismatch");
static_assert(offsetof(MissionUtils__MainMissionPerformanceInfo, performanceSortedItem) == 0x10, "MissionUtils__MainMissionPerformanceInfo.performanceSortedItem offset mismatch");
static_assert(offsetof(MissionUtils__MainMissionPerformanceInfo, subMissionID) == 0x18, "MissionUtils__MainMissionPerformanceInfo.subMissionID offset mismatch");
static_assert(offsetof(MissionUtils__MainMissionPerformanceInfo, mainMissionID) == 0x1C, "MissionUtils__MainMissionPerformanceInfo.mainMissionID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
