#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPropMoveConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F75CF60)
#define RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F75CF10)
#define RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F75CF70)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimEvilSmileMoveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17482u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ColliderCenter = 0x40u;
    static constexpr ::std::size_t kField_AppearDistance = 0x4Cu;
    static constexpr ::std::size_t kField_AnimParamName = 0x50u;
    static constexpr ::std::size_t kField_TriggerTargetTag = 0x58u;
    static constexpr ::std::size_t kField_TriggerEventName = 0x60u;
    static constexpr ::std::size_t kField_OnHitPlayerEventName = 0x68u;
    static constexpr ::std::size_t kField_TraceDistance = 0x70u;
    static constexpr ::std::size_t kField_TraceOffset = 0x74u;
    static constexpr ::std::size_t kField_MoveTeleportDistance = 0x80u;
    static constexpr ::std::size_t kField_IsIgnoreTeleportOnTrace = 0x84u;
    static constexpr ::std::size_t kField_IsAdvanceStateConfig = 0x85u;
    static constexpr ::std::size_t kField_StateConfigList = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F75CF60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F75CF10u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F75CF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimEvilSmileMoveConfig_TypeDefinitionIndex = 17482u;
#pragma pack(push, 1)
class FiveDimEvilSmileMoveConfig : public ::RPG::GameCore::FiveDimPropMoveConfig {
public:
    ::RPG::MVector3 ColliderCenter; // 0x40
    ::System::Single AppearDistance; // 0x4C
    ::System::String* AnimParamName; // 0x50
    ::RPG::GameCore::HoyoTagContainer* TriggerTargetTag; // 0x58
    ::System::String* TriggerEventName; // 0x60
    ::System::String* OnHitPlayerEventName; // 0x68
    ::System::Single TraceDistance; // 0x70
    ::RPG::MVector3 TraceOffset; // 0x74
    ::System::Single MoveTeleportDistance; // 0x80
    ::System::Boolean IsIgnoreTeleportOnTrace; // 0x84
    ::System::Boolean IsAdvanceStateConfig; // 0x85
    ::std::uint8_t _pad_0x86[0x2];
    ::Il2CppArray<::RPG::GameCore::FiveDimEvilSmileStateConfig*>* StateConfigList; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F75CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileMoveConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F75CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEvilSmileMoveConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileMoveConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileMoveConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F75CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimEvilSmileMoveConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimEvilSmileMoveConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMEVILSMILEMOVECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimEvilSmileMoveConfig) == 0x90, "FiveDimEvilSmileMoveConfig size mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, ColliderCenter) == 0x40, "FiveDimEvilSmileMoveConfig.ColliderCenter offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, AppearDistance) == 0x4C, "FiveDimEvilSmileMoveConfig.AppearDistance offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, AnimParamName) == 0x50, "FiveDimEvilSmileMoveConfig.AnimParamName offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, TriggerTargetTag) == 0x58, "FiveDimEvilSmileMoveConfig.TriggerTargetTag offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, TriggerEventName) == 0x60, "FiveDimEvilSmileMoveConfig.TriggerEventName offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, OnHitPlayerEventName) == 0x68, "FiveDimEvilSmileMoveConfig.OnHitPlayerEventName offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, TraceDistance) == 0x70, "FiveDimEvilSmileMoveConfig.TraceDistance offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, TraceOffset) == 0x74, "FiveDimEvilSmileMoveConfig.TraceOffset offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, MoveTeleportDistance) == 0x80, "FiveDimEvilSmileMoveConfig.MoveTeleportDistance offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, IsIgnoreTeleportOnTrace) == 0x84, "FiveDimEvilSmileMoveConfig.IsIgnoreTeleportOnTrace offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, IsAdvanceStateConfig) == 0x85, "FiveDimEvilSmileMoveConfig.IsAdvanceStateConfig offset mismatch");
static_assert(offsetof(FiveDimEvilSmileMoveConfig, StateConfigList) == 0x88, "FiveDimEvilSmileMoveConfig.StateConfigList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
