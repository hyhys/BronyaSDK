#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUPEXTRAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE9478D0)

namespace RPG::Client {
namespace offsets {
struct MapDef__ActiveHoyoGroupExtraInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64671u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InitServerGroupInfo = 0x10u;
    static constexpr ::std::size_t kField_RefreshServerGroupInfo = 0x18u;
    static constexpr ::std::size_t kField_ActiveSubMissionID = 0x20u;
    static constexpr ::std::size_t kField_IsInitActiveHoyoGroup = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9478D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MapDef__ActiveHoyoGroupExtraInfo_TypeDefinitionIndex = 64671u;
#pragma pack(push, 1)
class MapDef__ActiveHoyoGroupExtraInfo : public ::Il2CppObject {
public:
    ::BFAGAEJHEJH* InitServerGroupInfo; // 0x10
    ::DKFNBJOGFME* RefreshServerGroupInfo; // 0x18
    ::System::UInt32 ActiveSubMissionID; // 0x20
    ::System::Boolean IsInitActiveHoyoGroup; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9478D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUPEXTRAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MAPDEF_ACTIVEHOYOGROUPEXTRAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MapDef__ActiveHoyoGroupExtraInfo) == 0x28, "MapDef__ActiveHoyoGroupExtraInfo size mismatch");
static_assert(offsetof(MapDef__ActiveHoyoGroupExtraInfo, InitServerGroupInfo) == 0x10, "MapDef__ActiveHoyoGroupExtraInfo.InitServerGroupInfo offset mismatch");
static_assert(offsetof(MapDef__ActiveHoyoGroupExtraInfo, RefreshServerGroupInfo) == 0x18, "MapDef__ActiveHoyoGroupExtraInfo.RefreshServerGroupInfo offset mismatch");
static_assert(offsetof(MapDef__ActiveHoyoGroupExtraInfo, ActiveSubMissionID) == 0x20, "MapDef__ActiveHoyoGroupExtraInfo.ActiveSubMissionID offset mismatch");
static_assert(offsetof(MapDef__ActiveHoyoGroupExtraInfo, IsInitActiveHoyoGroup) == 0x24, "MapDef__ActiveHoyoGroupExtraInfo.IsInitActiveHoyoGroup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
