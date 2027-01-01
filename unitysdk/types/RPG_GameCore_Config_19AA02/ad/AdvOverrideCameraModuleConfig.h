#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F464890)
#define RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F464860)
#define RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4648A0)

namespace RPG::GameCore {
namespace offsets {
struct AdvOverrideCameraModuleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23246u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideConfigs = 0x18u;
    static constexpr ::std::size_t kField_BlendTime = 0x20u;
    static constexpr ::std::size_t kField_BlendCurve = 0x28u;
    static constexpr ::std::size_t kField_ClearWhenResetCamera = 0x30u;
    static constexpr ::std::size_t kField_IsReset = 0x31u;
    static constexpr ::std::size_t kField_SetToDefaultYAxis = 0x32u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F464890u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F464860u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4648A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdvOverrideCameraModuleConfig_TypeDefinitionIndex = 23246u;
#pragma pack(push, 1)
class AdvOverrideCameraModuleConfig : public ::RPG::GameCore::TaskConfig {
public:
    ::Il2CppArray<::RPG::GameCore::OverrideCameraModuleConfig*>* OverrideConfigs; // 0x18
    ::System::Single BlendTime; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* BlendCurve; // 0x28
    ::System::Boolean ClearWhenResetCamera; // 0x30
    ::System::Boolean IsReset; // 0x31
    ::System::Boolean SetToDefaultYAxis; // 0x32
    ::std::uint8_t _tail_pad_0x33[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F464890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvOverrideCameraModuleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F464860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvOverrideCameraModuleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvOverrideCameraModuleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvOverrideCameraModuleConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4648A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdvOverrideCameraModuleConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdvOverrideCameraModuleConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVOVERRIDECAMERAMODULECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdvOverrideCameraModuleConfig) == 0x38, "AdvOverrideCameraModuleConfig size mismatch");
static_assert(offsetof(AdvOverrideCameraModuleConfig, OverrideConfigs) == 0x18, "AdvOverrideCameraModuleConfig.OverrideConfigs offset mismatch");
static_assert(offsetof(AdvOverrideCameraModuleConfig, BlendTime) == 0x20, "AdvOverrideCameraModuleConfig.BlendTime offset mismatch");
static_assert(offsetof(AdvOverrideCameraModuleConfig, BlendCurve) == 0x28, "AdvOverrideCameraModuleConfig.BlendCurve offset mismatch");
static_assert(offsetof(AdvOverrideCameraModuleConfig, ClearWhenResetCamera) == 0x30, "AdvOverrideCameraModuleConfig.ClearWhenResetCamera offset mismatch");
static_assert(offsetof(AdvOverrideCameraModuleConfig, IsReset) == 0x31, "AdvOverrideCameraModuleConfig.IsReset offset mismatch");
static_assert(offsetof(AdvOverrideCameraModuleConfig, SetToDefaultYAxis) == 0x32, "AdvOverrideCameraModuleConfig.SetToDefaultYAxis offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
