#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_RTDEFENCEBACKGROUNDUNITINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB14300)
#define RPG_GAMECORE_RTDEFENCEBACKGROUNDUNITINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB14100)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceBackgroundUnitInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18851u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x10u;
    static constexpr ::std::size_t kField_DirAngle = 0x18u;
    static constexpr ::std::size_t kField_UnitID = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB14300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB14100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceBackgroundUnitInfo_TypeDefinitionIndex = 18851u;
#pragma pack(push, 1)
class RtDefenceBackgroundUnitInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint DirAngle; // 0x18
    ::System::UInt32 UnitID; // 0x20
    ::System::UInt32 Level; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB14300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCEBACKGROUNDUNITINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCEBACKGROUNDUNITINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceBackgroundUnitInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB14100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceBackgroundUnitInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCEBACKGROUNDUNITINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceBackgroundUnitInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCEBACKGROUNDUNITINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceBackgroundUnitInfo) == 0x28, "RtDefenceBackgroundUnitInfo size mismatch");
static_assert(offsetof(RtDefenceBackgroundUnitInfo, Team) == 0x10, "RtDefenceBackgroundUnitInfo.Team offset mismatch");
static_assert(offsetof(RtDefenceBackgroundUnitInfo, DirAngle) == 0x18, "RtDefenceBackgroundUnitInfo.DirAngle offset mismatch");
static_assert(offsetof(RtDefenceBackgroundUnitInfo, UnitID) == 0x20, "RtDefenceBackgroundUnitInfo.UnitID offset mismatch");
static_assert(offsetof(RtDefenceBackgroundUnitInfo, Level) == 0x24, "RtDefenceBackgroundUnitInfo.Level offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
