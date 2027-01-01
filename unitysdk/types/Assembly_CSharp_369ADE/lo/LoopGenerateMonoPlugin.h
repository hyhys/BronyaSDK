#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerateBehavior__RunMode.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lo/LoopGenerateBehavior__TrackMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE8F5680)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_GET_EFFECTIVESTARTPOS_OFFSET UNITYSDK_OFFSET(0xE8F1630)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_COLLECTALLREFASSETPATH_OFFSET UNITYSDK_OFFSET(0xE8F5310)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SWITCHCONFIG_OFFSET UNITYSDK_OFFSET(0xE8F53A0)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SETTEMPSPEED_OFFSET UNITYSDK_OFFSET(0xE8F5450)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_ONPHASELOOPRESET_OFFSET UNITYSDK_OFFSET(0xE8F5510)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_HIDEORIGINALCHILDREN_OFFSET UNITYSDK_OFFSET(0xE8EDFB0)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SHOWORIGINALCHILDREN_OFFSET UNITYSDK_OFFSET(0xE8F55A0)
#define RPG_CLIENT_LOOPGENERATEMONOPLUGIN_N_0_OFFSET UNITYSDK_OFFSET(0xE8F57D0)

namespace RPG::Client {
namespace offsets {
struct LoopGenerateMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74109u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackMode = 0x30u;
    static constexpr ::std::size_t kField_Length = 0x34u;
    static constexpr ::std::size_t kField_UseTransformAsStart = 0x38u;
    static constexpr ::std::size_t kField_CenterAtStart = 0x39u;
    static constexpr ::std::size_t kField_StartPos = 0x3Cu;
    static constexpr ::std::size_t kField_RunMode = 0x48u;
    static constexpr ::std::size_t kField_DefaultConfigIndex = 0x4Cu;
    static constexpr ::std::size_t kField_GenerateConfigs = 0x50u;
    static constexpr ::std::size_t kField_PhaseConfigs = 0x58u;
    static constexpr ::std::size_t kField_AnimPhaseIndex = 0x60u;
    static constexpr ::std::size_t kField_CurrentConfigIndex = 0x64u;
    static constexpr ::std::size_t kField_DebugCurrentPhase = 0x68u;
    static constexpr ::std::size_t kField_DebugPhaseProgress = 0x70u;
    static constexpr ::std::size_t kField_DebugComputedSpeed = 0x78u;
    static constexpr ::std::size_t kField_RuntimeSliders = 0x80u;
    static constexpr ::std::size_t kField_UnusedRuntimeSliders = 0x88u;
    static constexpr ::std::size_t kField_LastUsedRuntimeSliders = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8F5680u;
    static constexpr ::std::uintptr_t kRva_get_EffectiveStartPos = 0xE8F1630u;
    static constexpr ::std::uintptr_t kRva_CollectAllRefAssetPath = 0xE8F5310u;
    static constexpr int kSlot_CollectAllRefAssetPath = 12;
    static constexpr ::std::uintptr_t kRva_SwitchConfig = 0xE8F53A0u;
    static constexpr ::std::uintptr_t kRva_SetTempSpeed = 0xE8F5450u;
    static constexpr ::std::uintptr_t kRva_OnPhaseLoopReset = 0xE8F5510u;
    static constexpr ::std::uintptr_t kRva_HideOriginalChildren = 0xE8EDFB0u;
    static constexpr ::std::uintptr_t kRva_ShowOriginalChildren = 0xE8F55A0u;
    static constexpr ::std::uintptr_t kRva_u_u_n_u_0 = 0xE8F57D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoopGenerateMonoPlugin_TypeDefinitionIndex = 74109u;
#pragma pack(push, 1)
class LoopGenerateMonoPlugin : public ::Il2CppObject {
public:
    using m_CollectAllRefAssetPath_d_u_19 = ::RPG::Client::LoopGenerateMonoPlugin__m_CollectAllRefAssetPath_d_u_19;
    ::std::uint8_t _pad_0x10[0x20];
    ::RPG::Client::LoopGenerateBehavior__TrackMode TrackMode; // 0x30
    ::System::Single Length; // 0x34
    ::System::Boolean UseTransformAsStart; // 0x38
    ::System::Boolean CenterAtStart; // 0x39
    ::std::uint8_t _pad_0x3A[0x2];
    ::UnityEngine::Vector3 StartPos; // 0x3C
    ::RPG::Client::LoopGenerateBehavior__RunMode RunMode; // 0x48
    ::System::Int32 DefaultConfigIndex; // 0x4C
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__GenerateConfig>* GenerateConfigs; // 0x50
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__PhaseConfig>* PhaseConfigs; // 0x58
    ::System::Int32 AnimPhaseIndex; // 0x60
    ::System::Int32 CurrentConfigIndex; // 0x64
    ::System::String* DebugCurrentPhase; // 0x68
    ::System::String* DebugPhaseProgress; // 0x70
    ::System::Single DebugComputedSpeed; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* RuntimeSliders; // 0x80
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* UnusedRuntimeSliders; // 0x88
    ::Il2CppList<::RPG::Client::LoopGenerateBehavior__RuntimeSlider*>* LastUsedRuntimeSliders; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8F5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectiveStartPos = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectiveStartPos { static constexpr ::std::uintptr_t rva = 0xE8F1630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectiveStartPos"; using Fn = Fn_get_EffectiveStartPos; };
    ::UnityEngine::Vector3 get_EffectiveStartPos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_GET_EFFECTIVESTARTPOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_GET_EFFECTIVESTARTPOS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectAllRefAssetPath = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_CollectAllRefAssetPath { static constexpr ::std::uintptr_t rva = 0xE8F5310u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CollectAllRefAssetPath"; using Fn = Fn_CollectAllRefAssetPath; };
    ::Il2CppObject* CollectAllRefAssetPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_COLLECTALLREFASSETPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_COLLECTALLREFASSETPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CollectAllRefAssetPath() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SwitchConfig = ::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SwitchConfig { static constexpr ::std::uintptr_t rva = 0xE8F53A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchConfig"; using Fn = Fn_SwitchConfig; };
    ::System::Void SwitchConfig(::System::Int32 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SWITCHCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SWITCHCONFIG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetTempSpeed = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTempSpeed { static constexpr ::std::uintptr_t rva = 0xE8F5450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTempSpeed"; using Fn = Fn_SetTempSpeed; };
    ::System::Void SetTempSpeed(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SETTEMPSPEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SETTEMPSPEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnPhaseLoopReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnPhaseLoopReset { static constexpr ::std::uintptr_t rva = 0xE8F5510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnPhaseLoopReset"; using Fn = Fn_OnPhaseLoopReset; };
    ::System::Void OnPhaseLoopReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_ONPHASELOOPRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_ONPHASELOOPRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HideOriginalChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideOriginalChildren { static constexpr ::std::uintptr_t rva = 0xE8EDFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideOriginalChildren"; using Fn = Fn_HideOriginalChildren; };
    ::System::Void HideOriginalChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_HIDEORIGINALCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_HIDEORIGINALCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ShowOriginalChildren = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ShowOriginalChildren { static constexpr ::std::uintptr_t rva = 0xE8F55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShowOriginalChildren"; using Fn = Fn_ShowOriginalChildren; };
    ::System::Void ShowOriginalChildren(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SHOWORIGINALCHILDREN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_SHOWORIGINALCHILDREN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_n_u_0 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_n_u_0 { static constexpr ::std::uintptr_t rva = 0xE8F57D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<>n__0"; using Fn = Fn_u_u_n_u_0; };
    ::Il2CppObject* u_u_n_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOOPGENERATEMONOPLUGIN_N_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOOPGENERATEMONOPLUGIN_N_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoopGenerateMonoPlugin) == 0x98, "LoopGenerateMonoPlugin size mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, TrackMode) == 0x30, "LoopGenerateMonoPlugin.TrackMode offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, Length) == 0x34, "LoopGenerateMonoPlugin.Length offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, UseTransformAsStart) == 0x38, "LoopGenerateMonoPlugin.UseTransformAsStart offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, CenterAtStart) == 0x39, "LoopGenerateMonoPlugin.CenterAtStart offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, StartPos) == 0x3C, "LoopGenerateMonoPlugin.StartPos offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, RunMode) == 0x48, "LoopGenerateMonoPlugin.RunMode offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, DefaultConfigIndex) == 0x4C, "LoopGenerateMonoPlugin.DefaultConfigIndex offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, GenerateConfigs) == 0x50, "LoopGenerateMonoPlugin.GenerateConfigs offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, PhaseConfigs) == 0x58, "LoopGenerateMonoPlugin.PhaseConfigs offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, AnimPhaseIndex) == 0x60, "LoopGenerateMonoPlugin.AnimPhaseIndex offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, CurrentConfigIndex) == 0x64, "LoopGenerateMonoPlugin.CurrentConfigIndex offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, DebugCurrentPhase) == 0x68, "LoopGenerateMonoPlugin.DebugCurrentPhase offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, DebugPhaseProgress) == 0x70, "LoopGenerateMonoPlugin.DebugPhaseProgress offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, DebugComputedSpeed) == 0x78, "LoopGenerateMonoPlugin.DebugComputedSpeed offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, RuntimeSliders) == 0x80, "LoopGenerateMonoPlugin.RuntimeSliders offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, UnusedRuntimeSliders) == 0x88, "LoopGenerateMonoPlugin.UnusedRuntimeSliders offset mismatch");
static_assert(offsetof(LoopGenerateMonoPlugin, LastUsedRuntimeSliders) == 0x90, "LoopGenerateMonoPlugin.LastUsedRuntimeSliders offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
