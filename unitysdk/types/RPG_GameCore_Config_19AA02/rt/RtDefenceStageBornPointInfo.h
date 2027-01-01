#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_RTDEFENCESTAGEBORNPOINTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB15590)
#define RPG_GAMECORE_RTDEFENCESTAGEBORNPOINTINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB15440)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceStageBornPointInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18849u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x10u;
    static constexpr ::std::size_t kField_PosList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB15590u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB15440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceStageBornPointInfo_TypeDefinitionIndex = 18849u;
#pragma pack(push, 1)
class RtDefenceStageBornPointInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::FixVec2>* PosList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB15590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESTAGEBORNPOINTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESTAGEBORNPOINTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceStageBornPointInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB15440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceStageBornPointInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESTAGEBORNPOINTINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceStageBornPointInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESTAGEBORNPOINTINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceStageBornPointInfo) == 0x20, "RtDefenceStageBornPointInfo size mismatch");
static_assert(offsetof(RtDefenceStageBornPointInfo, Team) == 0x10, "RtDefenceStageBornPointInfo.Team offset mismatch");
static_assert(offsetof(RtDefenceStageBornPointInfo, PosList) == 0x18, "RtDefenceStageBornPointInfo.PosList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
