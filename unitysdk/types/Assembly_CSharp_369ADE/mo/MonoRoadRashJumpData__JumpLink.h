#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROADRASH_MONOROADRASHJUMPDATA_JUMPLINK_CTOR_OFFSET UNITYSDK_OFFSET(0xF3536E0)

namespace RPG::Client::RoadRash {
namespace offsets {
struct MonoRoadRashJumpData__JumpLink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79453u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromRoad = 0x10u;
    static constexpr ::std::size_t kField_ToRoad = 0x18u;
    static constexpr ::std::size_t kField_MinLandDistance = 0x20u;
    static constexpr ::std::size_t kField_MaxLandDistance = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3536E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoRoadRashJumpData__JumpLink_TypeDefinitionIndex = 79453u;
#pragma pack(push, 1)
class MonoRoadRashJumpData__JumpLink : public ::Il2CppObject {
public:
    ::RPG::Client::TrackExtensionMonoPlugin* FromRoad; // 0x10
    ::RPG::Client::TrackExtensionMonoPlugin* ToRoad; // 0x18
    ::System::Single MinLandDistance; // 0x20
    ::System::Single MaxLandDistance; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3536E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASH_MONOROADRASHJUMPDATA_JUMPLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASH_MONOROADRASHJUMPDATA_JUMPLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoRoadRashJumpData__JumpLink) == 0x28, "MonoRoadRashJumpData__JumpLink size mismatch");
static_assert(offsetof(MonoRoadRashJumpData__JumpLink, FromRoad) == 0x10, "MonoRoadRashJumpData__JumpLink.FromRoad offset mismatch");
static_assert(offsetof(MonoRoadRashJumpData__JumpLink, ToRoad) == 0x18, "MonoRoadRashJumpData__JumpLink.ToRoad offset mismatch");
static_assert(offsetof(MonoRoadRashJumpData__JumpLink, MinLandDistance) == 0x20, "MonoRoadRashJumpData__JumpLink.MinLandDistance offset mismatch");
static_assert(offsetof(MonoRoadRashJumpData__JumpLink, MaxLandDistance) == 0x24, "MonoRoadRashJumpData__JumpLink.MaxLandDistance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::RoadRash
