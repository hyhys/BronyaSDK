#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYSPAWNINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B1310)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYSPAWNINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B1170)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionChenLingFactorySpawnInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18090u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxMemberCount = 0x10u;
    static constexpr ::std::size_t kField_MemberEmitSpeed = 0x14u;
    static constexpr ::std::size_t kField_EnterRoadEntries = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B1310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B1170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionChenLingFactorySpawnInfo_TypeDefinitionIndex = 18090u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionChenLingFactorySpawnInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 MaxMemberCount; // 0x10
    ::System::UInt32 MemberEmitSpeed; // 0x14
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*>* EnterRoadEntries; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B1310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYSPAWNINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYSPAWNINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYSPAWNINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYSPAWNINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionChenLingFactorySpawnInfo) == 0x20, "LevelPedestrianV2IntersectionChenLingFactorySpawnInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingFactorySpawnInfo, MaxMemberCount) == 0x10, "LevelPedestrianV2IntersectionChenLingFactorySpawnInfo.MaxMemberCount offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingFactorySpawnInfo, MemberEmitSpeed) == 0x14, "LevelPedestrianV2IntersectionChenLingFactorySpawnInfo.MemberEmitSpeed offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingFactorySpawnInfo, EnterRoadEntries) == 0x18, "LevelPedestrianV2IntersectionChenLingFactorySpawnInfo.EnterRoadEntries offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
