#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF530E60)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_NADFLGBPEKH_OFFSET UNITYSDK_OFFSET(0xF530CD0)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_LEIGNFNBCNJ_OFFSET UNITYSDK_OFFSET(0xF530D70)
#define RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xF530E10)

namespace RPG::Client {
namespace offsets {
struct StageHarmonyEmotionOperatorMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74156u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableLookAt = 0x30u;
    static constexpr ::std::size_t kField_startLookatDistance = 0x34u;
    static constexpr ::std::size_t kField_eyeOpeningDuration = 0x38u;
    static constexpr ::std::size_t kField_gazetAtDistance = 0x3Cu;
    static constexpr ::std::size_t kField_gazeAtRange = 0x40u;
    static constexpr ::std::size_t kField_EnableScalingUp = 0x44u;
    static constexpr ::std::size_t kField_PopUpOperators = 0x48u;
    static constexpr ::std::size_t kField_TestRunningInEditor = 0x50u;
    static constexpr ::std::size_t kField_timedebug = 0x54u;
    static constexpr ::std::size_t kField_DistanceDebuger = 0x58u;
    static constexpr ::std::size_t kField_distancedebug = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF530E60u;
    static constexpr ::std::uintptr_t kRva_NADFLGBPEKH = 0xF530CD0u;
    static constexpr ::std::uintptr_t kRva_LEIGNFNBCNJ = 0xF530D70u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xF530E10u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyEmotionOperatorMonoPlugin_TypeDefinitionIndex = 74156u;
#pragma pack(push, 1)
class StageHarmonyEmotionOperatorMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean EnableLookAt; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::Single startLookatDistance; // 0x34
    ::System::Single eyeOpeningDuration; // 0x38
    ::System::Single gazetAtDistance; // 0x3C
    ::System::Single gazeAtRange; // 0x40
    ::System::Boolean EnableScalingUp; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::Il2CppList<::RPG::Client::StageHarmonyEmotionOperatorBehavior__TransformOperator*>* PopUpOperators; // 0x48
    ::System::Boolean TestRunningInEditor; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single timedebug; // 0x54
    ::UnityEngine::GameObject* DistanceDebuger; // 0x58
    ::System::Single distancedebug; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF530E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NADFLGBPEKH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NADFLGBPEKH { static constexpr ::std::uintptr_t rva = 0xF530CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NADFLGBPEKH"; using Fn = Fn_NADFLGBPEKH; };
    ::System::Void NADFLGBPEKH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_NADFLGBPEKH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_NADFLGBPEKH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LEIGNFNBCNJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LEIGNFNBCNJ { static constexpr ::std::uintptr_t rva = 0xF530D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LEIGNFNBCNJ"; using Fn = Fn_LEIGNFNBCNJ; };
    ::System::Void LEIGNFNBCNJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_LEIGNFNBCNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_LEIGNFNBCNJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xF530E10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_STAGEHARMONYEMOTIONOPERATORMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyEmotionOperatorMonoPlugin) == 0x68, "StageHarmonyEmotionOperatorMonoPlugin size mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, EnableLookAt) == 0x30, "StageHarmonyEmotionOperatorMonoPlugin.EnableLookAt offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, startLookatDistance) == 0x34, "StageHarmonyEmotionOperatorMonoPlugin.startLookatDistance offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, eyeOpeningDuration) == 0x38, "StageHarmonyEmotionOperatorMonoPlugin.eyeOpeningDuration offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, gazetAtDistance) == 0x3C, "StageHarmonyEmotionOperatorMonoPlugin.gazetAtDistance offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, gazeAtRange) == 0x40, "StageHarmonyEmotionOperatorMonoPlugin.gazeAtRange offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, EnableScalingUp) == 0x44, "StageHarmonyEmotionOperatorMonoPlugin.EnableScalingUp offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, PopUpOperators) == 0x48, "StageHarmonyEmotionOperatorMonoPlugin.PopUpOperators offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, TestRunningInEditor) == 0x50, "StageHarmonyEmotionOperatorMonoPlugin.TestRunningInEditor offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, timedebug) == 0x54, "StageHarmonyEmotionOperatorMonoPlugin.timedebug offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, DistanceDebuger) == 0x58, "StageHarmonyEmotionOperatorMonoPlugin.DistanceDebuger offset mismatch");
static_assert(offsetof(StageHarmonyEmotionOperatorMonoPlugin, distancedebug) == 0x60, "StageHarmonyEmotionOperatorMonoPlugin.distancedebug offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
