#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CTOR_OFFSET UNITYSDK_OFFSET(0xEC1F1E0)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xEC1D2E0)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_ENABLEAUTOBLINK_OFFSET UNITYSDK_OFFSET(0xEC1D340)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xEC1D350)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CONSUMEBLENDSHAPEVALUEMAP_OFFSET UNITYSDK_OFFSET(0xEC1D360)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_LOCKEYE_OFFSET UNITYSDK_OFFSET(0xEC1D4B0)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_SETUPEYEMONO_OFFSET UNITYSDK_OFFSET(0xEC1D640)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_SETAUTOBLINKENABLED_OFFSET UNITYSDK_OFFSET(0xEC1D880)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_PUSHDISABLEBLINKREASON_OFFSET UNITYSDK_OFFSET(0xEC1DB90)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_POPDISABLEBLINKREASON_OFFSET UNITYSDK_OFFSET(0xEC1DC20)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CANOVERRIDEBLENDSHAPECONFIG_OFFSET UNITYSDK_OFFSET(0xEC1DD70)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_TICK_OFFSET UNITYSDK_OFFSET(0xEC1DF50)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GMABDJHGGEA_OFFSET UNITYSDK_OFFSET(0xEC1D9A0)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_HGNJKFFLLJH_OFFSET UNITYSDK_OFFSET(0xEC1ED20)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_MJHDCBFCNDO_OFFSET UNITYSDK_OFFSET(0xEC1EE90)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_AWAKE_OFFSET UNITYSDK_OFFSET(0xEC1EF10)
#define RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_RESET_OFFSET UNITYSDK_OFFSET(0xEC1F140)

namespace RPG::Client {
namespace offsets {
struct MonoEmoBlendShapeBlink_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74339u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enableAutoBlink = 0x18u;
    static constexpr ::std::size_t kField_fadeInAutoBlinkTime = 0x1Cu;
    static constexpr ::std::size_t kField_fadeOutAutoBlinkTime = 0x20u;
    static constexpr ::std::size_t kField_minBlinkGap = 0x24u;
    static constexpr ::std::size_t kField_maxBlinkGap = 0x28u;
    static constexpr ::std::size_t kField_blinkingDuration = 0x2Cu;
    static constexpr ::std::size_t kField_doubleBlinkProbability = 0x30u;
    static constexpr ::std::size_t kField_autoBlinkWeight = 0x34u;
    static constexpr ::std::size_t kField_blinkClosePoseConfigs = 0x38u;
    static constexpr ::std::size_t kField_autoBlinkPoseParams = 0x40u;
    static constexpr ::std::size_t kField_controller = 0x48u;
    static constexpr ::std::size_t kField_PHCIBEPEPJD = 0x50u;
    static constexpr ::std::size_t kField_KJLHNBJMPDC = 0x58u;
    static constexpr ::std::size_t kField_HKLHNLMINFB = 0x60u;
    static constexpr ::std::size_t kField_NBKFMDAOAEI = 0x68u;
    static constexpr ::std::size_t kField_LMHPLPAHNME = 0x70u;
    static constexpr ::std::size_t kField_ONCKGMAEFLO = 0x78u;
    static constexpr ::std::size_t kField_IDHBFDOAIPB = 0x80u;
    static constexpr ::std::size_t kField_NNCFCKNNHBF = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC1F1E0u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0xEC1D2E0u;
    static constexpr ::std::uintptr_t kRva_get_EnableAutoBlink = 0xEC1D340u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xEC1D350u;
    static constexpr ::std::uintptr_t kRva_ConsumeBlendShapeValueMap = 0xEC1D360u;
    static constexpr ::std::uintptr_t kRva_LockEye = 0xEC1D4B0u;
    static constexpr ::std::uintptr_t kRva_SetupEyeMono = 0xEC1D640u;
    static constexpr ::std::uintptr_t kRva_SetAutoBlinkEnabled = 0xEC1D880u;
    static constexpr ::std::uintptr_t kRva_PushDisableBlinkReason = 0xEC1DB90u;
    static constexpr ::std::uintptr_t kRva_PopDisableBlinkReason = 0xEC1DC20u;
    static constexpr ::std::uintptr_t kRva_CanOverrideBlendShapeConfig = 0xEC1DD70u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEC1DF50u;
    static constexpr ::std::uintptr_t kRva_GMABDJHGGEA = 0xEC1D9A0u;
    static constexpr ::std::uintptr_t kRva_HGNJKFFLLJH = 0xEC1ED20u;
    static constexpr ::std::uintptr_t kRva_MJHDCBFCNDO = 0xEC1EE90u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEC1EF10u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xEC1F140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEmoBlendShapeBlink_TypeDefinitionIndex = 74339u;
#pragma pack(push, 1)
class MonoEmoBlendShapeBlink : public ::UnityEngine::MonoBehaviour {
public:
    using GCKGGEFNJGC = ::RPG::Client::MonoEmoBlendShapeBlink__GCKGGEFNJGC;
    ::System::Boolean enableAutoBlink; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single fadeInAutoBlinkTime; // 0x1C
    ::System::Single fadeOutAutoBlinkTime; // 0x20
    ::System::Single minBlinkGap; // 0x24
    ::System::Single maxBlinkGap; // 0x28
    ::System::Single blinkingDuration; // 0x2C
    ::System::Single doubleBlinkProbability; // 0x30
    ::System::Single autoBlinkWeight; // 0x34
    ::Il2CppArray<::RPG::Client::EmoBlendShapeBlinkConfig*>* blinkClosePoseConfigs; // 0x38
    ::Il2CppArray<::RPG::Client::EmoBlendShapeParamBase*>* autoBlinkPoseParams; // 0x40
    ::RPG::Client::MonoEmoBlendShapesController* controller; // 0x48
    ::Il2CppObject* PHCIBEPEPJD; // 0x50
    ::System::Single KJLHNBJMPDC; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::Il2CppArray<::System::Single>* HKLHNLMINFB; // 0x60
    ::Il2CppArray<::System::Single>* NBKFMDAOAEI; // 0x68
    ::Il2CppDictionary<::System::String*, ::System::Int32>* LMHPLPAHNME; // 0x70
    ::System::Single ONCKGMAEFLO; // 0x78
    ::std::uint8_t _pad_0x7C[0x4];
    ::RPG::Client::MonoEmoNpcEyeController* IDHBFDOAIPB; // 0x80
    ::Il2CppList<::RPG::Client::MonoEmoBlendShapeBlink__GCKGGEFNJGC*>* NNCFCKNNHBF; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC1F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0xEC1D2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableAutoBlink = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableAutoBlink { static constexpr ::std::uintptr_t rva = 0xEC1D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableAutoBlink"; using Fn = Fn_get_EnableAutoBlink; };
    ::System::Boolean get_EnableAutoBlink(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_ENABLEAUTOBLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_ENABLEAUTOBLINK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xEC1D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ConsumeBlendShapeValueMap = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Single>*, const ::MethodInfo*);
    struct Hook_ConsumeBlendShapeValueMap { static constexpr ::std::uintptr_t rva = 0xEC1D360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConsumeBlendShapeValueMap"; using Fn = Fn_ConsumeBlendShapeValueMap; };
    ::System::Void ConsumeBlendShapeValueMap(::Il2CppDictionary<::System::String*, ::System::Single>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CONSUMEBLENDSHAPEVALUEMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::System::Single>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CONSUMEBLENDSHAPEVALUEMAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LockEye = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LockEye { static constexpr ::std::uintptr_t rva = 0xEC1D4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LockEye"; using Fn = Fn_LockEye; };
    ::System::Void LockEye(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_LOCKEYE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_LOCKEYE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupEyeMono = ::System::Void (*)(void*, ::RPG::Client::MonoEmoNpcEyeController*, const ::MethodInfo*);
    struct Hook_SetupEyeMono { static constexpr ::std::uintptr_t rva = 0xEC1D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupEyeMono"; using Fn = Fn_SetupEyeMono; };
    ::System::Void SetupEyeMono(::RPG::Client::MonoEmoNpcEyeController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_SETUPEYEMONO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEmoNpcEyeController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_SETUPEYEMONO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAutoBlinkEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAutoBlinkEnabled { static constexpr ::std::uintptr_t rva = 0xEC1D880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAutoBlinkEnabled"; using Fn = Fn_SetAutoBlinkEnabled; };
    ::System::Void SetAutoBlinkEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_SETAUTOBLINKENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_SETAUTOBLINKENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PushDisableBlinkReason = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PushDisableBlinkReason { static constexpr ::std::uintptr_t rva = 0xEC1DB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushDisableBlinkReason"; using Fn = Fn_PushDisableBlinkReason; };
    ::System::Void PushDisableBlinkReason(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_PUSHDISABLEBLINKREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_PUSHDISABLEBLINKREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopDisableBlinkReason = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_PopDisableBlinkReason { static constexpr ::std::uintptr_t rva = 0xEC1DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopDisableBlinkReason"; using Fn = Fn_PopDisableBlinkReason; };
    ::System::Void PopDisableBlinkReason(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_POPDISABLEBLINKREASON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_POPDISABLEBLINKREASON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanOverrideBlendShapeConfig = ::System::Boolean (*)(void*, ::JMNAGCHOAKN*, const ::MethodInfo*);
    struct Hook_CanOverrideBlendShapeConfig { static constexpr ::std::uintptr_t rva = 0xEC1DD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanOverrideBlendShapeConfig"; using Fn = Fn_CanOverrideBlendShapeConfig; };
    ::System::Boolean CanOverrideBlendShapeConfig(::JMNAGCHOAKN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CANOVERRIDEBLENDSHAPECONFIG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JMNAGCHOAKN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_CANOVERRIDEBLENDSHAPECONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEC1DF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GMABDJHGGEA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMABDJHGGEA { static constexpr ::std::uintptr_t rva = 0xEC1D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMABDJHGGEA"; using Fn = Fn_GMABDJHGGEA; };
    ::System::Void GMABDJHGGEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GMABDJHGGEA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_GMABDJHGGEA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGNJKFFLLJH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HGNJKFFLLJH { static constexpr ::std::uintptr_t rva = 0xEC1ED20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGNJKFFLLJH"; using Fn = Fn_HGNJKFFLLJH; };
    ::System::Void HGNJKFFLLJH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_HGNJKFFLLJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_HGNJKFFLLJH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MJHDCBFCNDO = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_MJHDCBFCNDO { static constexpr ::std::uintptr_t rva = 0xEC1EE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJHDCBFCNDO"; using Fn = Fn_MJHDCBFCNDO; };
    ::System::Single MJHDCBFCNDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_MJHDCBFCNDO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_MJHDCBFCNDO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEC1EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xEC1F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEMOBLENDSHAPEBLINK_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEmoBlendShapeBlink) == 0x90, "MonoEmoBlendShapeBlink size mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, enableAutoBlink) == 0x18, "MonoEmoBlendShapeBlink.enableAutoBlink offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, fadeInAutoBlinkTime) == 0x1C, "MonoEmoBlendShapeBlink.fadeInAutoBlinkTime offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, fadeOutAutoBlinkTime) == 0x20, "MonoEmoBlendShapeBlink.fadeOutAutoBlinkTime offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, minBlinkGap) == 0x24, "MonoEmoBlendShapeBlink.minBlinkGap offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, maxBlinkGap) == 0x28, "MonoEmoBlendShapeBlink.maxBlinkGap offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, blinkingDuration) == 0x2C, "MonoEmoBlendShapeBlink.blinkingDuration offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, doubleBlinkProbability) == 0x30, "MonoEmoBlendShapeBlink.doubleBlinkProbability offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, autoBlinkWeight) == 0x34, "MonoEmoBlendShapeBlink.autoBlinkWeight offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, blinkClosePoseConfigs) == 0x38, "MonoEmoBlendShapeBlink.blinkClosePoseConfigs offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, autoBlinkPoseParams) == 0x40, "MonoEmoBlendShapeBlink.autoBlinkPoseParams offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, controller) == 0x48, "MonoEmoBlendShapeBlink.controller offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, PHCIBEPEPJD) == 0x50, "MonoEmoBlendShapeBlink.PHCIBEPEPJD offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, KJLHNBJMPDC) == 0x58, "MonoEmoBlendShapeBlink.KJLHNBJMPDC offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, HKLHNLMINFB) == 0x60, "MonoEmoBlendShapeBlink.HKLHNLMINFB offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, NBKFMDAOAEI) == 0x68, "MonoEmoBlendShapeBlink.NBKFMDAOAEI offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, LMHPLPAHNME) == 0x70, "MonoEmoBlendShapeBlink.LMHPLPAHNME offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, ONCKGMAEFLO) == 0x78, "MonoEmoBlendShapeBlink.ONCKGMAEFLO offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, IDHBFDOAIPB) == 0x80, "MonoEmoBlendShapeBlink.IDHBFDOAIPB offset mismatch");
static_assert(offsetof(MonoEmoBlendShapeBlink, NNCFCKNNHBF) == 0x88, "MonoEmoBlendShapeBlink.NNCFCKNNHBF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
