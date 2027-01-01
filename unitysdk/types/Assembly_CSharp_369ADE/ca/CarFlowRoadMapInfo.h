#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CARFLOWROADMAPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF318840)

namespace offsets {
struct CarFlowRoadMapInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48948u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Roads = 0x10u;
    static constexpr ::std::size_t kField_Intersections = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF318840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CarFlowRoadMapInfo_TypeDefinitionIndex = 48948u;
#pragma pack(push, 1)
class CarFlowRoadMapInfo : public ::Il2CppObject {
public:
    ::Il2CppArray<::CarFlowRoad*>* Roads; // 0x10
    ::Il2CppArray<::CarFlowIntersection*>* Intersections; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF318840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CARFLOWROADMAPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CARFLOWROADMAPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CarFlowRoadMapInfo) == 0x20, "CarFlowRoadMapInfo size mismatch");
static_assert(offsetof(CarFlowRoadMapInfo, Roads) == 0x10, "CarFlowRoadMapInfo.Roads offset mismatch");
static_assert(offsetof(CarFlowRoadMapInfo, Intersections) == 0x18, "CarFlowRoadMapInfo.Intersections offset mismatch");
UNITYSDK_DIAG_POP
