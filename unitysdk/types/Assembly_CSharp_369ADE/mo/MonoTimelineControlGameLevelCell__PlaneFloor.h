#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoTimelineControlGameLevelCell__FloorConfi.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_PLANEFLOOR_CTOR_OFFSET UNITYSDK_OFFSET(0xEC73FC0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelCell__PlaneFloor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62882u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC73FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelCell__PlaneFloor_TypeDefinitionIndex = 62882u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelCell__PlaneFloor : public ::RPG::Client::MonoTimelineControlGameLevelCell__FloorConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC73FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_PLANEFLOOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_PLANEFLOOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelCell__PlaneFloor) == 0x10, "MonoTimelineControlGameLevelCell__PlaneFloor size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
