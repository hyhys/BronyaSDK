#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ENTITYTIMELINECONTROLTRACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE1534A0)
#define RPG_CLIENT_ENTITYTIMELINECONTROLTRACKINFO_PAKPBDDBLII_OFFSET UNITYSDK_OFFSET(0xE153320)

namespace RPG::Client {
namespace offsets {
struct EntityTimelineControlTrackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66397u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropID = 0x10u;
    static constexpr ::std::size_t kField_EntityTimelineControlNodes = 0x18u;
    static constexpr ::std::size_t kField_TimeRewindPathRuntimes = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE1534A0u;
    static constexpr ::std::uintptr_t kRva_PAKPBDDBLII = 0xE153320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityTimelineControlTrackInfo_TypeDefinitionIndex = 66397u;
#pragma pack(push, 1)
class EntityTimelineControlTrackInfo : public ::Il2CppObject {
public:
    ::System::UInt32 PropID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::Client::EntityTimelineControlNode*>* EntityTimelineControlNodes; // 0x18
    ::Il2CppArray<::RPG::Client::TimeRewindPathRuntime*>* TimeRewindPathRuntimes; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE1534A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYTIMELINECONTROLTRACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYTIMELINECONTROLTRACKINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PAKPBDDBLII = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PAKPBDDBLII { static constexpr ::std::uintptr_t rva = 0xE153320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PAKPBDDBLII"; using Fn = Fn_PAKPBDDBLII; };
    ::System::Void PAKPBDDBLII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ENTITYTIMELINECONTROLTRACKINFO_PAKPBDDBLII_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ENTITYTIMELINECONTROLTRACKINFO_PAKPBDDBLII_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityTimelineControlTrackInfo) == 0x28, "EntityTimelineControlTrackInfo size mismatch");
static_assert(offsetof(EntityTimelineControlTrackInfo, PropID) == 0x10, "EntityTimelineControlTrackInfo.PropID offset mismatch");
static_assert(offsetof(EntityTimelineControlTrackInfo, EntityTimelineControlNodes) == 0x18, "EntityTimelineControlTrackInfo.EntityTimelineControlNodes offset mismatch");
static_assert(offsetof(EntityTimelineControlTrackInfo, TimeRewindPathRuntimes) == 0x20, "EntityTimelineControlTrackInfo.TimeRewindPathRuntimes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
