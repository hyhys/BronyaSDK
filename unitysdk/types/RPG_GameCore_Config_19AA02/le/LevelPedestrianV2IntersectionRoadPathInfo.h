#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONROADPATHINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B3E80)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONROADPATHINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B3D70)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionRoadPathInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18082u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadEntryA = 0x10u;
    static constexpr ::std::size_t kField_RoadEntryB = 0x18u;
    static constexpr ::std::size_t kField_ConnectPoints = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B3E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B3D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionRoadPathInfo_TypeDefinitionIndex = 18082u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionRoadPathInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* RoadEntryA; // 0x10
    ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* RoadEntryB; // 0x18
    ::Il2CppArray<::RPG::MVector3>* ConnectPoints; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONROADPATHINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONROADPATHINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionRoadPathInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B3D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionRoadPathInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONROADPATHINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionRoadPathInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONROADPATHINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionRoadPathInfo) == 0x28, "LevelPedestrianV2IntersectionRoadPathInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionRoadPathInfo, RoadEntryA) == 0x10, "LevelPedestrianV2IntersectionRoadPathInfo.RoadEntryA offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionRoadPathInfo, RoadEntryB) == 0x18, "LevelPedestrianV2IntersectionRoadPathInfo.RoadEntryB offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionRoadPathInfo, ConnectPoints) == 0x20, "LevelPedestrianV2IntersectionRoadPathInfo.ConnectPoints offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
