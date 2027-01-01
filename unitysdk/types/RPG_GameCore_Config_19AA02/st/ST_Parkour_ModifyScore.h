#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3E0440)
#define RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3E0410)
#define RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3E0450)

namespace RPG::Client {
namespace offsets {
struct ST_Parkour_ModifyScore_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10569u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActionIntervalTime = 0x18u;
    static constexpr ::std::size_t kField_SwitchRoadScore = 0x1Cu;
    static constexpr ::std::size_t kField_SlowDownRegionScore = 0x20u;
    static constexpr ::std::size_t kField_SpeedUpRegionScore = 0x24u;
    static constexpr ::std::size_t kField_SpeedItemScore = 0x28u;
    static constexpr ::std::size_t kField_SkillItemScore = 0x2Cu;
    static constexpr ::std::size_t kField_ObstacleScore = 0x30u;
    static constexpr ::std::size_t kField_LocalPlayerScore = 0x34u;
    static constexpr ::std::size_t kField_AIPlayerScore = 0x38u;
    static constexpr ::std::size_t kField_LeavePlayerScore = 0x3Cu;
    static constexpr ::std::size_t kField_NearPlayerScore = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3E0440u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3E0410u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3E0450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Parkour_ModifyScore_TypeDefinitionIndex = 10569u;
#pragma pack(push, 1)
class ST_Parkour_ModifyScore : public ::RPG::GameCore::STTaskConfig {
public:
    ::System::Single ActionIntervalTime; // 0x18
    ::System::Single SwitchRoadScore; // 0x1C
    ::System::Single SlowDownRegionScore; // 0x20
    ::System::Single SpeedUpRegionScore; // 0x24
    ::System::Single SpeedItemScore; // 0x28
    ::System::Single SkillItemScore; // 0x2C
    ::System::Single ObstacleScore; // 0x30
    ::System::Single LocalPlayerScore; // 0x34
    ::System::Single AIPlayerScore; // 0x38
    ::System::Single LeavePlayerScore; // 0x3C
    ::System::Single NearPlayerScore; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3E0440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ModifyScore**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3E0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ModifyScore** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ModifyScore**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ModifyScore*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3E0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::ST_Parkour_ModifyScore* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::ST_Parkour_ModifyScore*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ST_PARKOUR_MODIFYSCORE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Parkour_ModifyScore) == 0x48, "ST_Parkour_ModifyScore size mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, ActionIntervalTime) == 0x18, "ST_Parkour_ModifyScore.ActionIntervalTime offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, SwitchRoadScore) == 0x1C, "ST_Parkour_ModifyScore.SwitchRoadScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, SlowDownRegionScore) == 0x20, "ST_Parkour_ModifyScore.SlowDownRegionScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, SpeedUpRegionScore) == 0x24, "ST_Parkour_ModifyScore.SpeedUpRegionScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, SpeedItemScore) == 0x28, "ST_Parkour_ModifyScore.SpeedItemScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, SkillItemScore) == 0x2C, "ST_Parkour_ModifyScore.SkillItemScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, ObstacleScore) == 0x30, "ST_Parkour_ModifyScore.ObstacleScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, LocalPlayerScore) == 0x34, "ST_Parkour_ModifyScore.LocalPlayerScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, AIPlayerScore) == 0x38, "ST_Parkour_ModifyScore.AIPlayerScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, LeavePlayerScore) == 0x3C, "ST_Parkour_ModifyScore.LeavePlayerScore offset mismatch");
static_assert(offsetof(ST_Parkour_ModifyScore, NearPlayerScore) == 0x40, "ST_Parkour_ModifyScore.NearPlayerScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
