#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCONNECTAREAINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B2140)
#define RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCONNECTAREAINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B1FF0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2IntersectionConnectAreaInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18084u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RoadEntryA = 0x10u;
    static constexpr ::std::size_t kField_RoadEntryB = 0x18u;
    static constexpr ::std::size_t kField_AreaIndex = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B2140u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B1FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2IntersectionConnectAreaInfo_TypeDefinitionIndex = 18084u;
#pragma pack(push, 1)
class LevelPedestrianV2IntersectionConnectAreaInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* RoadEntryA; // 0x10
    ::RPG::GameCore::LevelPedestrianV2RoadEntryInfo* RoadEntryB; // 0x18
    ::System::Int32 AreaIndex; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B2140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCONNECTAREAINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCONNECTAREAINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionConnectAreaInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B1FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2IntersectionConnectAreaInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCONNECTAREAINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2IntersectionConnectAreaInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2INTERSECTIONCONNECTAREAINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2IntersectionConnectAreaInfo) == 0x28, "LevelPedestrianV2IntersectionConnectAreaInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionConnectAreaInfo, RoadEntryA) == 0x10, "LevelPedestrianV2IntersectionConnectAreaInfo.RoadEntryA offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionConnectAreaInfo, RoadEntryB) == 0x18, "LevelPedestrianV2IntersectionConnectAreaInfo.RoadEntryB offset mismatch");
static_assert(offsetof(LevelPedestrianV2IntersectionConnectAreaInfo, AreaIndex) == 0x20, "LevelPedestrianV2IntersectionConnectAreaInfo.AreaIndex offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
