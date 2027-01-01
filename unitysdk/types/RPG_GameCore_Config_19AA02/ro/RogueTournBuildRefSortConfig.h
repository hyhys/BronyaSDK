#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ROGUETOURNBUILDREFSORTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FAEE6E0)
#define RPG_GAMECORE_ROGUETOURNBUILDREFSORTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FAEE4E0)

namespace RPG::GameCore {
namespace offsets {
struct RogueTournBuildRefSortConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18469u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LikeCountRate = 0x10u;
    static constexpr ::std::size_t kField_FavoriteCountRate = 0x18u;
    static constexpr ::std::size_t kField_AppliedCountRate = 0x20u;
    static constexpr ::std::size_t kField_OpWeightRate = 0x28u;
    static constexpr ::std::size_t kField_CurGameVersionRate = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FAEE6E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FAEE4E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueTournBuildRefSortConfig_TypeDefinitionIndex = 18469u;
#pragma pack(push, 1)
class RogueTournBuildRefSortConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Double LikeCountRate; // 0x10
    ::System::Double FavoriteCountRate; // 0x18
    ::System::Double AppliedCountRate; // 0x20
    ::System::Double OpWeightRate; // 0x28
    ::System::Double CurGameVersionRate; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FAEE6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFSORTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFSORTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuildRefSortConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FAEE4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueTournBuildRefSortConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUETOURNBUILDREFSORTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueTournBuildRefSortConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUETOURNBUILDREFSORTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueTournBuildRefSortConfig) == 0x38, "RogueTournBuildRefSortConfig size mismatch");
static_assert(offsetof(RogueTournBuildRefSortConfig, LikeCountRate) == 0x10, "RogueTournBuildRefSortConfig.LikeCountRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefSortConfig, FavoriteCountRate) == 0x18, "RogueTournBuildRefSortConfig.FavoriteCountRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefSortConfig, AppliedCountRate) == 0x20, "RogueTournBuildRefSortConfig.AppliedCountRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefSortConfig, OpWeightRate) == 0x28, "RogueTournBuildRefSortConfig.OpWeightRate offset mismatch");
static_assert(offsetof(RogueTournBuildRefSortConfig, CurGameVersionRate) == 0x30, "RogueTournBuildRefSortConfig.CurGameVersionRate offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
