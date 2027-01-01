#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCROWDANCHORINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B26E0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCROWDANCHORINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B2540)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionCrowdAnchorInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18097u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Rotation = 0x1Cu;
    static constexpr ::std::size_t kField_AnimName = 0x28u;
    static constexpr ::std::size_t kField_FeatureID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B26E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B2540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionCrowdAnchorInfo_TypeDefinitionIndex = 18097u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionCrowdAnchorInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Position; // 0x10
    ::RPG::MVector3 Rotation; // 0x1C
    ::System::String* AnimName; // 0x28
    ::System::String* FeatureID; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B26E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCROWDANCHORINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCROWDANCHORINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionCrowdAnchorInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B2540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionCrowdAnchorInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCROWDANCHORINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionCrowdAnchorInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCROWDANCHORINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionCrowdAnchorInfo) == 0x38, "LevelPedestrianV2IntersectionCrowdAnchorInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionCrowdAnchorInfo, Position) == 0x10, "LevelPedestrianV2IntersectionCrowdAnchorInfo.Position offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionCrowdAnchorInfo, Rotation) == 0x1C, "LevelPedestrianV2IntersectionCrowdAnchorInfo.Rotation offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionCrowdAnchorInfo, AnimName) == 0x28, "LevelPedestrianV2IntersectionCrowdAnchorInfo.AnimName offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionCrowdAnchorInfo, FeatureID) == 0x30, "LevelPedestrianV2IntersectionCrowdAnchorInfo.FeatureID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
