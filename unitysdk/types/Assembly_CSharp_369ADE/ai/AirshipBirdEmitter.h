#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_AIRSHIPBIRDEMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8987C0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_CREATEMANAGER_OFFSET UNITYSDK_OFFSET(0xD8979A0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_WAITEMITTIMER_OFFSET UNITYSDK_OFFSET(0xD897A50)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_ISREADYTOEMIT_OFFSET UNITYSDK_OFFSET(0xD897AA0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_READYTOEMIT_OFFSET UNITYSDK_OFFSET(0xD897B10)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_TRYEMIT_OFFSET UNITYSDK_OFFSET(0xD897B60)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_TRYDESTROY_OFFSET UNITYSDK_OFFSET(0xD897F60)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD8980D0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_RESETTIMER_OFFSET UNITYSDK_OFFSET(0xD897D40)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_TICK_OFFSET UNITYSDK_OFFSET(0xD8982B0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_JOFNEECOKHH_OFFSET UNITYSDK_OFFSET(0xD897DF0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_FADNJECGNKO_OFFSET UNITYSDK_OFFSET(0xD898310)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_JNOBAGHEBKE_OFFSET UNITYSDK_OFFSET(0xD897E40)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_LGAJBHKJPIM_OFFSET UNITYSDK_OFFSET(0xD898120)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_DKNKIMFABJB_OFFSET UNITYSDK_OFFSET(0xD898030)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD898510)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_RESET_OFFSET UNITYSDK_OFFSET(0xD8986D0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD898780)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD898790)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_CURRENTEMITINTERVAL_OFFSET UNITYSDK_OFFSET(0xD8987A0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_SET_CURRENTEMITINTERVAL_OFFSET UNITYSDK_OFFSET(0xD8987B0)
#define RPG_CLIENT_AIRSHIPBIRDEMITTER_UPDATELEVELINFO_OFFSET UNITYSDK_OFFSET(0xD8985A0)

namespace RPG::Client {
namespace offsets {
struct AirshipBirdEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62221u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_emitInterval = 0x18u;
    static constexpr ::std::size_t kField_emitIntervalCurve = 0x20u;
    static constexpr ::std::size_t kField_maxAliveCount = 0x28u;
    static constexpr ::std::size_t kField_initialEmitRange = 0x2Cu;
    static constexpr ::std::size_t kField_levelInfo = 0x38u;
    static constexpr ::std::size_t kField_airshipEmitPrefabs = 0x40u;
    static constexpr ::std::size_t kField_m_CurrentMaxAliveCount_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_CurrentEmitInterval_k_u_BackingField = 0x4Cu;
    static constexpr ::std::size_t kField_ANCCFCLMLKH = 0x50u;
    static constexpr ::std::size_t kField_PGIBPPGCEEB = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8987C0u;
    static constexpr ::std::uintptr_t kRva_CreateManager = 0xD8979A0u;
    static constexpr int kSlot_CreateManager = 4;
    static constexpr ::std::uintptr_t kRva_get_WaitEmitTimer = 0xD897A50u;
    static constexpr ::std::uintptr_t kRva_IsReadyToEmit = 0xD897AA0u;
    static constexpr ::std::uintptr_t kRva_ReadyToEmit = 0xD897B10u;
    static constexpr ::std::uintptr_t kRva_TryEmit = 0xD897B60u;
    static constexpr ::std::uintptr_t kRva_TryDestroy = 0xD897F60u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD8980D0u;
    static constexpr ::std::uintptr_t kRva_ResetTimer = 0xD897D40u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD8982B0u;
    static constexpr ::std::uintptr_t kRva_JOFNEECOKHH = 0xD897DF0u;
    static constexpr ::std::uintptr_t kRva_FADNJECGNKO = 0xD898310u;
    static constexpr ::std::uintptr_t kRva_JNOBAGHEBKE = 0xD897E40u;
    static constexpr ::std::uintptr_t kRva_LGAJBHKJPIM = 0xD898120u;
    static constexpr ::std::uintptr_t kRva_DKNKIMFABJB = 0xD898030u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD898510u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD8986D0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMaxAliveCount = 0xD898780u;
    static constexpr ::std::uintptr_t kRva_set_CurrentMaxAliveCount = 0xD898790u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEmitInterval = 0xD8987A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEmitInterval = 0xD8987B0u;
    static constexpr ::std::uintptr_t kRva_UpdateLevelInfo = 0xD8985A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipBirdEmitter_TypeDefinitionIndex = 62221u;
#pragma pack(push, 1)
class AirshipBirdEmitter : public ::UnityEngine::MonoBehaviour {
public:
    using EmitterLevelInfo = ::RPG::Client::AirshipBirdEmitter__EmitterLevelInfo;
    ::System::Single emitInterval; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* emitIntervalCurve; // 0x20
    ::System::Int32 maxAliveCount; // 0x28
    ::UnityEngine::Vector2 initialEmitRange; // 0x2C
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::Client::AirshipBirdEmitter__EmitterLevelInfo*>* levelInfo; // 0x38
    ::Il2CppArray<::RPG::Client::AirshipBirdEmitPrefab>* airshipEmitPrefabs; // 0x40
    ::System::Int32 m_CurrentMaxAliveCount_k_u_BackingField; // 0x48
    ::System::Single m_CurrentEmitInterval_k_u_BackingField; // 0x4C
    ::System::Single ANCCFCLMLKH; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppList<::JBNEHIIFAOD*>* PGIBPPGCEEB; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8987C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateManager = ::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateManager { static constexpr ::std::uintptr_t rva = 0xD8979A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateManager"; using Fn = Fn_CreateManager; };
    ::CBABAAOHGHH* CreateManager(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_CREATEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_CREATEMANAGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::CBABAAOHGHH* CallVirtual_CreateManager(::System::UInt32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::CBABAAOHGHH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_WaitEmitTimer = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitEmitTimer { static constexpr ::std::uintptr_t rva = 0xD897A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitEmitTimer"; using Fn = Fn_get_WaitEmitTimer; };
    ::System::Single get_WaitEmitTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_WAITEMITTIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_WAITEMITTIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsReadyToEmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReadyToEmit { static constexpr ::std::uintptr_t rva = 0xD897AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReadyToEmit"; using Fn = Fn_IsReadyToEmit; };
    ::System::Boolean IsReadyToEmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_ISREADYTOEMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_ISREADYTOEMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadyToEmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadyToEmit { static constexpr ::std::uintptr_t rva = 0xD897B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadyToEmit"; using Fn = Fn_ReadyToEmit; };
    ::System::Void ReadyToEmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_READYTOEMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_READYTOEMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEmit = ::JBNEHIIFAOD* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryEmit { static constexpr ::std::uintptr_t rva = 0xD897B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEmit"; using Fn = Fn_TryEmit; };
    ::JBNEHIIFAOD* TryEmit(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_TRYEMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBNEHIIFAOD* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_TRYEMIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryDestroy = ::System::Boolean (*)(void*, ::JBNEHIIFAOD*, const ::MethodInfo*);
    struct Hook_TryDestroy { static constexpr ::std::uintptr_t rva = 0xD897F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDestroy"; using Fn = Fn_TryDestroy; };
    ::System::Boolean TryDestroy(::JBNEHIIFAOD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_TRYDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::JBNEHIIFAOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_TRYDESTROY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD8980D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTimer { static constexpr ::std::uintptr_t rva = 0xD897D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTimer"; using Fn = Fn_ResetTimer; };
    ::System::Void ResetTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_RESETTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_RESETTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD8982B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOFNEECOKHH = ::RPG::Client::AirshipBird* (*)(void*, const ::MethodInfo*);
    struct Hook_JOFNEECOKHH { static constexpr ::std::uintptr_t rva = 0xD897DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFNEECOKHH"; using Fn = Fn_JOFNEECOKHH; };
    ::RPG::Client::AirshipBird* JOFNEECOKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_JOFNEECOKHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipBird* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_JOFNEECOKHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FADNJECGNKO = ::RPG::Client::AirshipBird* (*)(::Il2CppArray<::RPG::Client::AirshipBirdEmitPrefab>*, const ::MethodInfo*);
    struct Hook_FADNJECGNKO { static constexpr ::std::uintptr_t rva = 0xD898310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FADNJECGNKO"; using Fn = Fn_FADNJECGNKO; };
    static ::RPG::Client::AirshipBird* FADNJECGNKO(::Il2CppArray<::RPG::Client::AirshipBirdEmitPrefab>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_FADNJECGNKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipBird* (*)(::Il2CppArray<::RPG::Client::AirshipBirdEmitPrefab>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_FADNJECGNKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNOBAGHEBKE = ::JBNEHIIFAOD* (*)(void*, ::RPG::Client::AirshipBird*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JNOBAGHEBKE { static constexpr ::std::uintptr_t rva = 0xD897E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOBAGHEBKE"; using Fn = Fn_JNOBAGHEBKE; };
    ::JBNEHIIFAOD* JNOBAGHEBKE(::RPG::Client::AirshipBird* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_JNOBAGHEBKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JBNEHIIFAOD* (*)(void*, ::RPG::Client::AirshipBird*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_JNOBAGHEBKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGAJBHKJPIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAJBHKJPIM { static constexpr ::std::uintptr_t rva = 0xD898120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAJBHKJPIM"; using Fn = Fn_LGAJBHKJPIM; };
    ::System::Void LGAJBHKJPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_LGAJBHKJPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_LGAJBHKJPIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKNKIMFABJB = ::System::Void (*)(void*, ::RPG::Client::AirshipBird*, const ::MethodInfo*);
    struct Hook_DKNKIMFABJB { static constexpr ::std::uintptr_t rva = 0xD898030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKNKIMFABJB"; using Fn = Fn_DKNKIMFABJB; };
    ::System::Void DKNKIMFABJB(::RPG::Client::AirshipBird* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_DKNKIMFABJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AirshipBird*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_DKNKIMFABJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD898510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD8986D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMaxAliveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMaxAliveCount { static constexpr ::std::uintptr_t rva = 0xD898780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMaxAliveCount"; using Fn = Fn_get_CurrentMaxAliveCount; };
    ::System::Int32 get_CurrentMaxAliveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentMaxAliveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentMaxAliveCount { static constexpr ::std::uintptr_t rva = 0xD898790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMaxAliveCount"; using Fn = Fn_set_CurrentMaxAliveCount; };
    ::System::Void set_CurrentMaxAliveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEmitInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEmitInterval { static constexpr ::std::uintptr_t rva = 0xD8987A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEmitInterval"; using Fn = Fn_get_CurrentEmitInterval; };
    ::System::Single get_CurrentEmitInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_CURRENTEMITINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_GET_CURRENTEMITINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEmitInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentEmitInterval { static constexpr ::std::uintptr_t rva = 0xD8987B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEmitInterval"; using Fn = Fn_set_CurrentEmitInterval; };
    ::System::Void set_CurrentEmitInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_SET_CURRENTEMITINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_SET_CURRENTEMITINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLevelInfo = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_UpdateLevelInfo { static constexpr ::std::uintptr_t rva = 0xD8985A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLevelInfo"; using Fn = Fn_UpdateLevelInfo; };
    ::System::Void UpdateLevelInfo(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRDEMITTER_UPDATELEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRDEMITTER_UPDATELEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipBirdEmitter) == 0x60, "AirshipBirdEmitter size mismatch");
static_assert(offsetof(AirshipBirdEmitter, emitInterval) == 0x18, "AirshipBirdEmitter.emitInterval offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, emitIntervalCurve) == 0x20, "AirshipBirdEmitter.emitIntervalCurve offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, maxAliveCount) == 0x28, "AirshipBirdEmitter.maxAliveCount offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, initialEmitRange) == 0x2C, "AirshipBirdEmitter.initialEmitRange offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, levelInfo) == 0x38, "AirshipBirdEmitter.levelInfo offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, airshipEmitPrefabs) == 0x40, "AirshipBirdEmitter.airshipEmitPrefabs offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, m_CurrentMaxAliveCount_k_u_BackingField) == 0x48, "AirshipBirdEmitter.m_CurrentMaxAliveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, m_CurrentEmitInterval_k_u_BackingField) == 0x4C, "AirshipBirdEmitter.m_CurrentEmitInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, ANCCFCLMLKH) == 0x50, "AirshipBirdEmitter.ANCCFCLMLKH offset mismatch");
static_assert(offsetof(AirshipBirdEmitter, PGIBPPGCEEB) == 0x58, "AirshipBirdEmitter.PGIBPPGCEEB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
