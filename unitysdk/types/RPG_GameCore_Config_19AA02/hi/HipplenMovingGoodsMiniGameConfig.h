#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENMOVINGGOODSMINIGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85C1D0)
#define RPG_GAMECORE_HIPPLENMOVINGGOODSMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85BE20)

namespace RPG::GameCore {
namespace offsets {
struct HipplenMovingGoodsMiniGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17575u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GradeConfigList = 0x10u;
    static constexpr ::std::size_t kField_LoadCharacterList = 0x18u;
    static constexpr ::std::size_t kField_OnInit = 0x20u;
    static constexpr ::std::size_t kField_OnStart = 0x28u;
    static constexpr ::std::size_t kField_OnFinish = 0x30u;
    static constexpr ::std::size_t kField_EventList = 0x38u;
    static constexpr ::std::size_t kField_GameTotalTime = 0x40u;
    static constexpr ::std::size_t kField_AtmosphereConfig = 0x48u;
    static constexpr ::std::size_t kField_TargetGroupID = 0x50u;
    static constexpr ::std::size_t kField_TargetAnchors = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85C1D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85BE20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenMovingGoodsMiniGameConfig_TypeDefinitionIndex = 17575u;
#pragma pack(push, 1)
class HipplenMovingGoodsMiniGameConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::HipplenMiniGameGradeConfig*>* GradeConfigList; // 0x10
    ::Il2CppArray<::RPG::GameCore::HipplenMiniGameLoadCharacter*>* LoadCharacterList; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInit; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStart; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinish; // 0x30
    ::Il2CppArray<::RPG::GameCore::HipplenMovingGoodsEventConfig*>* EventList; // 0x38
    ::System::UInt32 GameTotalTime; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::RPG::GameCore::HipplenGameAtmosphereConfig* AtmosphereConfig; // 0x48
    ::System::UInt32 TargetGroupID; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::System::String*>* TargetAnchors; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85C1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENMOVINGGOODSMINIGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENMOVINGGOODSMINIGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenMovingGoodsMiniGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenMovingGoodsMiniGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENMOVINGGOODSMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenMovingGoodsMiniGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENMOVINGGOODSMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenMovingGoodsMiniGameConfig) == 0x60, "HipplenMovingGoodsMiniGameConfig size mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, GradeConfigList) == 0x10, "HipplenMovingGoodsMiniGameConfig.GradeConfigList offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, LoadCharacterList) == 0x18, "HipplenMovingGoodsMiniGameConfig.LoadCharacterList offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, OnInit) == 0x20, "HipplenMovingGoodsMiniGameConfig.OnInit offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, OnStart) == 0x28, "HipplenMovingGoodsMiniGameConfig.OnStart offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, OnFinish) == 0x30, "HipplenMovingGoodsMiniGameConfig.OnFinish offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, EventList) == 0x38, "HipplenMovingGoodsMiniGameConfig.EventList offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, GameTotalTime) == 0x40, "HipplenMovingGoodsMiniGameConfig.GameTotalTime offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, AtmosphereConfig) == 0x48, "HipplenMovingGoodsMiniGameConfig.AtmosphereConfig offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, TargetGroupID) == 0x50, "HipplenMovingGoodsMiniGameConfig.TargetGroupID offset mismatch");
static_assert(offsetof(HipplenMovingGoodsMiniGameConfig, TargetAnchors) == 0x58, "HipplenMovingGoodsMiniGameConfig.TargetAnchors offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
