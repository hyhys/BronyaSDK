#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8B4A70)
#define RPG_GAMECORE_LEVELPEDESTRIANV2ROADPOINTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8B48C0)

namespace RPG::GameCore {
namespace offsets {
struct LevelPedestrianV2RoadPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18076u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Position = 0x10u;
    static constexpr ::std::size_t kField_Tangent = 0x1Cu;
    static constexpr ::std::size_t kField_Normal = 0x28u;
    static constexpr ::std::size_t kField_Width = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8B4A70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8B48C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelPedestrianV2RoadPointInfo_TypeDefinitionIndex = 18076u;
#pragma pack(push, 1)
class LevelPedestrianV2RoadPointInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 Position; // 0x10
    ::RPG::MVector3 Tangent; // 0x1C
    ::RPG::MVector3 Normal; // 0x28
    ::System::Single Width; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8B4A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadPointInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8B48C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelPedestrianV2RoadPointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELPEDESTRIANV2ROADPOINTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelPedestrianV2RoadPointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELPEDESTRIANV2ROADPOINTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelPedestrianV2RoadPointInfo) == 0x38, "LevelPedestrianV2RoadPointInfo size mismatch");
static_assert(offsetof(LevelPedestrianV2RoadPointInfo, Position) == 0x10, "LevelPedestrianV2RoadPointInfo.Position offset mismatch");
static_assert(offsetof(LevelPedestrianV2RoadPointInfo, Tangent) == 0x1C, "LevelPedestrianV2RoadPointInfo.Tangent offset mismatch");
static_assert(offsetof(LevelPedestrianV2RoadPointInfo, Normal) == 0x28, "LevelPedestrianV2RoadPointInfo.Normal offset mismatch");
static_assert(offsetof(LevelPedestrianV2RoadPointInfo, Width) == 0x34, "LevelPedestrianV2RoadPointInfo.Width offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
