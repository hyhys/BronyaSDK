#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B1300)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B2D50)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B3120)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18085u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Origin = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_Radius = 0x28u;
    static constexpr ::std::size_t kField_RoadEntries = 0x30u;
    static constexpr ::std::size_t kField_RoadConnects = 0x38u;
    static constexpr ::std::size_t kField_ForbidRoadEntries = 0x40u;
    static constexpr ::std::size_t kField_RoadPathInfo = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B1300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B2D50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B3120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionInfo_TypeDefinitionIndex = 18085u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Origin; // 0x10
    ::RPG::MVector3 Rotation; // 0x1C
    ::System::Single Radius; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2RoadEntryInfo*>* RoadEntries; // 0x30
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2RoadEntryConnectInfo*>* RoadConnects; // 0x38
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2RoadEntryPairInfo*>* ForbidRoadEntries; // 0x40
    ::Il2CppArray<::RPG::GameCore::LevelPedestrianV2IntersectionRoadPathInfo*>* RoadPathInfo; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B1300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B3120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionInfo) == 0x50, "LevelPedestrianV2IntersectionInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionInfo, Origin) == 0x10, "LevelPedestrianV2IntersectionInfo.Origin offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionInfo, Rotation) == 0x1C, "LevelPedestrianV2IntersectionInfo.Rotation offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionInfo, Radius) == 0x28, "LevelPedestrianV2IntersectionInfo.Radius offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionInfo, RoadEntries) == 0x30, "LevelPedestrianV2IntersectionInfo.RoadEntries offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionInfo, RoadConnects) == 0x38, "LevelPedestrianV2IntersectionInfo.RoadConnects offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionInfo, ForbidRoadEntries) == 0x40, "LevelPedestrianV2IntersectionInfo.ForbidRoadEntries offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionInfo, RoadPathInfo) == 0x48, "LevelPedestrianV2IntersectionInfo.RoadPathInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
