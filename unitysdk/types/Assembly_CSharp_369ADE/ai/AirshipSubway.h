#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ai/AirlineSubwayWay__DoorSide.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F15C0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_CCTOR_OFFSET UNITYSDK_OFFSET(0xF5F1620)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_AWAKE_OFFSET UNITYSDK_OFFSET(0xF5F0410)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF5F05C0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_OFFSET UNITYSDK_OFFSET(0xF5F0A90)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_RELEASEARTMODEL_OFFSET UNITYSDK_OFFSET(0xF5F0890)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETDOORSTATE_OFFSET UNITYSDK_OFFSET(0xF5F0DA0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETMOVESTATE_OFFSET UNITYSDK_OFFSET(0xF5F1000)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xF5F1100)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_TRIGGERARRIVEDEFFECTS_OFFSET UNITYSDK_OFFSET(0xF5F11D0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_TRIGGERSTARTUPEFFECT_OFFSET UNITYSDK_OFFSET(0xF5F1280)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_AANLCPCOMDL_OFFSET UNITYSDK_OFFSET(0xF5F1330)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_FCLNNMANAMH_OFFSET UNITYSDK_OFFSET(0xF5F14A0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_B_17_0_OFFSET UNITYSDK_OFFSET(0xF5F16B0)
#define RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_B_17_1_OFFSET UNITYSDK_OFFSET(0xF5F16C0)

namespace RPG::Client::Subway {
namespace offsets {
struct AirshipSubway_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88432u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefabPath = 0x18u;
    static constexpr ::std::size_t kField_prefabPositionOffset = 0x20u;
    static constexpr ::std::size_t kField_prefabRotationOffset = 0x2Cu;
    static constexpr ::std::size_t kField_initEffectConfigs = 0x38u;
    static constexpr ::std::size_t kField_startupEffectConfigs = 0x40u;
    static constexpr ::std::size_t kField_arrivedEffectConfigs = 0x48u;
    static constexpr ::std::size_t kField_OKDDLBMAMDJ = 0x50u;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x58u;
    static constexpr ::std::size_t kField_AMHMBBBIEIM = 0x60u;
    static constexpr ::std::size_t kField_PKLNPNKEJOO = 0x68u;
    static constexpr ::std::size_t kField_CLDFKDDMFOC = 0x70u;
    static constexpr ::std::size_t kField_LGLGGNNGDBM = 0x74u;
    static constexpr ::std::uint32_t kStatic_NPDNEEPHEKN = 0x6F90u;
    static constexpr ::std::uint32_t kStatic_KLDIJBMOGPC = 0x6F94u;
    static constexpr ::std::uint32_t kStatic_LCOJCBNILNL = 0x6F98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F15C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF5F1620u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xF5F0410u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF5F05C0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xF5F0A90u;
    static constexpr ::std::uintptr_t kRva_ReleaseArtModel = 0xF5F0890u;
    static constexpr ::std::uintptr_t kRva_SetDoorState = 0xF5F0DA0u;
    static constexpr ::std::uintptr_t kRva_SetMoveState = 0xF5F1000u;
    static constexpr ::std::uintptr_t kRva_SetTimeScale = 0xF5F1100u;
    static constexpr ::std::uintptr_t kRva_TriggerArrivedEffects = 0xF5F11D0u;
    static constexpr ::std::uintptr_t kRva_TriggerStartupEffect = 0xF5F1280u;
    static constexpr ::std::uintptr_t kRva_AANLCPCOMDL = 0xF5F1330u;
    static constexpr ::std::uintptr_t kRva_FCLNNMANAMH = 0xF5F14A0u;
    static constexpr ::std::uintptr_t kRva_m_Setup_b_u_17_0 = 0xF5F16B0u;
    static constexpr ::std::uintptr_t kRva_m_Setup_b_u_17_1 = 0xF5F16C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipSubway_TypeDefinitionIndex = 88432u;
#pragma pack(push, 1)
class AirshipSubway : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* prefabPath; // 0x18
    ::UnityEngine::Vector3 prefabPositionOffset; // 0x20
    ::UnityEngine::Vector3 prefabRotationOffset; // 0x2C
    ::Il2CppArray<::RPG::Client::Airship__AirshipEffectConfig*>* initEffectConfigs; // 0x38
    ::Il2CppArray<::RPG::Client::Airship__AirshipEffectConfig*>* startupEffectConfigs; // 0x40
    ::Il2CppArray<::RPG::Client::Airship__AirshipEffectConfig*>* arrivedEffectConfigs; // 0x48
    ::Il2CppList<::UnityEngine::Animator*>* OKDDLBMAMDJ; // 0x50
    ::UnityEngine::GameObject* GKNBCPMJHMN; // 0x58
    ::RPG::Client::OpenWorld::StreamingItemData* AMHMBBBIEIM; // 0x60
    ::RPG::Client::Stage* PKLNPNKEJOO; // 0x68
    ::System::Boolean CLDFKDDMFOC; // 0x70
    ::std::uint8_t _pad_0x71[0x3];
    ::RPG::Client::Subway::AirlineSubwayWay__DoorSide LGLGGNNGDBM; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NPDNEEPHEKN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AirshipSubway_TypeDefinitionIndex, 0x6F90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KLDIJBMOGPC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AirshipSubway_TypeDefinitionIndex, 0x6F94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LCOJCBNILNL() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(AirshipSubway_TypeDefinitionIndex, 0x6F98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F15C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF5F1620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xF5F0410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF5F05C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xF5F0A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseArtModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseArtModel { static constexpr ::std::uintptr_t rva = 0xF5F0890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseArtModel"; using Fn = Fn_ReleaseArtModel; };
    ::System::Void ReleaseArtModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_RELEASEARTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_RELEASEARTMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDoorState = ::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Subway::AirlineSubwayWay__DoorSide, const ::MethodInfo*);
    struct Hook_SetDoorState { static constexpr ::std::uintptr_t rva = 0xF5F0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDoorState"; using Fn = Fn_SetDoorState; };
    ::System::Void SetDoorState(::System::Boolean a1, ::RPG::Client::Subway::AirlineSubwayWay__DoorSide a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETDOORSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::RPG::Client::Subway::AirlineSubwayWay__DoorSide, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETDOORSTATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetMoveState = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetMoveState { static constexpr ::std::uintptr_t rva = 0xF5F1000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMoveState"; using Fn = Fn_SetMoveState; };
    ::System::Void SetMoveState(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETMOVESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETMOVESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTimeScale { static constexpr ::std::uintptr_t rva = 0xF5F1100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeScale"; using Fn = Fn_SetTimeScale; };
    ::System::Void SetTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TriggerArrivedEffects = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerArrivedEffects { static constexpr ::std::uintptr_t rva = 0xF5F11D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerArrivedEffects"; using Fn = Fn_TriggerArrivedEffects; };
    ::System::Void TriggerArrivedEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_TRIGGERARRIVEDEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_TRIGGERARRIVEDEFFECTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerStartupEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerStartupEffect { static constexpr ::std::uintptr_t rva = 0xF5F1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerStartupEffect"; using Fn = Fn_TriggerStartupEffect; };
    ::System::Void TriggerStartupEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_TRIGGERSTARTUPEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_TRIGGERSTARTUPEFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AANLCPCOMDL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AANLCPCOMDL { static constexpr ::std::uintptr_t rva = 0xF5F1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANLCPCOMDL"; using Fn = Fn_AANLCPCOMDL; };
    ::System::Void AANLCPCOMDL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_AANLCPCOMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_AANLCPCOMDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCLNNMANAMH = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_FCLNNMANAMH { static constexpr ::std::uintptr_t rva = 0xF5F14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLNNMANAMH"; using Fn = Fn_FCLNNMANAMH; };
    ::System::Void FCLNNMANAMH(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_FCLNNMANAMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_FCLNNMANAMH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Setup_b_u_17_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_Setup_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xF5F16B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Setup>b__17_0"; using Fn = Fn_m_Setup_b_u_17_0; };
    ::System::Void m_Setup_b_u_17_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_B_17_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_B_17_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Setup_b_u_17_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_Setup_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xF5F16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Setup>b__17_1"; using Fn = Fn_m_Setup_b_u_17_1; };
    ::System::Void m_Setup_b_u_17_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_B_17_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRSHIPSUBWAY_SETUP_B_17_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipSubway) == 0x78, "AirshipSubway size mismatch");
static_assert(offsetof(AirshipSubway, prefabPath) == 0x18, "AirshipSubway.prefabPath offset mismatch");
static_assert(offsetof(AirshipSubway, prefabPositionOffset) == 0x20, "AirshipSubway.prefabPositionOffset offset mismatch");
static_assert(offsetof(AirshipSubway, prefabRotationOffset) == 0x2C, "AirshipSubway.prefabRotationOffset offset mismatch");
static_assert(offsetof(AirshipSubway, initEffectConfigs) == 0x38, "AirshipSubway.initEffectConfigs offset mismatch");
static_assert(offsetof(AirshipSubway, startupEffectConfigs) == 0x40, "AirshipSubway.startupEffectConfigs offset mismatch");
static_assert(offsetof(AirshipSubway, arrivedEffectConfigs) == 0x48, "AirshipSubway.arrivedEffectConfigs offset mismatch");
static_assert(offsetof(AirshipSubway, OKDDLBMAMDJ) == 0x50, "AirshipSubway.OKDDLBMAMDJ offset mismatch");
static_assert(offsetof(AirshipSubway, GKNBCPMJHMN) == 0x58, "AirshipSubway.GKNBCPMJHMN offset mismatch");
static_assert(offsetof(AirshipSubway, AMHMBBBIEIM) == 0x60, "AirshipSubway.AMHMBBBIEIM offset mismatch");
static_assert(offsetof(AirshipSubway, PKLNPNKEJOO) == 0x68, "AirshipSubway.PKLNPNKEJOO offset mismatch");
static_assert(offsetof(AirshipSubway, CLDFKDDMFOC) == 0x70, "AirshipSubway.CLDFKDDMFOC offset mismatch");
static_assert(offsetof(AirshipSubway, LGLGGNNGDBM) == 0x74, "AirshipSubway.LGLGGNNGDBM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
