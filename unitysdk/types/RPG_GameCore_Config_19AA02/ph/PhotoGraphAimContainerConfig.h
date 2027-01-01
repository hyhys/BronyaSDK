#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ph/PhotoGraphAimContainerLogicOperator.h"

#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D2310)
#define RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F9D1DC0)

namespace RPG::GameCore {
namespace offsets {
struct PhotoGraphAimContainerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22675u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LogicOperator = 0x10u;
    static constexpr ::std::size_t kField_InnerContainers = 0x18u;
    static constexpr ::std::size_t kField_OnlyShow = 0x20u;
    static constexpr ::std::size_t kField_AimTargetConfig = 0x28u;
    static constexpr ::std::size_t kField_AimTargetType = 0x30u;
    static constexpr ::std::size_t kField_OverrideCameraTip = 0x38u;
    static constexpr ::std::size_t kField_TipPriority = 0x3Cu;
    static constexpr ::std::size_t kField_TipConfigs = 0x40u;
    static constexpr ::std::size_t kField_ContainerFlagName = 0x48u;
    static constexpr ::std::size_t kField_IsTopContainer = 0x50u;
    static constexpr ::std::size_t kField_IsSimpleConfig = 0x51u;
    static constexpr ::std::size_t kField_IsAutoIdentifyMode = 0x52u;
    static constexpr ::std::size_t kField_IsAimTargetConfig = 0x53u;
    static constexpr ::std::size_t kField_IsAimTargetType = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D2310u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F9D1DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhotoGraphAimContainerConfig_TypeDefinitionIndex = 22675u;
#pragma pack(push, 1)
class PhotoGraphAimContainerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::PhotoGraphAimContainerLogicOperator LogicOperator; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::GameCore::PhotoGraphAimContainerConfig*>* InnerContainers; // 0x18
    ::System::Boolean OnlyShow; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::PhotoGraphAimContainerTargetBase* AimTargetConfig; // 0x28
    ::RPG::GameCore::TargetEvaluator* AimTargetType; // 0x30
    ::System::Boolean OverrideCameraTip; // 0x38
    ::std::uint8_t _pad_0x39[0x3];
    ::System::Int32 TipPriority; // 0x3C
    ::Il2CppArray<::RPG::GameCore::PhotoGraphTipRangeConfig*>* TipConfigs; // 0x40
    ::System::String* ContainerFlagName; // 0x48
    ::System::Boolean IsTopContainer; // 0x50
    ::System::Boolean IsSimpleConfig; // 0x51
    ::System::Boolean IsAutoIdentifyMode; // 0x52
    ::System::Boolean IsAimTargetConfig; // 0x53
    ::System::Boolean IsAimTargetType; // 0x54
    ::std::uint8_t _tail_pad_0x55[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D2310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F9D1DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhotoGraphAimContainerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhotoGraphAimContainerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHOTOGRAPHAIMCONTAINERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhotoGraphAimContainerConfig) == 0x58, "PhotoGraphAimContainerConfig size mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, LogicOperator) == 0x10, "PhotoGraphAimContainerConfig.LogicOperator offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, InnerContainers) == 0x18, "PhotoGraphAimContainerConfig.InnerContainers offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, OnlyShow) == 0x20, "PhotoGraphAimContainerConfig.OnlyShow offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, AimTargetConfig) == 0x28, "PhotoGraphAimContainerConfig.AimTargetConfig offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, AimTargetType) == 0x30, "PhotoGraphAimContainerConfig.AimTargetType offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, OverrideCameraTip) == 0x38, "PhotoGraphAimContainerConfig.OverrideCameraTip offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, TipPriority) == 0x3C, "PhotoGraphAimContainerConfig.TipPriority offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, TipConfigs) == 0x40, "PhotoGraphAimContainerConfig.TipConfigs offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, ContainerFlagName) == 0x48, "PhotoGraphAimContainerConfig.ContainerFlagName offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, IsTopContainer) == 0x50, "PhotoGraphAimContainerConfig.IsTopContainer offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, IsSimpleConfig) == 0x51, "PhotoGraphAimContainerConfig.IsSimpleConfig offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, IsAutoIdentifyMode) == 0x52, "PhotoGraphAimContainerConfig.IsAutoIdentifyMode offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, IsAimTargetConfig) == 0x53, "PhotoGraphAimContainerConfig.IsAimTargetConfig offset mismatch");
static_assert(offsetof(PhotoGraphAimContainerConfig, IsAimTargetType) == 0x54, "PhotoGraphAimContainerConfig.IsAimTargetType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
