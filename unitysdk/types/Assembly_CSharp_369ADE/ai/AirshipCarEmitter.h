#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_AIRSHIPCAREMITTER_CTOR_OFFSET UNITYSDK_OFFSET(0xD89D680)
#define RPG_CLIENT_AIRSHIPCAREMITTER_CREATEMANAGER_OFFSET UNITYSDK_OFFSET(0xD89C870)
#define RPG_CLIENT_AIRSHIPCAREMITTER_GET_WAITEMITTIMER_OFFSET UNITYSDK_OFFSET(0xD89C920)
#define RPG_CLIENT_AIRSHIPCAREMITTER_ISREADYTOEMIT_OFFSET UNITYSDK_OFFSET(0xD89C970)
#define RPG_CLIENT_AIRSHIPCAREMITTER_READYTOEMIT_OFFSET UNITYSDK_OFFSET(0xD89C9E0)
#define RPG_CLIENT_AIRSHIPCAREMITTER_TRYEMIT_OFFSET UNITYSDK_OFFSET(0xD89CA30)
#define RPG_CLIENT_AIRSHIPCAREMITTER_TRYDESTROY_OFFSET UNITYSDK_OFFSET(0xD89CE20)
#define RPG_CLIENT_AIRSHIPCAREMITTER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD89CF90)
#define RPG_CLIENT_AIRSHIPCAREMITTER_RESETTIMER_OFFSET UNITYSDK_OFFSET(0xD89CC10)
#define RPG_CLIENT_AIRSHIPCAREMITTER_TICK_OFFSET UNITYSDK_OFFSET(0xD89D170)
#define RPG_CLIENT_AIRSHIPCAREMITTER_JOFNEECOKHH_OFFSET UNITYSDK_OFFSET(0xD89CCC0)
#define RPG_CLIENT_AIRSHIPCAREMITTER_FADNJECGNKO_OFFSET UNITYSDK_OFFSET(0xD89D1D0)
#define RPG_CLIENT_AIRSHIPCAREMITTER_JNOBAGHEBKE_OFFSET UNITYSDK_OFFSET(0xD89CD10)
#define RPG_CLIENT_AIRSHIPCAREMITTER_LGAJBHKJPIM_OFFSET UNITYSDK_OFFSET(0xD89CFE0)
#define RPG_CLIENT_AIRSHIPCAREMITTER_DKNKIMFABJB_OFFSET UNITYSDK_OFFSET(0xD89CEF0)
#define RPG_CLIENT_AIRSHIPCAREMITTER_AWAKE_OFFSET UNITYSDK_OFFSET(0xD89D3D0)
#define RPG_CLIENT_AIRSHIPCAREMITTER_RESET_OFFSET UNITYSDK_OFFSET(0xD89D590)
#define RPG_CLIENT_AIRSHIPCAREMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD89D640)
#define RPG_CLIENT_AIRSHIPCAREMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET UNITYSDK_OFFSET(0xD89D650)
#define RPG_CLIENT_AIRSHIPCAREMITTER_GET_CURRENTEMITINTERVAL_OFFSET UNITYSDK_OFFSET(0xD89D660)
#define RPG_CLIENT_AIRSHIPCAREMITTER_SET_CURRENTEMITINTERVAL_OFFSET UNITYSDK_OFFSET(0xD89D670)
#define RPG_CLIENT_AIRSHIPCAREMITTER_UPDATELEVELINFO_OFFSET UNITYSDK_OFFSET(0xD89D460)

namespace RPG::Client {
namespace offsets {
struct AirshipCarEmitter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62233u;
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
    static constexpr ::std::uintptr_t kRva__ctor = 0xD89D680u;
    static constexpr ::std::uintptr_t kRva_CreateManager = 0xD89C870u;
    static constexpr int kSlot_CreateManager = 4;
    static constexpr ::std::uintptr_t kRva_get_WaitEmitTimer = 0xD89C920u;
    static constexpr ::std::uintptr_t kRva_IsReadyToEmit = 0xD89C970u;
    static constexpr ::std::uintptr_t kRva_ReadyToEmit = 0xD89C9E0u;
    static constexpr ::std::uintptr_t kRva_TryEmit = 0xD89CA30u;
    static constexpr ::std::uintptr_t kRva_TryDestroy = 0xD89CE20u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD89CF90u;
    static constexpr ::std::uintptr_t kRva_ResetTimer = 0xD89CC10u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD89D170u;
    static constexpr ::std::uintptr_t kRva_JOFNEECOKHH = 0xD89CCC0u;
    static constexpr ::std::uintptr_t kRva_FADNJECGNKO = 0xD89D1D0u;
    static constexpr ::std::uintptr_t kRva_JNOBAGHEBKE = 0xD89CD10u;
    static constexpr ::std::uintptr_t kRva_LGAJBHKJPIM = 0xD89CFE0u;
    static constexpr ::std::uintptr_t kRva_DKNKIMFABJB = 0xD89CEF0u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD89D3D0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xD89D590u;
    static constexpr ::std::uintptr_t kRva_get_CurrentMaxAliveCount = 0xD89D640u;
    static constexpr ::std::uintptr_t kRva_set_CurrentMaxAliveCount = 0xD89D650u;
    static constexpr ::std::uintptr_t kRva_get_CurrentEmitInterval = 0xD89D660u;
    static constexpr ::std::uintptr_t kRva_set_CurrentEmitInterval = 0xD89D670u;
    static constexpr ::std::uintptr_t kRva_UpdateLevelInfo = 0xD89D460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipCarEmitter_TypeDefinitionIndex = 62233u;
#pragma pack(push, 1)
class AirshipCarEmitter : public ::UnityEngine::MonoBehaviour {
public:
    using EmitterLevelInfo = ::RPG::Client::AirshipCarEmitter__EmitterLevelInfo;
    ::System::Single emitInterval; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::UnityEngine::AnimationCurve* emitIntervalCurve; // 0x20
    ::System::Int32 maxAliveCount; // 0x28
    ::UnityEngine::Vector2 initialEmitRange; // 0x2C
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::Client::AirshipCarEmitter__EmitterLevelInfo*>* levelInfo; // 0x38
    ::Il2CppArray<::RPG::Client::AirshipCarEmitPrefab>* airshipEmitPrefabs; // 0x40
    ::System::Int32 m_CurrentMaxAliveCount_k_u_BackingField; // 0x48
    ::System::Single m_CurrentEmitInterval_k_u_BackingField; // 0x4C
    ::System::Single ANCCFCLMLKH; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppList<::DJPBNHAADAF*>* PGIBPPGCEEB; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD89D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateManager = ::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateManager { static constexpr ::std::uintptr_t rva = 0xD89C870u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CreateManager"; using Fn = Fn_CreateManager; };
    ::CBABAAOHGHH* CreateManager(::System::UInt32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_CREATEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CBABAAOHGHH* (*)(void*, ::System::UInt32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_CREATEMANAGER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::CBABAAOHGHH* CallVirtual_CreateManager(::System::UInt32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::CBABAAOHGHH*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_get_WaitEmitTimer = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitEmitTimer { static constexpr ::std::uintptr_t rva = 0xD89C920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitEmitTimer"; using Fn = Fn_get_WaitEmitTimer; };
    ::System::Single get_WaitEmitTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_GET_WAITEMITTIMER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_GET_WAITEMITTIMER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsReadyToEmit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsReadyToEmit { static constexpr ::std::uintptr_t rva = 0xD89C970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReadyToEmit"; using Fn = Fn_IsReadyToEmit; };
    ::System::Boolean IsReadyToEmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_ISREADYTOEMIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_ISREADYTOEMIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadyToEmit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadyToEmit { static constexpr ::std::uintptr_t rva = 0xD89C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadyToEmit"; using Fn = Fn_ReadyToEmit; };
    ::System::Void ReadyToEmit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_READYTOEMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_READYTOEMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEmit = ::DJPBNHAADAF* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryEmit { static constexpr ::std::uintptr_t rva = 0xD89CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEmit"; using Fn = Fn_TryEmit; };
    ::DJPBNHAADAF* TryEmit(::UnityEngine::Transform* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_TRYEMIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJPBNHAADAF* (*)(void*, ::UnityEngine::Transform*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_TRYEMIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryDestroy = ::System::Boolean (*)(void*, ::DJPBNHAADAF*, const ::MethodInfo*);
    struct Hook_TryDestroy { static constexpr ::std::uintptr_t rva = 0xD89CE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryDestroy"; using Fn = Fn_TryDestroy; };
    ::System::Boolean TryDestroy(::DJPBNHAADAF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_TRYDESTROY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DJPBNHAADAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_TRYDESTROY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD89CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetTimer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetTimer { static constexpr ::std::uintptr_t rva = 0xD89CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetTimer"; using Fn = Fn_ResetTimer; };
    ::System::Void ResetTimer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_RESETTIMER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_RESETTIMER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD89D170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JOFNEECOKHH = ::RPG::Client::AirshipCar* (*)(void*, const ::MethodInfo*);
    struct Hook_JOFNEECOKHH { static constexpr ::std::uintptr_t rva = 0xD89CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOFNEECOKHH"; using Fn = Fn_JOFNEECOKHH; };
    ::RPG::Client::AirshipCar* JOFNEECOKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_JOFNEECOKHH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipCar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_JOFNEECOKHH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FADNJECGNKO = ::RPG::Client::AirshipCar* (*)(::Il2CppArray<::RPG::Client::AirshipCarEmitPrefab>*, const ::MethodInfo*);
    struct Hook_FADNJECGNKO { static constexpr ::std::uintptr_t rva = 0xD89D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FADNJECGNKO"; using Fn = Fn_FADNJECGNKO; };
    static ::RPG::Client::AirshipCar* FADNJECGNKO(::Il2CppArray<::RPG::Client::AirshipCarEmitPrefab>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_FADNJECGNKO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AirshipCar* (*)(::Il2CppArray<::RPG::Client::AirshipCarEmitPrefab>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_FADNJECGNKO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNOBAGHEBKE = ::DJPBNHAADAF* (*)(void*, ::RPG::Client::AirshipCar*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_JNOBAGHEBKE { static constexpr ::std::uintptr_t rva = 0xD89CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNOBAGHEBKE"; using Fn = Fn_JNOBAGHEBKE; };
    ::DJPBNHAADAF* JNOBAGHEBKE(::RPG::Client::AirshipCar* a1, ::UnityEngine::Transform* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_JNOBAGHEBKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DJPBNHAADAF* (*)(void*, ::RPG::Client::AirshipCar*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_JNOBAGHEBKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LGAJBHKJPIM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LGAJBHKJPIM { static constexpr ::std::uintptr_t rva = 0xD89CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGAJBHKJPIM"; using Fn = Fn_LGAJBHKJPIM; };
    ::System::Void LGAJBHKJPIM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_LGAJBHKJPIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_LGAJBHKJPIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DKNKIMFABJB = ::System::Void (*)(void*, ::RPG::Client::AirshipCar*, const ::MethodInfo*);
    struct Hook_DKNKIMFABJB { static constexpr ::std::uintptr_t rva = 0xD89CEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKNKIMFABJB"; using Fn = Fn_DKNKIMFABJB; };
    ::System::Void DKNKIMFABJB(::RPG::Client::AirshipCar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_DKNKIMFABJB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AirshipCar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_DKNKIMFABJB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD89D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xD89D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentMaxAliveCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentMaxAliveCount { static constexpr ::std::uintptr_t rva = 0xD89D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentMaxAliveCount"; using Fn = Fn_get_CurrentMaxAliveCount; };
    ::System::Int32 get_CurrentMaxAliveCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_GET_CURRENTMAXALIVECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentMaxAliveCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CurrentMaxAliveCount { static constexpr ::std::uintptr_t rva = 0xD89D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentMaxAliveCount"; using Fn = Fn_set_CurrentMaxAliveCount; };
    ::System::Void set_CurrentMaxAliveCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_SET_CURRENTMAXALIVECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentEmitInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentEmitInterval { static constexpr ::std::uintptr_t rva = 0xD89D660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentEmitInterval"; using Fn = Fn_get_CurrentEmitInterval; };
    ::System::Single get_CurrentEmitInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_GET_CURRENTEMITINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_GET_CURRENTEMITINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentEmitInterval = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_CurrentEmitInterval { static constexpr ::std::uintptr_t rva = 0xD89D670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentEmitInterval"; using Fn = Fn_set_CurrentEmitInterval; };
    ::System::Void set_CurrentEmitInterval(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_SET_CURRENTEMITINTERVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_SET_CURRENTEMITINTERVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLevelInfo = ::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*);
    struct Hook_UpdateLevelInfo { static constexpr ::std::uintptr_t rva = 0xD89D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLevelInfo"; using Fn = Fn_UpdateLevelInfo; };
    ::System::Void UpdateLevelInfo(::RPG::CustomRP::Quality a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPCAREMITTER_UPDATELEVELINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::CustomRP::Quality, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPCAREMITTER_UPDATELEVELINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipCarEmitter) == 0x60, "AirshipCarEmitter size mismatch");
static_assert(offsetof(AirshipCarEmitter, emitInterval) == 0x18, "AirshipCarEmitter.emitInterval offset mismatch");
static_assert(offsetof(AirshipCarEmitter, emitIntervalCurve) == 0x20, "AirshipCarEmitter.emitIntervalCurve offset mismatch");
static_assert(offsetof(AirshipCarEmitter, maxAliveCount) == 0x28, "AirshipCarEmitter.maxAliveCount offset mismatch");
static_assert(offsetof(AirshipCarEmitter, initialEmitRange) == 0x2C, "AirshipCarEmitter.initialEmitRange offset mismatch");
static_assert(offsetof(AirshipCarEmitter, levelInfo) == 0x38, "AirshipCarEmitter.levelInfo offset mismatch");
static_assert(offsetof(AirshipCarEmitter, airshipEmitPrefabs) == 0x40, "AirshipCarEmitter.airshipEmitPrefabs offset mismatch");
static_assert(offsetof(AirshipCarEmitter, m_CurrentMaxAliveCount_k_u_BackingField) == 0x48, "AirshipCarEmitter.m_CurrentMaxAliveCount_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCarEmitter, m_CurrentEmitInterval_k_u_BackingField) == 0x4C, "AirshipCarEmitter.m_CurrentEmitInterval_k_u_BackingField offset mismatch");
static_assert(offsetof(AirshipCarEmitter, ANCCFCLMLKH) == 0x50, "AirshipCarEmitter.ANCCFCLMLKH offset mismatch");
static_assert(offsetof(AirshipCarEmitter, PGIBPPGCEEB) == 0x58, "AirshipCarEmitter.PGIBPPGCEEB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
