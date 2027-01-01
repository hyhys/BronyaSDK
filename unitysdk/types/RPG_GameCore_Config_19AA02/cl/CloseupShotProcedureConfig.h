#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F697D00)
#define RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F697AB0)

namespace RPG::GameCore {
namespace offsets {
struct CloseupShotProcedureConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17011u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplateName = 0x10u;
    static constexpr ::std::size_t kField_TimelineYLimit = 0x18u;
    static constexpr ::std::size_t kField_AllowSwitchSpeedUp = 0x1Cu;
    static constexpr ::std::size_t kField_ApplyResolutionDelta = 0x1Du;
    static constexpr ::std::size_t kField_Blend = 0x20u;
    static constexpr ::std::size_t kField_LogicalCompensation = 0x28u;
    static constexpr ::std::size_t kField_DynamicOffset = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F697D00u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F697AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CloseupShotProcedureConfig_TypeDefinitionIndex = 17011u;
#pragma pack(push, 1)
class CloseupShotProcedureConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TemplateName; // 0x10
    ::System::Single TimelineYLimit; // 0x18
    ::System::Boolean AllowSwitchSpeedUp; // 0x1C
    ::System::Boolean ApplyResolutionDelta; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::GameCore::CloseupShotProcedureBlendConfig* Blend; // 0x20
    ::RPG::GameCore::CloseupShotProcedureLogicCompensationConfig* LogicalCompensation; // 0x28
    ::RPG::GameCore::CloseupShotProcedureDynamicOffsetConfig* DynamicOffset; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F697D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F697AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CloseupShotProcedureConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CloseupShotProcedureConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CLOSEUPSHOTPROCEDURECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CloseupShotProcedureConfig) == 0x38, "CloseupShotProcedureConfig size mismatch");
static_assert(offsetof(CloseupShotProcedureConfig, TemplateName) == 0x10, "CloseupShotProcedureConfig.TemplateName offset mismatch");
static_assert(offsetof(CloseupShotProcedureConfig, TimelineYLimit) == 0x18, "CloseupShotProcedureConfig.TimelineYLimit offset mismatch");
static_assert(offsetof(CloseupShotProcedureConfig, AllowSwitchSpeedUp) == 0x1C, "CloseupShotProcedureConfig.AllowSwitchSpeedUp offset mismatch");
static_assert(offsetof(CloseupShotProcedureConfig, ApplyResolutionDelta) == 0x1D, "CloseupShotProcedureConfig.ApplyResolutionDelta offset mismatch");
static_assert(offsetof(CloseupShotProcedureConfig, Blend) == 0x20, "CloseupShotProcedureConfig.Blend offset mismatch");
static_assert(offsetof(CloseupShotProcedureConfig, LogicalCompensation) == 0x28, "CloseupShotProcedureConfig.LogicalCompensation offset mismatch");
static_assert(offsetof(CloseupShotProcedureConfig, DynamicOffset) == 0x30, "CloseupShotProcedureConfig.DynamicOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
