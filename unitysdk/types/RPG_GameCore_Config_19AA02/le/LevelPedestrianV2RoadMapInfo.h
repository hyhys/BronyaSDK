#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADMAPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B48B0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADMAPINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B0860)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2RoadMapInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18099u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Roads = 0x10u;
    static constexpr ::std::size_t kField_Intersections = 0x18u;
    static constexpr ::std::size_t kField_NavMeshLinks = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B48B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B0860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2RoadMapInfo_TypeDefinitionIndex = 18099u;
#pragma pack(push, 1)
class LevelPedestrianV2RoadMapInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2RoadInfo*>* Roads; // 0x10
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2IntersectionInfo*>* Intersections; // 0x18
    ::Il2CppArray<::RPG::GameCore::NavMeshLinkInfo*>* NavMeshLinks; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B48B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADMAPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADMAPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadMapInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B0860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2RoadMapInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADMAPINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadMapInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADMAPINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2RoadMapInfo) == 0x28, "LevelPedestrianV2RoadMapInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2RoadMapInfo, Roads) == 0x10, "LevelPedestrianV2RoadMapInfo.Roads offset mismatch");
static_assert(offsetof(LevelPedestrianV2RoadMapInfo, Intersections) == 0x18, "LevelPedestrianV2RoadMapInfo.Intersections offset mismatch");
static_assert(offsetof(LevelPedestrianV2RoadMapInfo, NavMeshLinks) == 0x20, "LevelPedestrianV2RoadMapInfo.NavMeshLinks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
