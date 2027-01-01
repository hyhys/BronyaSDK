#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_AIRSHIPEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD89F2E0)
#define RPG_CLIENT_AIRSHIPEMITTER_CREATEMANAGER_OFFSET UNITYSDK_OFFSET(0xD89D7B0)
#define RPG_CLIENT_AIRSHIPEMITTER_GET_WAITEMITTIMER_OFFSET UNITYSDK_OFFSET(0xD89D860)
#define RPG_CLIENT_AIRSHIPEMITTER_ISREADYTOEMIT_OFFSET UNITYSDK_OFFSET(0xD89D8B0)
#define RPG_CLIENT_AIRSHIPEMITTER_READYTOEMIT_OFFSET UNITYSDK_OFFSET(0xD89D920)
#define RPG_CLIENT_AIRSHIPEMITTER_TRYEMIT_OFFSET UNITYSDK_OFFSET(0xD89D970)
#define RPG_CLIENT_AIRSHIPEMITTER_TRYDESTROY_OFFSET UNITYSDK_OFFSET(0xD89E2E0)
#define RPG_CLIENT_AIRSHIPEMITTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD89E560)
#define RPG_CLIENT_AIRSHIPEMITTER_RESETTIMER_OFFSET UNITYSDK_OFFSET(0xD89DBD0)
#define RPG_CLIENT_AIRSHIPEMITTER_TICK_OFFSET UNITYSDK_OFFSET(0xD89E9C0)
#define RPG_CLIENT_AIRSHIPEMITTER_SHOULDEMITBYSIGNAL_OFFSET UNITYSDK_OFFSET(0xD89EA50)
#define RPG_CLIENT_AIRSHIPEMITTER_JOFNEECOKHH_OFFSET UNITYSDK_OFFSET(0xD89DC80)
#define RPG_CLIENT_AIRSHIPEMITTER_FADNJECGNKO_OFFSET UNITYSDK_OFFSET(0xD89EAD0)
#define RPG_CLIENT_AIRSHIPEMITTER_JNOBAGHEBKE_OFFSET UNITYSDK_OFFSET(0xD89DCD0)
#define RPG_CLIENT_AIRSHIPEMITTER_LGAJBHKJPIM_OFFSET UNITYSDK_OFFSET(0xD89E5B0)
#define RPG_CLIENT_AIRSHIPEMITTER_DKNKIMFABJB_OFFSET UNITYSDK_OFFSET(0xD89E4C0)
#define RPG_CLIENT_AIRSHIPEMITTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD89ECD0)
#define RPG_CLIENT_AIRSHIPEMITTER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD89EFC0)
#define RPG_CLIENT_AIRSHIPEMITTER_RESET_OFFSET UNITYSDK_OFFSET(0xD89F0B0)
#define RPG_CLIENT_AIRSHIPEMITTER_NECOPLLIIAM_OFFSET UNITYSDK_OFFSET(0xD89EF30)
#define RPG_CLIENT_AIRSHIPEMITTER_KKGIDBBNMIP_OFFSET UNITYSDK_OFFSET(0xD89F050)
#define RPG_CLIENT_AIRSHIPEMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD89F160)
#define RPG_CLIENT_AIRSHIPEMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD89F170)
#define RPG_CLIENT_AIRSHIPEMITTER_GET_CURRENTEMITINTERVAL_OFFSET UNITYSDK_OFFSET(0xD89F180)
#define RPG_CLIENT_AIRSHIPEMITTER_SET_CURRENTEMITINTERVAL_OFFSET UNITYSDK_OFFSET(0xD89F190)
#define RPG_CLIENT_AIRSHIPEMITTER_GET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xD89F1A0)
#define RPG_CLIENT_AIRSHIPEMITTER_SET_OWNERFMSYSTEM_OFFSET UNITYSDK_OFFSET(0xD89F1B0)
#define RPG_CLIENT_AIRSHIPEMITTER_CHANNELNAME_OFFSET UNITYSDK_OFFSET(0xD89F1C0)
#define RPG_CLIENT_AIRSHIPEMITTER_SAMPLEDELAY_OFFSET UNITYSDK_OFFSET(0xD89F200)
#define RPG_CLIENT_AIRSHIPEMITTER_ONSAMPLE_OFFSET UNITYSDK_OFFSET(0xD89F240)
#define RPG_CLIENT_AIRSHIPEMITTER_UPDATELEVELINFO_OFFSET UNITYSDK_OFFSET(0xD89EE00)

namespace RPG::Client {
namespace offsets {
struct AirshipEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62209u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useSyncLoad = 0x18u;
    static constexpr ::std::size_t kField_emitInterval = 0x1Cu;
    static constexpr ::std::size_t kField_emitIntervalCurve = 0x20u;
    static constexpr ::std::size_t kField_maxAliveCount = 0x28u;
    static constexpr ::std::size_t kField_initialEmitRange = 0x2Cu;
    static constexpr ::std::size_t kField_levelInfo = 0x38u;
    static constexpr ::std::size_t kField_airshipEmitPrefabs = 0x40u;
    static constexpr ::std::size_t kField_enableSignalBinding = 0x48u;
    static constexpr ::std::size_t kField_signalChannelName = 0x50u;
    static constexpr ::std::size_t kField_targetSignValue = 0x58u;
    static constexpr ::std::size_t kField_emitTimeOffset = 0x5Cu;
    static constexpr ::std::size_t kField_debugCurrentSignalValue = 0x60u;
    static constexpr ::std::size_t kField_debugSignalMatched = 0x64u;
    static constexpr ::std::size_t kField_debugEmitCountdown = 0x68u;
    static constexpr ::std::size_t kField_m_CurrentMaxAliveCount_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_CurrentEmitInterval_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_ANCCFCLMLKH = 0x74u;
    static constexpr ::std::size_t kField_PGIBPPGCEEB = 0x78u;
    static constexpr ::std::size_t kField_EEKOJGCGHLB = 0x80u;
    static constexpr ::std::size_t kField_MEEEDHKBDJL = 0x84u;
    static constexpr ::std::size_t kField_DFGABAIIJOH = 0x88u;
    static constexpr ::std::size_t kField_m_OwnerFMSystem_k_u_BackingField = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD89F2E0u;
    static constexpr ::std::uintptr_t kRva_CreateManager = 0xD89D7B0u;
    static constexpr int kSlot_CreateManager = 4;
    static constexpr ::std::uintptr_t kRva_get_WaitEmitTimer = 0xD89D860u;
    static constexpr ::std::uintptr_t kRva_IsReadyToEmit = 0xD89D8B0u;
    static constexpr ::std::uintptr_t kRva_ReadyToEmit = 0xD89D920u;
    static constexpr ::std::uintptr_t kRva_TryEmit = 0xD89D970u;
    static constexpr ::std::uintptr_t kRva_TryDestroy = 0xD89E2E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD89E560u;
    static constexpr ::std::uintptr_t kRva_ResetTimer = 0xD89DBD0u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD89E9C0u;
    static constexpr ::std::uintptr_t kRva_ShouldEmitBySignal = 0xD89EA50u;
    static constexpr ::std::uintptr_t kRva_JOFNEECOKHH = 0xD89DC80u;
    static constexpr ::std::uintptr_t kRva_FADNJECGNKO = 0xD89EAD0u;
    static constexpr ::std::uintptr_t kRva_JNOBAGHEBKE = 0xD89DCD0u;
    static constexpr ::std::uintptr_t kRva_LGAJBHKJPIM = 0xD89E5B0u;
    static constexpr ::std::uintptr_t kRva_DKNKIMFABJB = 0xD89E4C0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD89ECD0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD89EFC0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD89F0B0u;
    static constexpr ::std::uintptr_t kRva_NECOPLLIIAM = 0xD89EF30u;
    static constexpr ::std::uintptr_t kRva_KKGIDBBNMIP = 0xD89F050u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMaxAliveCount = 0xD89F160u;
    static constexpr ::std::uintptr_t kRva_set_CurrentMaxAliveCount = 0xD89F170u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEmitInterval = 0xD89F180u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEmitInterval = 0xD89F190u;
    static constexpr ::std::uintptr_t kRva_get_OwnerFMSystem = 0xD89F1A0u;
    static constexpr int kSlot_get_OwnerFMSystem = 5;
    static constexpr ::std::uintptr_t kRva_set_OwnerFMSystem = 0xD89F1B0u;
    static constexpr int kSlot_set_OwnerFMSystem = 6;
    static constexpr ::std::uintptr_t kRva_ChannelName = 0xD89F1C0u;
    static constexpr int kSlot_ChannelName = 7;
    static constexpr ::std::uintptr_t kRva_SampleDelay = 0xD89F200u;
    static constexpr int kSlot_SampleDelay = 8;
    static constexpr ::std::uintptr_t kRva_OnSample = 0xD89F240u;
    static constexpr int kSlot_OnSample = 9;
    static constexpr ::std::uintptr_t kRva_UpdateLevelInfo = 0xD89EE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipEmitter_TypeDefinitionIndex = 62209u;
#pragma pack(push, 1)
class AirshipEmitter : public ::UnityEngine::MonoBehaviour {
public:
    using EmitterLevelInfo = ::RPG::Client::AirshipEmitter__EmitterLevelInfo;
    ::System::Boolean useSyncLoad; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single emitInterval; // 0x1C
    ::UnityEngine::AnimationCurve* emitIntervalCurve; // 0x20
    ::System::Int32 maxAliveCount; // 0x28
    ::UnityEngine::Vector2 initialEmitRange; // 0x2C
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::Client::AirshipEmitter__EmitterLevelInfo*>* levelInfo; // 0x38
    ::Il2CppArray<::RPG::Client::AirshipEmitPrefab>* airshipEmitPrefabs; // 0x40
    ::System::Boolean enableSignalBinding; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::System::String* signalChannelName; // 0x50
    ::System::Int32 targetSignValue; // 0x58
    ::System::Single emitTimeOffset; // 0x5C
    ::System::Int32 debugCurrentSignalValue; // 0x60
    ::System::Boolean debugSignalMatched; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single debugEmitCountdown; // 0x68
    ::System::Int32 m_CurrentMaxAliveCount_k_u_BackingField; // 0x6C
    ::System::Single m_CurrentEmitInterval_k_u_BackingField; // 0x70
    ::System::Single ANCCFCLMLKH; // 0x74
    ::Il2CppList<::NBJNPBNNLBH*>* PGIBPPGCEEB; // 0x78
    ::System::Boolean EEKOJGCGHLB; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single MEEEDHKBDJL; // 0x84
    ::System::Int32 DFGABAIIJOH; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::CADDDIKDHBJ* m_OwnerFMSystem_k_u_BackingField; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD89F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateManager = ::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateManager { static constexpr ::std::uintptr_t rva = 0xD89D7B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateManager"; using Fn = Fn_CreateManager; };
    ::CBABAAOHGHH* CreateManager(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_CREATEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_CREATEMANAGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::CBABAAOHGHH* CallVirtual_CreateManager(::System::UInt32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::CBABAAOHGHH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_WaitEmitTimer = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitEmitTimer { static constexpr ::std::uintptr_t rva = 0xD89D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitEmitTimer"; using Fn = Fn_get_WaitEmitTimer; };
    ::System::Single get_WaitEmitTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_GET_WAITEMITTIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_GET_WAITEMITTIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsReadyToEmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReadyToEmit { static constexpr ::std::uintptr_t rva = 0xD89D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReadyToEmit"; using Fn = Fn_IsReadyToEmit; };
    ::System::Boolean IsReadyToEmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_ISREADYTOEMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_ISREADYTOEMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadyToEmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadyToEmit { static constexpr ::std::uintptr_t rva = 0xD89D920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadyToEmit"; using Fn = Fn_ReadyToEmit; };
    ::System::Void ReadyToEmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_READYTOEMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_READYTOEMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEmit = ::NBJNPBNNLBH* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryEmit { static constexpr ::std::uintptr_t rva = 0xD89D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEmit"; using Fn = Fn_TryEmit; };
    ::NBJNPBNNLBH* TryEmit(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_TRYEMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBJNPBNNLBH* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_TRYEMIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryDestroy = ::System::Boolean (*)(void*, ::NBJNPBNNLBH*, const ::MethodInfo*);
    struct Hook_TryDestroy { static constexpr ::std::uintptr_t rva = 0xD89E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDestroy"; using Fn = Fn_TryDestroy; };
    ::System::Boolean TryDestroy(::NBJNPBNNLBH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_TRYDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::NBJNPBNNLBH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_TRYDESTROY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD89E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTimer { static constexpr ::std::uintptr_t rva = 0xD89DBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTimer"; using Fn = Fn_ResetTimer; };
    ::System::Void ResetTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_RESETTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_RESETTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD89E9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ShouldEmitBySignal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldEmitBySignal { static constexpr ::std::uintptr_t rva = 0xD89EA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldEmitBySignal"; using Fn = Fn_ShouldEmitBySignal; };
    ::System::Boolean ShouldEmitBySignal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_SHOULDEMITBYSIGNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_SHOULDEMITBYSIGNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JOFNEECOKHH = ::RPG::Client::Airship* (*)(void*, const ::MethodInfo*);
    struct Hook_JOFNEECOKHH { static constexpr ::std::uintptr_t rva = 0xD89DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFNEECOKHH"; using Fn = Fn_JOFNEECOKHH; };
    ::RPG::Client::Airship* JOFNEECOKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_JOFNEECOKHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Airship* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_JOFNEECOKHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FADNJECGNKO = ::RPG::Client::Airship* (*)(::Il2CppArray<::RPG::Client::AirshipEmitPrefab>*, const ::MethodInfo*);
    struct Hook_FADNJECGNKO { static constexpr ::std::uintptr_t rva = 0xD89EAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FADNJECGNKO"; using Fn = Fn_FADNJECGNKO; };
    static ::RPG::Client::Airship* FADNJECGNKO(::Il2CppArray<::RPG::Client::AirshipEmitPrefab>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_FADNJECGNKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Airship* (*)(::Il2CppArray<::RPG::Client::AirshipEmitPrefab>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_FADNJECGNKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNOBAGHEBKE = ::NBJNPBNNLBH* (*)(void*, ::RPG::Client::Airship*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JNOBAGHEBKE { static constexpr ::std::uintptr_t rva = 0xD89DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOBAGHEBKE"; using Fn = Fn_JNOBAGHEBKE; };
    ::NBJNPBNNLBH* JNOBAGHEBKE(::RPG::Client::Airship* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_JNOBAGHEBKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NBJNPBNNLBH* (*)(void*, ::RPG::Client::Airship*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_JNOBAGHEBKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGAJBHKJPIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAJBHKJPIM { static constexpr ::std::uintptr_t rva = 0xD89E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAJBHKJPIM"; using Fn = Fn_LGAJBHKJPIM; };
    ::System::Void LGAJBHKJPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_LGAJBHKJPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_LGAJBHKJPIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKNKIMFABJB = ::System::Void (*)(void*, ::RPG::Client::Airship*, const ::MethodInfo*);
    struct Hook_DKNKIMFABJB { static constexpr ::std::uintptr_t rva = 0xD89E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKNKIMFABJB"; using Fn = Fn_DKNKIMFABJB; };
    ::System::Void DKNKIMFABJB(::RPG::Client::Airship* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_DKNKIMFABJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::Airship*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_DKNKIMFABJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD89ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD89EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD89F0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NECOPLLIIAM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NECOPLLIIAM { static constexpr ::std::uintptr_t rva = 0xD89EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NECOPLLIIAM"; using Fn = Fn_NECOPLLIIAM; };
    ::System::Void NECOPLLIIAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_NECOPLLIIAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_NECOPLLIIAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KKGIDBBNMIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KKGIDBBNMIP { static constexpr ::std::uintptr_t rva = 0xD89F050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGIDBBNMIP"; using Fn = Fn_KKGIDBBNMIP; };
    ::System::Void KKGIDBBNMIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_KKGIDBBNMIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_KKGIDBBNMIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMaxAliveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMaxAliveCount { static constexpr ::std::uintptr_t rva = 0xD89F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMaxAliveCount"; using Fn = Fn_get_CurrentMaxAliveCount; };
    ::System::Int32 get_CurrentMaxAliveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentMaxAliveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentMaxAliveCount { static constexpr ::std::uintptr_t rva = 0xD89F170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMaxAliveCount"; using Fn = Fn_set_CurrentMaxAliveCount; };
    ::System::Void set_CurrentMaxAliveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEmitInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEmitInterval { static constexpr ::std::uintptr_t rva = 0xD89F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEmitInterval"; using Fn = Fn_get_CurrentEmitInterval; };
    ::System::Single get_CurrentEmitInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_GET_CURRENTEMITINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_GET_CURRENTEMITINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEmitInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentEmitInterval { static constexpr ::std::uintptr_t rva = 0xD89F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEmitInterval"; using Fn = Fn_set_CurrentEmitInterval; };
    ::System::Void set_CurrentEmitInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_SET_CURRENTEMITINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_SET_CURRENTEMITINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerFMSystem = ::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xD89F1A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_OwnerFMSystem"; using Fn = Fn_get_OwnerFMSystem; };
    ::CADDDIKDHBJ* get_OwnerFMSystem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_GET_OWNERFMSYSTEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CADDDIKDHBJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_GET_OWNERFMSYSTEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::CADDDIKDHBJ* CallVirtual_get_OwnerFMSystem() {
        return ::unitysdk::invoke_virtual<::CADDDIKDHBJ*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_set_OwnerFMSystem = ::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*);
    struct Hook_set_OwnerFMSystem { static constexpr ::std::uintptr_t rva = 0xD89F1B0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "set_OwnerFMSystem"; using Fn = Fn_set_OwnerFMSystem; };
    ::System::Void set_OwnerFMSystem(::CADDDIKDHBJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_SET_OWNERFMSYSTEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CADDDIKDHBJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_SET_OWNERFMSYSTEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_OwnerFMSystem(::CADDDIKDHBJ* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_ChannelName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ChannelName { static constexpr ::std::uintptr_t rva = 0xD89F1C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ChannelName"; using Fn = Fn_ChannelName; };
    ::System::String* ChannelName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_CHANNELNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_CHANNELNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ChannelName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_SampleDelay = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_SampleDelay { static constexpr ::std::uintptr_t rva = 0xD89F200u; static constexpr int slot = 8; static constexpr ::std::string_view name = "SampleDelay"; using Fn = Fn_SampleDelay; };
    ::System::Single SampleDelay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_SAMPLEDELAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_SAMPLEDELAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_SampleDelay() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_OnSample = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OnSample { static constexpr ::std::uintptr_t rva = 0xD89F240u; static constexpr int slot = 9; static constexpr ::std::string_view name = "OnSample"; using Fn = Fn_OnSample; };
    ::System::Void OnSample(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_ONSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_ONSAMPLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnSample(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_UpdateLevelInfo = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_UpdateLevelInfo { static constexpr ::std::uintptr_t rva = 0xD89EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLevelInfo"; using Fn = Fn_UpdateLevelInfo; };
    ::System::Void UpdateLevelInfo(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPEMITTER_UPDATELEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPEMITTER_UPDATELEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipEmitter) == 0x98, "AirshipEmitter size mismatch");
static_assert(offsetof(AirshipEmitter, useSyncLoad) == 0x18, "AirshipEmitter.useSyncLoad offset mismatch");
static_assert(offsetof(AirshipEmitter, emitInterval) == 0x1C, "AirshipEmitter.emitInterval offset mismatch");
static_assert(offsetof(AirshipEmitter, emitIntervalCurve) == 0x20, "AirshipEmitter.emitIntervalCurve offset mismatch");
static_assert(offsetof(AirshipEmitter, maxAliveCount) == 0x28, "AirshipEmitter.maxAliveCount offset mismatch");
static_assert(offsetof(AirshipEmitter, initialEmitRange) == 0x2C, "AirshipEmitter.initialEmitRange offset mismatch");
static_assert(offsetof(AirshipEmitter, levelInfo) == 0x38, "AirshipEmitter.levelInfo offset mismatch");
static_assert(offsetof(AirshipEmitter, airshipEmitPrefabs) == 0x40, "AirshipEmitter.airshipEmitPrefabs offset mismatch");
static_assert(offsetof(AirshipEmitter, enableSignalBinding) == 0x48, "AirshipEmitter.enableSignalBinding offset mismatch");
static_assert(offsetof(AirshipEmitter, signalChannelName) == 0x50, "AirshipEmitter.signalChannelName offset mismatch");
static_assert(offsetof(AirshipEmitter, targetSignValue) == 0x58, "AirshipEmitter.targetSignValue offset mismatch");
static_assert(offsetof(AirshipEmitter, emitTimeOffset) == 0x5C, "AirshipEmitter.emitTimeOffset offset mismatch");
static_assert(offsetof(AirshipEmitter, debugCurrentSignalValue) == 0x60, "AirshipEmitter.debugCurrentSignalValue offset mismatch");
static_assert(offsetof(AirshipEmitter, debugSignalMatched) == 0x64, "AirshipEmitter.debugSignalMatched offset mismatch");
static_assert(offsetof(AirshipEmitter, debugEmitCountdown) == 0x68, "AirshipEmitter.debugEmitCountdown offset mismatch");
static_assert(offsetof(AirshipEmitter, m_CurrentMaxAliveCount_k_u_BackingField) == 0x6C, "AirshipEmitter.m_CurrentMaxAliveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipEmitter, m_CurrentEmitInterval_k_u_BackingField) == 0x70, "AirshipEmitter.m_CurrentEmitInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipEmitter, ANCCFCLMLKH) == 0x74, "AirshipEmitter.ANCCFCLMLKH offset mismatch");
static_assert(offsetof(AirshipEmitter, PGIBPPGCEEB) == 0x78, "AirshipEmitter.PGIBPPGCEEB offset mismatch");
static_assert(offsetof(AirshipEmitter, EEKOJGCGHLB) == 0x80, "AirshipEmitter.EEKOJGCGHLB offset mismatch");
static_assert(offsetof(AirshipEmitter, MEEEDHKBDJL) == 0x84, "AirshipEmitter.MEEEDHKBDJL offset mismatch");
static_assert(offsetof(AirshipEmitter, DFGABAIIJOH) == 0x88, "AirshipEmitter.DFGABAIIJOH offset mismatch");
static_assert(offsetof(AirshipEmitter, m_OwnerFMSystem_k_u_BackingField) == 0x90, "AirshipEmitter.m_OwnerFMSystem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
