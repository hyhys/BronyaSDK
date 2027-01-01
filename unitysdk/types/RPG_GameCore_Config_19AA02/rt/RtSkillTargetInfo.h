#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define RPG_GAMECORE_RTSKILLTARGETINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB1E8B0)
#define RPG_GAMECORE_RTSKILLTARGETINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB1D9D0)

namespace RPG::GameCore {
namespace offsets {
struct RtSkillTargetInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18458u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x10u;
    static constexpr ::std::size_t kField_EntityType = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Filter = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB1E8B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB1D9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtSkillTargetInfo_TypeDefinitionIndex = 18458u;
#pragma pack(push, 1)
class RtSkillTargetInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TeamTypeMask Team; // 0x10
    ::std::uint8_t _pad_0x12[0x6];
    ::RPG::GameCore::EntityTypeMask EntityType; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::PredicateConfig* Filter; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB1E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSKILLTARGETINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSKILLTARGETINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillTargetInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB1D9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtSkillTargetInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTSKILLTARGETINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtSkillTargetInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTSKILLTARGETINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtSkillTargetInfo) == 0x30, "RtSkillTargetInfo size mismatch");
static_assert(offsetof(RtSkillTargetInfo, Team) == 0x10, "RtSkillTargetInfo.Team offset mismatch");
static_assert(offsetof(RtSkillTargetInfo, EntityType) == 0x18, "RtSkillTargetInfo.EntityType offset mismatch");
static_assert(offsetof(RtSkillTargetInfo, TargetType) == 0x20, "RtSkillTargetInfo.TargetType offset mismatch");
static_assert(offsetof(RtSkillTargetInfo, Filter) == 0x28, "RtSkillTargetInfo.Filter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
