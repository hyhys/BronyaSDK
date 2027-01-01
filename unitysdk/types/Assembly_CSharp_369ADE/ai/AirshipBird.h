#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_AIRSHIPBIRD_CTOR_OFFSET UNITYSDK_OFFSET(0xD897700)
#define RPG_CLIENT_AIRSHIPBIRD_CCTOR_OFFSET UNITYSDK_OFFSET(0xD897780)
#define RPG_CLIENT_AIRSHIPBIRD_TICK_OFFSET UNITYSDK_OFFSET(0xD895680)
#define RPG_CLIENT_AIRSHIPBIRD_DISSOLVE_OFFSET UNITYSDK_OFFSET(0xD8956E0)
#define RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_OFFSET UNITYSDK_OFFSET(0xD895780)
#define RPG_CLIENT_AIRSHIPBIRD_UNLOADCARGO_OFFSET UNITYSDK_OFFSET(0xD895A00)
#define RPG_CLIENT_AIRSHIPBIRD_PLAYSTOPANIM_OFFSET UNITYSDK_OFFSET(0xD895D50)
#define RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_OFFSET UNITYSDK_OFFSET(0xD895E40)
#define RPG_CLIENT_AIRSHIPBIRD_RELEASEARTMODEL_OFFSET UNITYSDK_OFFSET(0xD896110)
#define RPG_CLIENT_AIRSHIPBIRD_SETTIMESCALE_OFFSET UNITYSDK_OFFSET(0xD896380)
#define RPG_CLIENT_AIRSHIPBIRD_AWAKE_OFFSET UNITYSDK_OFFSET(0xD896410)
#define RPG_CLIENT_AIRSHIPBIRD_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8964E0)
#define RPG_CLIENT_AIRSHIPBIRD_AANLCPCOMDL_OFFSET UNITYSDK_OFFSET(0xD896530)
#define RPG_CLIENT_AIRSHIPBIRD_DGJFMGBEDAC_OFFSET UNITYSDK_OFFSET(0xD896AD0)
#define RPG_CLIENT_AIRSHIPBIRD_FCLNNMANAMH_OFFSET UNITYSDK_OFFSET(0xD897190)
#define RPG_CLIENT_AIRSHIPBIRD_HGGDPIMBDEE_OFFSET UNITYSDK_OFFSET(0xD8972A0)
#define RPG_CLIENT_AIRSHIPBIRD_OKMHLHEMECP_OFFSET UNITYSDK_OFFSET(0xD8976B0)
#define RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_B_31_0_OFFSET UNITYSDK_OFFSET(0xD8977C0)
#define RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_B_31_1_OFFSET UNITYSDK_OFFSET(0xD8977D0)
#define RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_0_OFFSET UNITYSDK_OFFSET(0xD897820)
#define RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_1_OFFSET UNITYSDK_OFFSET(0xD897830)
#define RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_2_OFFSET UNITYSDK_OFFSET(0xD897840)

namespace RPG::Client {
namespace offsets {
struct AirshipBird_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62216u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_prefabPath = 0x18u;
    static constexpr ::std::size_t kField_prefabPositionOffset = 0x20u;
    static constexpr ::std::size_t kField_prefabRotationOffset = 0x2Cu;
    static constexpr ::std::size_t kField_cargoPrefabPath = 0x38u;
    static constexpr ::std::size_t kField_cargoPositionOffset = 0x40u;
    static constexpr ::std::size_t kField_cargoRotationOffset = 0x4Cu;
    static constexpr ::std::size_t kField_cargoEffectPath = 0x58u;
    static constexpr ::std::size_t kField_flyStopDistance = 0x60u;
    static constexpr ::std::size_t kField_flyStopAnimName = 0x68u;
    static constexpr ::std::size_t kField_dissolveTime = 0x70u;
    static constexpr ::std::size_t kField_dissolveWaitTime = 0x74u;
    static constexpr ::std::size_t kField_maxMoveSpeed = 0x78u;
    static constexpr ::std::size_t kField_maxAcceleration = 0x7Cu;
    static constexpr ::std::size_t kField_maxDeceleration = 0x80u;
    static constexpr ::std::size_t kField_maxRotationSpeed = 0x84u;
    static constexpr ::std::size_t kField_colliderCenter = 0x88u;
    static constexpr ::std::size_t kField_HJJMJLCIFNC = 0x98u;
    static constexpr ::std::size_t kField_KNBIKJLEHMH = 0xA0u;
    static constexpr ::std::size_t kField_PGKENBMKDKA = 0xA8u;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0xB0u;
    static constexpr ::std::size_t kField_ALLMMMCIHNO = 0xB8u;
    static constexpr ::std::size_t kField_GGGEGGMNIGL = 0xC0u;
    static constexpr ::std::size_t kField_AGCLGPJHEJB = 0xC8u;
    static constexpr ::std::size_t kField_OBJJIELNFLP = 0xCCu;
    static constexpr ::std::size_t kField_IOGNJIGJDOB = 0xD0u;
    static constexpr ::std::size_t kField_ILPCBBGKDHM = 0xD8u;
    static constexpr ::std::size_t kField_JNEGBKLBOAH = 0xE0u;
    static constexpr ::std::size_t kField_PKLNPNKEJOO = 0xE8u;
    static constexpr ::std::uint32_t kStatic_ABLCIDHJJKK = 0x49D00u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD897700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD897780u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xD895680u;
    static constexpr ::std::uintptr_t kRva_Dissolve = 0xD8956E0u;
    static constexpr ::std::uintptr_t kRva_LoadCargo = 0xD895780u;
    static constexpr ::std::uintptr_t kRva_UnloadCargo = 0xD895A00u;
    static constexpr ::std::uintptr_t kRva_PlayStopAnim = 0xD895D50u;
    static constexpr ::std::uintptr_t kRva_LoadModel = 0xD895E40u;
    static constexpr ::std::uintptr_t kRva_ReleaseArtModel = 0xD896110u;
    static constexpr ::std::uintptr_t kRva_SetTimeScale = 0xD896380u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xD896410u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD8964E0u;
    static constexpr ::std::uintptr_t kRva_AANLCPCOMDL = 0xD896530u;
    static constexpr ::std::uintptr_t kRva_DGJFMGBEDAC = 0xD896AD0u;
    static constexpr ::std::uintptr_t kRva_FCLNNMANAMH = 0xD897190u;
    static constexpr ::std::uintptr_t kRva_HGGDPIMBDEE = 0xD8972A0u;
    static constexpr ::std::uintptr_t kRva_OKMHLHEMECP = 0xD8976B0u;
    static constexpr ::std::uintptr_t kRva_m_LoadCargo_b_u_31_0 = 0xD8977C0u;
    static constexpr ::std::uintptr_t kRva_m_LoadCargo_b_u_31_1 = 0xD8977D0u;
    static constexpr ::std::uintptr_t kRva_m_LoadModel_b_u_34_0 = 0xD897820u;
    static constexpr ::std::uintptr_t kRva_m_LoadModel_b_u_34_1 = 0xD897830u;
    static constexpr ::std::uintptr_t kRva_m_LoadModel_b_u_34_2 = 0xD897840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirshipBird_TypeDefinitionIndex = 62216u;
#pragma pack(push, 1)
class AirshipBird : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* prefabPath; // 0x18
    ::UnityEngine::Vector3 prefabPositionOffset; // 0x20
    ::UnityEngine::Vector3 prefabRotationOffset; // 0x2C
    ::System::String* cargoPrefabPath; // 0x38
    ::UnityEngine::Vector3 cargoPositionOffset; // 0x40
    ::UnityEngine::Vector3 cargoRotationOffset; // 0x4C
    ::System::String* cargoEffectPath; // 0x58
    ::System::Single flyStopDistance; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::System::String* flyStopAnimName; // 0x68
    ::System::Single dissolveTime; // 0x70
    ::System::Single dissolveWaitTime; // 0x74
    ::System::Single maxMoveSpeed; // 0x78
    ::System::Single maxAcceleration; // 0x7C
    ::System::Single maxDeceleration; // 0x80
    ::System::Single maxRotationSpeed; // 0x84
    ::UnityEngine::Vector3 colliderCenter; // 0x88
    ::std::uint8_t _pad_0x94[0x4];
    ::RPG::Client::AirshipBirdAudio* HJJMJLCIFNC; // 0x98
    ::RPG::Client::BaseShaderPropertyTransition* KNBIKJLEHMH; // 0xA0
    ::UnityEngine::GameObject* PGKENBMKDKA; // 0xA8
    ::UnityEngine::Animator* APPGGMLEPLN; // 0xB0
    ::System::Single ALLMMMCIHNO; // 0xB8
    ::std::uint8_t _pad_0xBC[0x4];
    ::UnityEngine::GameObject* GGGEGGMNIGL; // 0xC0
    ::System::Single AGCLGPJHEJB; // 0xC8
    ::System::Single OBJJIELNFLP; // 0xCC
    ::System::Boolean IOGNJIGJDOB; // 0xD0
    ::std::uint8_t _pad_0xD1[0x7];
    ::RPG::Client::OpenWorld::StreamingItemData* ILPCBBGKDHM; // 0xD8
    ::RPG::Client::OpenWorld::StreamingItemData* JNEGBKLBOAH; // 0xE0
    ::RPG::Client::Stage* PKLNPNKEJOO; // 0xE8
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::UnityEngine::Renderer*>** StaticGet_ABLCIDHJJKK() noexcept {
        return reinterpret_cast<::Il2CppList<::UnityEngine::Renderer*>**>(::Il2CppClass::GetStaticFieldFromIndex(AirshipBird_TypeDefinitionIndex, 0x49D00u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD897700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD897780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xD895680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dissolve = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dissolve { static constexpr ::std::uintptr_t rva = 0xD8956E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dissolve"; using Fn = Fn_Dissolve; };
    ::System::Void Dissolve(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_DISSOLVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_DISSOLVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LoadCargo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadCargo { static constexpr ::std::uintptr_t rva = 0xD895780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadCargo"; using Fn = Fn_LoadCargo; };
    ::System::Void LoadCargo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnloadCargo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnloadCargo { static constexpr ::std::uintptr_t rva = 0xD895A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnloadCargo"; using Fn = Fn_UnloadCargo; };
    ::System::Void UnloadCargo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_UNLOADCARGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_UNLOADCARGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayStopAnim = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayStopAnim { static constexpr ::std::uintptr_t rva = 0xD895D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayStopAnim"; using Fn = Fn_PlayStopAnim; };
    ::System::Void PlayStopAnim(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_PLAYSTOPANIM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_PLAYSTOPANIM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LoadModel { static constexpr ::std::uintptr_t rva = 0xD895E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadModel"; using Fn = Fn_LoadModel; };
    ::System::Void LoadModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReleaseArtModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseArtModel { static constexpr ::std::uintptr_t rva = 0xD896110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseArtModel"; using Fn = Fn_ReleaseArtModel; };
    ::System::Void ReleaseArtModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_RELEASEARTMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_RELEASEARTMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTimeScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetTimeScale { static constexpr ::std::uintptr_t rva = 0xD896380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeScale"; using Fn = Fn_SetTimeScale; };
    ::System::Void SetTimeScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_SETTIMESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_SETTIMESCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xD896410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD8964E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AANLCPCOMDL = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_AANLCPCOMDL { static constexpr ::std::uintptr_t rva = 0xD896530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AANLCPCOMDL"; using Fn = Fn_AANLCPCOMDL; };
    ::System::Void AANLCPCOMDL(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_AANLCPCOMDL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_AANLCPCOMDL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DGJFMGBEDAC = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DGJFMGBEDAC { static constexpr ::std::uintptr_t rva = 0xD896AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGJFMGBEDAC"; using Fn = Fn_DGJFMGBEDAC; };
    ::System::Void DGJFMGBEDAC(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_DGJFMGBEDAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_DGJFMGBEDAC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FCLNNMANAMH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FCLNNMANAMH { static constexpr ::std::uintptr_t rva = 0xD897190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCLNNMANAMH"; using Fn = Fn_FCLNNMANAMH; };
    ::System::Void FCLNNMANAMH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_FCLNNMANAMH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_FCLNNMANAMH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HGGDPIMBDEE = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_HGGDPIMBDEE { static constexpr ::std::uintptr_t rva = 0xD8972A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HGGDPIMBDEE"; using Fn = Fn_HGGDPIMBDEE; };
    ::System::Void HGGDPIMBDEE(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_HGGDPIMBDEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_HGGDPIMBDEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OKMHLHEMECP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OKMHLHEMECP { static constexpr ::std::uintptr_t rva = 0xD8976B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKMHLHEMECP"; using Fn = Fn_OKMHLHEMECP; };
    ::System::Void OKMHLHEMECP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_OKMHLHEMECP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_OKMHLHEMECP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_LoadCargo_b_u_31_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadCargo_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xD8977C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadCargo>b__31_0"; using Fn = Fn_m_LoadCargo_b_u_31_0; };
    ::System::Void m_LoadCargo_b_u_31_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_B_31_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadCargo_b_u_31_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadCargo_b_u_31_1 { static constexpr ::std::uintptr_t rva = 0xD8977D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadCargo>b__31_1"; using Fn = Fn_m_LoadCargo_b_u_31_1; };
    ::System::Void m_LoadCargo_b_u_31_1(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_B_31_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_LOADCARGO_B_31_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadModel_b_u_34_0 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadModel_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xD897820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadModel>b__34_0"; using Fn = Fn_m_LoadModel_b_u_34_0; };
    ::System::Void m_LoadModel_b_u_34_0(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_LoadModel_b_u_34_1 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadModel_b_u_34_1 { static constexpr ::std::uintptr_t rva = 0xD897830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadModel>b__34_1"; using Fn = Fn_m_LoadModel_b_u_34_1; };
    ::System::Void m_LoadModel_b_u_34_1(::UnityEngine::GameObject* a1, ::UnityEngine::GameObject* a2, ::RPG::Client::OpenWorld::StreamingItemData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_1_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_LoadModel_b_u_34_2 = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*);
    struct Hook_m_LoadModel_b_u_34_2 { static constexpr ::std::uintptr_t rva = 0xD897840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<LoadModel>b__34_2"; using Fn = Fn_m_LoadModel_b_u_34_2; };
    ::System::Void m_LoadModel_b_u_34_2(::UnityEngine::GameObject* a1, ::RPG::Client::OpenWorld::StreamingItemData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::OpenWorld::StreamingItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRSHIPBIRD_LOADMODEL_B_34_2_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirshipBird) == 0xF0, "AirshipBird size mismatch");
static_assert(offsetof(AirshipBird, prefabPath) == 0x18, "AirshipBird.prefabPath offset mismatch");
static_assert(offsetof(AirshipBird, prefabPositionOffset) == 0x20, "AirshipBird.prefabPositionOffset offset mismatch");
static_assert(offsetof(AirshipBird, prefabRotationOffset) == 0x2C, "AirshipBird.prefabRotationOffset offset mismatch");
static_assert(offsetof(AirshipBird, cargoPrefabPath) == 0x38, "AirshipBird.cargoPrefabPath offset mismatch");
static_assert(offsetof(AirshipBird, cargoPositionOffset) == 0x40, "AirshipBird.cargoPositionOffset offset mismatch");
static_assert(offsetof(AirshipBird, cargoRotationOffset) == 0x4C, "AirshipBird.cargoRotationOffset offset mismatch");
static_assert(offsetof(AirshipBird, cargoEffectPath) == 0x58, "AirshipBird.cargoEffectPath offset mismatch");
static_assert(offsetof(AirshipBird, flyStopDistance) == 0x60, "AirshipBird.flyStopDistance offset mismatch");
static_assert(offsetof(AirshipBird, flyStopAnimName) == 0x68, "AirshipBird.flyStopAnimName offset mismatch");
static_assert(offsetof(AirshipBird, dissolveTime) == 0x70, "AirshipBird.dissolveTime offset mismatch");
static_assert(offsetof(AirshipBird, dissolveWaitTime) == 0x74, "AirshipBird.dissolveWaitTime offset mismatch");
static_assert(offsetof(AirshipBird, maxMoveSpeed) == 0x78, "AirshipBird.maxMoveSpeed offset mismatch");
static_assert(offsetof(AirshipBird, maxAcceleration) == 0x7C, "AirshipBird.maxAcceleration offset mismatch");
static_assert(offsetof(AirshipBird, maxDeceleration) == 0x80, "AirshipBird.maxDeceleration offset mismatch");
static_assert(offsetof(AirshipBird, maxRotationSpeed) == 0x84, "AirshipBird.maxRotationSpeed offset mismatch");
static_assert(offsetof(AirshipBird, colliderCenter) == 0x88, "AirshipBird.colliderCenter offset mismatch");
static_assert(offsetof(AirshipBird, HJJMJLCIFNC) == 0x98, "AirshipBird.HJJMJLCIFNC offset mismatch");
static_assert(offsetof(AirshipBird, KNBIKJLEHMH) == 0xA0, "AirshipBird.KNBIKJLEHMH offset mismatch");
static_assert(offsetof(AirshipBird, PGKENBMKDKA) == 0xA8, "AirshipBird.PGKENBMKDKA offset mismatch");
static_assert(offsetof(AirshipBird, APPGGMLEPLN) == 0xB0, "AirshipBird.APPGGMLEPLN offset mismatch");
static_assert(offsetof(AirshipBird, ALLMMMCIHNO) == 0xB8, "AirshipBird.ALLMMMCIHNO offset mismatch");
static_assert(offsetof(AirshipBird, GGGEGGMNIGL) == 0xC0, "AirshipBird.GGGEGGMNIGL offset mismatch");
static_assert(offsetof(AirshipBird, AGCLGPJHEJB) == 0xC8, "AirshipBird.AGCLGPJHEJB offset mismatch");
static_assert(offsetof(AirshipBird, OBJJIELNFLP) == 0xCC, "AirshipBird.OBJJIELNFLP offset mismatch");
static_assert(offsetof(AirshipBird, IOGNJIGJDOB) == 0xD0, "AirshipBird.IOGNJIGJDOB offset mismatch");
static_assert(offsetof(AirshipBird, ILPCBBGKDHM) == 0xD8, "AirshipBird.ILPCBBGKDHM offset mismatch");
static_assert(offsetof(AirshipBird, JNEGBKLBOAH) == 0xE0, "AirshipBird.JNEGBKLBOAH offset mismatch");
static_assert(offsetof(AirshipBird, PKLNPNKEJOO) == 0xE8, "AirshipBird.PKLNPNKEJOO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
