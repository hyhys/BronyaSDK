#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/le/LevelPedestrianV2IntersectionInfo.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B0C00)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B0BC0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8B0C10)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionChenLingFactoryInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18094u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SwitchState = 0x50u;
    static constexpr ::std::size_t kField_SwitchAnchor = 0x58u;
    static constexpr ::std::size_t kField_SwitchAnchorRadius = 0x64u;
    static constexpr ::std::size_t kField_SpawnInfo = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B0C00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B0BC0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8B0C10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionChenLingFactoryInfo_TypeDefinitionIndex = 18094u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionChenLingFactoryInfo : public ::RPG::GameCore::LevelPedestrianV2IntersectionInfo {
public:
    ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryStateInfo* SwitchState; // 0x50
    ::RPG::MVector3 SwitchAnchor; // 0x58
    ::System::Single SwitchAnchorRadius; // 0x64
    ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactorySpawnInfo* SpawnInfo; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B0C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8B0C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingFactoryInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGFACTORYINFO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionChenLingFactoryInfo) == 0x70, "LevelPedestrianV2IntersectionChenLingFactoryInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingFactoryInfo, SwitchState) == 0x50, "LevelPedestrianV2IntersectionChenLingFactoryInfo.SwitchState offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingFactoryInfo, SwitchAnchor) == 0x58, "LevelPedestrianV2IntersectionChenLingFactoryInfo.SwitchAnchor offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingFactoryInfo, SwitchAnchorRadius) == 0x64, "LevelPedestrianV2IntersectionChenLingFactoryInfo.SwitchAnchorRadius offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingFactoryInfo, SpawnInfo) == 0x68, "LevelPedestrianV2IntersectionChenLingFactoryInfo.SpawnInfo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
