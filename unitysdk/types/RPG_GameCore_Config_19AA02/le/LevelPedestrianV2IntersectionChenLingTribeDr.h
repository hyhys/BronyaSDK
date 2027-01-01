#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEDROPPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B17A0)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEDROPPOINTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B1650)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionChenLingTribeDropPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18096u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadEntry = 0x10u;
    static constexpr ::std::size_t kField_RoadPointIndex = 0x18u;
    static constexpr ::std::size_t kField_MaxDropCount = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B17A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B1650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionChenLingTribeDropPointInfo_TypeDefinitionIndex = 18096u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionChenLingTribeDropPointInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* RoadEntry; // 0x10
    ::System::UInt32 RoadPointIndex; // 0x18
    ::System::UInt32 MaxDropCount; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEDROPPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEDROPPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B1650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEDROPPOINTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionChenLingTribeDropPointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCHENLINGTRIBEDROPPOINTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionChenLingTribeDropPointInfo) == 0x20, "LevelPedestrianV2IntersectionChenLingTribeDropPointInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeDropPointInfo, RoadEntry) == 0x10, "LevelPedestrianV2IntersectionChenLingTribeDropPointInfo.RoadEntry offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeDropPointInfo, RoadPointIndex) == 0x18, "LevelPedestrianV2IntersectionChenLingTribeDropPointInfo.RoadPointIndex offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionChenLingTribeDropPointInfo, MaxDropCount) == 0x1C, "LevelPedestrianV2IntersectionChenLingTribeDropPointInfo.MaxDropCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
