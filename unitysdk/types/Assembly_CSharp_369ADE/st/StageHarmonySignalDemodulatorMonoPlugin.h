#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/si/SignalTransformProcessor__SignalDrivenMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IDOHKCEJPJP.h"

#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF53B780)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_LOAD_OFFSET UNITYSDK_OFFSET(0xF53AE20)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_UNLOAD_OFFSET UNITYSDK_OFFSET(0xF53B0D0)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_DUMP_OFFSET UNITYSDK_OFFSET(0xF53B120)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_HGDPEPHHMMH_OFFSET UNITYSDK_OFFSET(0xF53B6C0)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_HMENKDNKCJE_OFFSET UNITYSDK_OFFSET(0xF53B710)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GET_ACTIVECURVEPOOL_OFFSET UNITYSDK_OFFSET(0xF53B720)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GET_SIGNALCURVE_OFFSET UNITYSDK_OFFSET(0xF539370)
#define RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF53B730)

namespace RPG::Client {
namespace offsets {
struct StageHarmonySignalDemodulatorMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74184u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Channle = 0x30u;
    static constexpr ::std::size_t kField_SerialID = 0x38u;
    static constexpr ::std::size_t kField_signalDrivenMode = 0x3Cu;
    static constexpr ::std::size_t kField_StateCurveControll = 0x40u;
    static constexpr ::std::size_t kField_phaseID = 0x48u;
    static constexpr ::std::size_t kField_threshold = 0x4Cu;
    static constexpr ::std::size_t kField_speed = 0x50u;
    static constexpr ::std::size_t kField_linkedCurvePool = 0x58u;
    static constexpr ::std::size_t kField_Signal = 0x60u;
    static constexpr ::std::size_t kField_curveId = 0x64u;
    static constexpr ::std::size_t kField_OutputSlots = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF53B780u;
    static constexpr ::std::uintptr_t kRva_Load = 0xF53AE20u;
    static constexpr int kSlot_Load = 13;
    static constexpr ::std::uintptr_t kRva_UnLoad = 0xF53B0D0u;
    static constexpr int kSlot_UnLoad = 14;
    static constexpr ::std::uintptr_t kRva_Dump = 0xF53B120u;
    static constexpr int kSlot_Dump = 15;
    static constexpr ::std::uintptr_t kRva_HGDPEPHHMMH = 0xF53B6C0u;
    static constexpr ::std::uintptr_t kRva_HMENKDNKCJE = 0xF53B710u;
    static constexpr ::std::uintptr_t kRva_get_ActiveCurvePool = 0xF53B720u;
    static constexpr ::std::uintptr_t kRva_get_SignalCurve = 0xF539370u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF53B730u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonySignalDemodulatorMonoPlugin_TypeDefinitionIndex = 74184u;
#pragma pack(push, 1)
class StageHarmonySignalDemodulatorMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::String* Channle; // 0x30
    ::System::Int32 SerialID; // 0x38
    ::RPG::Client::SignalTransformProcessor__SignalDrivenMode signalDrivenMode; // 0x3C
    ::RPG::Client::StageHarmonySignalDemodulatorBehavior__StateCurveController* StateCurveControll; // 0x40
    ::System::Int32 phaseID; // 0x48
    ::System::Single threshold; // 0x4C
    ::System::Single speed; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::SignalCurvePool* linkedCurvePool; // 0x58
    ::System::Single Signal; // 0x60
    ::System::Int32 curveId; // 0x64
    ::Il2CppList<::StageHarmonyBaseLinkSlot*>* OutputSlots; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF53B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0xF53AE20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Load(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_UnLoad = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_UnLoad { static constexpr ::std::uintptr_t rva = 0xF53B0D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "UnLoad"; using Fn = Fn_UnLoad; };
    ::System::Void UnLoad(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_UNLOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_UNLOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnLoad(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_Dump = ::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*);
    struct Hook_Dump { static constexpr ::std::uintptr_t rva = 0xF53B120u; static constexpr int slot = 15; static constexpr ::std::string_view name = "Dump"; using Fn = Fn_Dump; };
    ::System::Void Dump(::IDOHKCEJPJP a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_DUMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDOHKCEJPJP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_DUMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dump(::IDOHKCEJPJP a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_HGDPEPHHMMH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HGDPEPHHMMH { static constexpr ::std::uintptr_t rva = 0xF53B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGDPEPHHMMH"; using Fn = Fn_HGDPEPHHMMH; };
    ::System::Boolean HGDPEPHHMMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_HGDPEPHHMMH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_HGDPEPHHMMH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HMENKDNKCJE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HMENKDNKCJE { static constexpr ::std::uintptr_t rva = 0xF53B710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMENKDNKCJE"; using Fn = Fn_HMENKDNKCJE; };
    ::System::Boolean HMENKDNKCJE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_HMENKDNKCJE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_HMENKDNKCJE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveCurvePool = ::RPG::Client::SignalCurvePool* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveCurvePool { static constexpr ::std::uintptr_t rva = 0xF53B720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveCurvePool"; using Fn = Fn_get_ActiveCurvePool; };
    ::RPG::Client::SignalCurvePool* get_ActiveCurvePool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GET_ACTIVECURVEPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::SignalCurvePool* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GET_ACTIVECURVEPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SignalCurve = ::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SignalCurve { static constexpr ::std::uintptr_t rva = 0xF539370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SignalCurve"; using Fn = Fn_get_SignalCurve; };
    ::UnityEngine::AnimationCurve* get_SignalCurve(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GET_SIGNALCURVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::AnimationCurve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GET_SIGNALCURVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF53B730u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYSIGNALDEMODULATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonySignalDemodulatorMonoPlugin) == 0x70, "StageHarmonySignalDemodulatorMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, Channle) == 0x30, "StageHarmonySignalDemodulatorMonoPlugin.Channle offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, SerialID) == 0x38, "StageHarmonySignalDemodulatorMonoPlugin.SerialID offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, signalDrivenMode) == 0x3C, "StageHarmonySignalDemodulatorMonoPlugin.signalDrivenMode offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, StateCurveControll) == 0x40, "StageHarmonySignalDemodulatorMonoPlugin.StateCurveControll offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, phaseID) == 0x48, "StageHarmonySignalDemodulatorMonoPlugin.phaseID offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, threshold) == 0x4C, "StageHarmonySignalDemodulatorMonoPlugin.threshold offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, speed) == 0x50, "StageHarmonySignalDemodulatorMonoPlugin.speed offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, linkedCurvePool) == 0x58, "StageHarmonySignalDemodulatorMonoPlugin.linkedCurvePool offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, Signal) == 0x60, "StageHarmonySignalDemodulatorMonoPlugin.Signal offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, curveId) == 0x64, "StageHarmonySignalDemodulatorMonoPlugin.curveId offset mismatch");
static_assert(offsetof(StageHarmonySignalDemodulatorMonoPlugin, OutputSlots) == 0x68, "StageHarmonySignalDemodulatorMonoPlugin.OutputSlots offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
