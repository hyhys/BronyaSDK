#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE080BA0)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_START_OFFSET UNITYSDK_OFFSET(0xE07EA70)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xE07EB90)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xE07F040)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xE07F1E0)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_SETHITPOINT_OFFSET UNITYSDK_OFFSET(0xE07FCD0)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CLEARHITDATA_OFFSET UNITYSDK_OFFSET(0xE080290)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE07EBE0)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KLFMFBJHMAO_OFFSET UNITYSDK_OFFSET(0xE07EE10)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_OMFIKINLCMK_OFFSET UNITYSDK_OFFSET(0xE080310)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_DFJONJFMKHL_OFFSET UNITYSDK_OFFSET(0xE07F510)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_IEOJOJNCCPO_OFFSET UNITYSDK_OFFSET(0xE080450)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_DDANJPFBDCD_OFFSET UNITYSDK_OFFSET(0xE080760)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_AOLJEGHLNLO_OFFSET UNITYSDK_OFFSET(0xE0808A0)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CPEHIHEIELD_OFFSET UNITYSDK_OFFSET(0xE07F270)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_BNDIDHBCIJI_OFFSET UNITYSDK_OFFSET(0xE07F330)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_LOADKMJIGKA_OFFSET UNITYSDK_OFFSET(0xE07FA40)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FHLFEICBCGM_OFFSET UNITYSDK_OFFSET(0xE080640)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FMPCGABJLMB_OFFSET UNITYSDK_OFFSET(0xE07EAC0)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KBGDLEOHCLC_OFFSET UNITYSDK_OFFSET(0xE07F090)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_OLOIIAGEFHF_OFFSET UNITYSDK_OFFSET(0xE07FFA0)
#define RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FKCFOFGOGGI_OFFSET UNITYSDK_OFFSET(0xE080B10)

namespace RPG::Client {
namespace offsets {
struct Effect_DynamicWavesManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73634u;
    static constexpr ::std::size_t kSize = 0x170u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MatList = 0x18u;
    static constexpr ::std::size_t kField_DynamicWaveMask = 0x20u;
    static constexpr ::std::size_t kField_DynamicMaskUVAlphaGradientOffset = 0x28u;
    static constexpr ::std::size_t kField_DynamicMaskUVTimeScale = 0x2Cu;
    static constexpr ::std::size_t kField_DynamicMaskUVNoiseIntensity = 0x30u;
    static constexpr ::std::size_t kField_DynamicMaskClampValue = 0x34u;
    static constexpr ::std::size_t kField_DynamicMaskClampRange = 0x38u;
    static constexpr ::std::size_t kField_NearIntervalDis = 0x3Cu;
    static constexpr ::std::size_t kField_OverlayIntervalDis = 0x40u;
    static constexpr ::std::size_t kField_OverlayIntervalPassTime = 0x44u;
    static constexpr ::std::size_t kField_OverlayIntervalOffsetPassTime = 0x48u;
    static constexpr ::std::size_t kField_TimeScaleCurve = 0x50u;
    static constexpr ::std::size_t kField_MaxTimeScale = 0x58u;
    static constexpr ::std::size_t kField_TimeUVScale = 0x5Cu;
    static constexpr ::std::size_t kField_RandomRad = 0x60u;
    static constexpr ::std::size_t kField_UpdateDis = 0x64u;
    static constexpr ::std::size_t kField_TimeInterval = 0x68u;
    static constexpr ::std::size_t kField_RandomTimeInterval = 0x6Cu;
    static constexpr ::std::size_t kField_EffectMultiplyColor = 0x70u;
    static constexpr ::std::size_t kField_PointBounds = 0x80u;
    static constexpr ::std::size_t kField_m_MatKeywordState = 0x88u;
    static constexpr ::std::size_t kField_m_DynamicWaveBaseData = 0x90u;
    static constexpr ::std::size_t kField_m_TargetHitDataCache = 0x98u;
    static constexpr ::std::size_t kField_BIHFOPFNKOJ = 0xA0u;
    static constexpr ::std::size_t kField_HDMEDMLMDEK = 0xA4u;
    static constexpr ::std::size_t kField_JCCIGCDKKGA = 0xACu;
    static constexpr ::std::size_t kField_EOPMAHGHNON = 0xB4u;
    static constexpr ::std::size_t kField_FONLHGOJBJB = 0xC4u;
    static constexpr ::std::size_t kField_KKNOOMLKIKI = 0xC8u;
    static constexpr ::std::size_t kField_JNPJDBIPLGH = 0xD0u;
    static constexpr ::std::size_t kField_DNCCGHDCKGF = 0xD8u;
    static constexpr ::std::size_t kField_HBPIJOHBPCC = 0xE0u;
    static constexpr ::std::size_t kField_DPKIENAFDDD = 0x120u;
    static constexpr ::std::size_t kField_GOGHPDFGHGO = 0x160u;
    static constexpr ::std::size_t kField_LNIODDCPOOC = 0x164u;
    static constexpr ::std::size_t kField_CNNPMKFIIMB = 0x168u;
    static constexpr ::std::size_t kField_DDBDBCDCKJM = 0x169u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE080BA0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xE07EA70u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xE07EB90u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xE07F040u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xE07F1E0u;
    static constexpr ::std::uintptr_t kRva_SetHitPoint = 0xE07FCD0u;
    static constexpr ::std::uintptr_t kRva_ClearHitData = 0xE080290u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE07EBE0u;
    static constexpr ::std::uintptr_t kRva_KLFMFBJHMAO = 0xE07EE10u;
    static constexpr ::std::uintptr_t kRva_OMFIKINLCMK = 0xE080310u;
    static constexpr ::std::uintptr_t kRva_DFJONJFMKHL = 0xE07F510u;
    static constexpr ::std::uintptr_t kRva_IEOJOJNCCPO = 0xE080450u;
    static constexpr ::std::uintptr_t kRva_DDANJPFBDCD = 0xE080760u;
    static constexpr ::std::uintptr_t kRva_AOLJEGHLNLO = 0xE0808A0u;
    static constexpr ::std::uintptr_t kRva_CPEHIHEIELD = 0xE07F270u;
    static constexpr ::std::uintptr_t kRva_BNDIDHBCIJI = 0xE07F330u;
    static constexpr ::std::uintptr_t kRva_LOADKMJIGKA = 0xE07FA40u;
    static constexpr ::std::uintptr_t kRva_FHLFEICBCGM = 0xE080640u;
    static constexpr ::std::uintptr_t kRva_FMPCGABJLMB = 0xE07EAC0u;
    static constexpr ::std::uintptr_t kRva_KBGDLEOHCLC = 0xE07F090u;
    static constexpr ::std::uintptr_t kRva_OLOIIAGEFHF = 0xE07FFA0u;
    static constexpr ::std::uintptr_t kRva_FKCFOFGOGGI = 0xE080B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_DynamicWavesManager_TypeDefinitionIndex = 73634u;
#pragma pack(push, 1)
class Effect_DynamicWavesManager : public ::UnityEngine::MonoBehaviour {
public:
    using HitData = ::RPG::Client::Effect_DynamicWavesManager__HitData;
    using HitCacheData = ::RPG::Client::Effect_DynamicWavesManager__HitCacheData;
    using IntervalState = ::RPG::Client::Effect_DynamicWavesManager__IntervalState;
    using u_u_c = ::RPG::Client::Effect_DynamicWavesManager__u_u_c;
    ::Il2CppArray<::UnityEngine::Material*>* MatList; // 0x18
    ::UnityEngine::Texture* DynamicWaveMask; // 0x20
    ::System::Single DynamicMaskUVAlphaGradientOffset; // 0x28
    ::System::Single DynamicMaskUVTimeScale; // 0x2C
    ::System::Single DynamicMaskUVNoiseIntensity; // 0x30
    ::System::Single DynamicMaskClampValue; // 0x34
    ::System::Single DynamicMaskClampRange; // 0x38
    ::System::Single NearIntervalDis; // 0x3C
    ::System::Single OverlayIntervalDis; // 0x40
    ::System::Single OverlayIntervalPassTime; // 0x44
    ::System::Single OverlayIntervalOffsetPassTime; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::AnimationCurve* TimeScaleCurve; // 0x50
    ::System::Single MaxTimeScale; // 0x58
    ::System::Single TimeUVScale; // 0x5C
    ::System::Single RandomRad; // 0x60
    ::System::Single UpdateDis; // 0x64
    ::System::Single TimeInterval; // 0x68
    ::System::Single RandomTimeInterval; // 0x6C
    ::UnityEngine::Color EffectMultiplyColor; // 0x70
    ::Il2CppList<::UnityEngine::Vector4>* PointBounds; // 0x80
    ::System::Boolean m_MatKeywordState; // 0x88
    ::std::uint8_t _pad_0x89[0x7];
    ::Il2CppArray<::UnityEngine::Vector4>* m_DynamicWaveBaseData; // 0x90
    ::Il2CppList<::RPG::Client::Effect_DynamicWavesManager__HitCacheData>* m_TargetHitDataCache; // 0x98
    ::System::Single BIHFOPFNKOJ; // 0xA0
    ::UnityEngine::Vector2 HDMEDMLMDEK; // 0xA4
    ::UnityEngine::Vector2 JCCIGCDKKGA; // 0xAC
    ::UnityEngine::Vector4 EOPMAHGHNON; // 0xB4
    ::System::Single FONLHGOJBJB; // 0xC4
    ::Il2CppArray<::System::Boolean>* KKNOOMLKIKI; // 0xC8
    ::Il2CppArray<::System::Boolean>* JNPJDBIPLGH; // 0xD0
    ::Il2CppArray<::UnityEngine::Vector2>* DNCCGHDCKGF; // 0xD8
    ::UnityEngine::Matrix4x4 HBPIJOHBPCC; // 0xE0
    ::UnityEngine::Matrix4x4 DPKIENAFDDD; // 0x120
    ::System::Int32 GOGHPDFGHGO; // 0x160
    ::System::Int32 LNIODDCPOOC; // 0x164
    ::System::Boolean CNNPMKFIIMB; // 0x168
    ::System::Boolean DDBDBCDCKJM; // 0x169
    ::std::uint8_t _tail_pad_0x16A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE080BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xE07EA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xE07EB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xE07F040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xE07F1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetHitPoint = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Effect_DynamicWavesManager__HitData>*, const ::MethodInfo*);
    struct Hook_SetHitPoint { static constexpr ::std::uintptr_t rva = 0xE07FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHitPoint"; using Fn = Fn_SetHitPoint; };
    ::System::Void SetHitPoint(::Il2CppList<::RPG::Client::Effect_DynamicWavesManager__HitData>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_SETHITPOINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Effect_DynamicWavesManager__HitData>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_SETHITPOINT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearHitData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearHitData { static constexpr ::std::uintptr_t rva = 0xE080290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearHitData"; using Fn = Fn_ClearHitData; };
    ::System::Void ClearHitData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CLEARHITDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CLEARHITDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE07EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KLFMFBJHMAO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KLFMFBJHMAO { static constexpr ::std::uintptr_t rva = 0xE07EE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KLFMFBJHMAO"; using Fn = Fn_KLFMFBJHMAO; };
    ::System::Void KLFMFBJHMAO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KLFMFBJHMAO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KLFMFBJHMAO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OMFIKINLCMK = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OMFIKINLCMK { static constexpr ::std::uintptr_t rva = 0xE080310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OMFIKINLCMK"; using Fn = Fn_OMFIKINLCMK; };
    ::System::Void OMFIKINLCMK(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_OMFIKINLCMK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_OMFIKINLCMK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DFJONJFMKHL = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Effect_DynamicWavesManager__HitCacheData>**, const ::MethodInfo*);
    struct Hook_DFJONJFMKHL { static constexpr ::std::uintptr_t rva = 0xE07F510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DFJONJFMKHL"; using Fn = Fn_DFJONJFMKHL; };
    ::System::Void DFJONJFMKHL(::Il2CppList<::RPG::Client::Effect_DynamicWavesManager__HitCacheData>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_DFJONJFMKHL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::Effect_DynamicWavesManager__HitCacheData>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_DFJONJFMKHL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IEOJOJNCCPO = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IEOJOJNCCPO { static constexpr ::std::uintptr_t rva = 0xE080450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEOJOJNCCPO"; using Fn = Fn_IEOJOJNCCPO; };
    ::System::Boolean IEOJOJNCCPO(::UnityEngine::Vector2 a1, ::UnityEngine::Vector3 a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_IEOJOJNCCPO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, ::UnityEngine::Vector3, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_IEOJOJNCCPO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DDANJPFBDCD = ::System::Boolean (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_DDANJPFBDCD { static constexpr ::std::uintptr_t rva = 0xE080760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDANJPFBDCD"; using Fn = Fn_DDANJPFBDCD; };
    ::System::Boolean DDANJPFBDCD(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_DDANJPFBDCD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_DDANJPFBDCD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AOLJEGHLNLO = ::System::Boolean (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AOLJEGHLNLO { static constexpr ::std::uintptr_t rva = 0xE0808A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOLJEGHLNLO"; using Fn = Fn_AOLJEGHLNLO; };
    ::System::Boolean AOLJEGHLNLO(::UnityEngine::Vector4 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_AOLJEGHLNLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_AOLJEGHLNLO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPEHIHEIELD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CPEHIHEIELD { static constexpr ::std::uintptr_t rva = 0xE07F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPEHIHEIELD"; using Fn = Fn_CPEHIHEIELD; };
    ::System::Boolean CPEHIHEIELD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CPEHIHEIELD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_CPEHIHEIELD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BNDIDHBCIJI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNDIDHBCIJI { static constexpr ::std::uintptr_t rva = 0xE07F330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNDIDHBCIJI"; using Fn = Fn_BNDIDHBCIJI; };
    ::System::Void BNDIDHBCIJI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_BNDIDHBCIJI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_BNDIDHBCIJI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LOADKMJIGKA = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_LOADKMJIGKA { static constexpr ::std::uintptr_t rva = 0xE07FA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LOADKMJIGKA"; using Fn = Fn_LOADKMJIGKA; };
    ::System::Void LOADKMJIGKA(::Il2CppArray<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_LOADKMJIGKA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_LOADKMJIGKA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FHLFEICBCGM = ::RPG::Client::Effect_DynamicWavesManager__IntervalState (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FHLFEICBCGM { static constexpr ::std::uintptr_t rva = 0xE080640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHLFEICBCGM"; using Fn = Fn_FHLFEICBCGM; };
    ::RPG::Client::Effect_DynamicWavesManager__IntervalState FHLFEICBCGM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FHLFEICBCGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_DynamicWavesManager__IntervalState (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FHLFEICBCGM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FMPCGABJLMB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FMPCGABJLMB { static constexpr ::std::uintptr_t rva = 0xE07EAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMPCGABJLMB"; using Fn = Fn_FMPCGABJLMB; };
    ::System::Void FMPCGABJLMB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FMPCGABJLMB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FMPCGABJLMB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBGDLEOHCLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KBGDLEOHCLC { static constexpr ::std::uintptr_t rva = 0xE07F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBGDLEOHCLC"; using Fn = Fn_KBGDLEOHCLC; };
    ::System::Void KBGDLEOHCLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KBGDLEOHCLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_KBGDLEOHCLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLOIIAGEFHF = ::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*);
    struct Hook_OLOIIAGEFHF { static constexpr ::std::uintptr_t rva = 0xE07FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLOIIAGEFHF"; using Fn = Fn_OLOIIAGEFHF; };
    ::System::Boolean OLOIIAGEFHF(::UnityEngine::Vector2 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_OLOIIAGEFHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector2, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_OLOIIAGEFHF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKCFOFGOGGI = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_FKCFOFGOGGI { static constexpr ::std::uintptr_t rva = 0xE080B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKCFOFGOGGI"; using Fn = Fn_FKCFOFGOGGI; };
    ::System::Boolean FKCFOFGOGGI(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FKCFOFGOGGI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_DYNAMICWAVESMANAGER_FKCFOFGOGGI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_DynamicWavesManager) == 0x170, "Effect_DynamicWavesManager size mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, MatList) == 0x18, "Effect_DynamicWavesManager.MatList offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DynamicWaveMask) == 0x20, "Effect_DynamicWavesManager.DynamicWaveMask offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DynamicMaskUVAlphaGradientOffset) == 0x28, "Effect_DynamicWavesManager.DynamicMaskUVAlphaGradientOffset offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DynamicMaskUVTimeScale) == 0x2C, "Effect_DynamicWavesManager.DynamicMaskUVTimeScale offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DynamicMaskUVNoiseIntensity) == 0x30, "Effect_DynamicWavesManager.DynamicMaskUVNoiseIntensity offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DynamicMaskClampValue) == 0x34, "Effect_DynamicWavesManager.DynamicMaskClampValue offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DynamicMaskClampRange) == 0x38, "Effect_DynamicWavesManager.DynamicMaskClampRange offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, NearIntervalDis) == 0x3C, "Effect_DynamicWavesManager.NearIntervalDis offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, OverlayIntervalDis) == 0x40, "Effect_DynamicWavesManager.OverlayIntervalDis offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, OverlayIntervalPassTime) == 0x44, "Effect_DynamicWavesManager.OverlayIntervalPassTime offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, OverlayIntervalOffsetPassTime) == 0x48, "Effect_DynamicWavesManager.OverlayIntervalOffsetPassTime offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, TimeScaleCurve) == 0x50, "Effect_DynamicWavesManager.TimeScaleCurve offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, MaxTimeScale) == 0x58, "Effect_DynamicWavesManager.MaxTimeScale offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, TimeUVScale) == 0x5C, "Effect_DynamicWavesManager.TimeUVScale offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, RandomRad) == 0x60, "Effect_DynamicWavesManager.RandomRad offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, UpdateDis) == 0x64, "Effect_DynamicWavesManager.UpdateDis offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, TimeInterval) == 0x68, "Effect_DynamicWavesManager.TimeInterval offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, RandomTimeInterval) == 0x6C, "Effect_DynamicWavesManager.RandomTimeInterval offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, EffectMultiplyColor) == 0x70, "Effect_DynamicWavesManager.EffectMultiplyColor offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, PointBounds) == 0x80, "Effect_DynamicWavesManager.PointBounds offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, m_MatKeywordState) == 0x88, "Effect_DynamicWavesManager.m_MatKeywordState offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, m_DynamicWaveBaseData) == 0x90, "Effect_DynamicWavesManager.m_DynamicWaveBaseData offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, m_TargetHitDataCache) == 0x98, "Effect_DynamicWavesManager.m_TargetHitDataCache offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, BIHFOPFNKOJ) == 0xA0, "Effect_DynamicWavesManager.BIHFOPFNKOJ offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, HDMEDMLMDEK) == 0xA4, "Effect_DynamicWavesManager.HDMEDMLMDEK offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, JCCIGCDKKGA) == 0xAC, "Effect_DynamicWavesManager.JCCIGCDKKGA offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, EOPMAHGHNON) == 0xB4, "Effect_DynamicWavesManager.EOPMAHGHNON offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, FONLHGOJBJB) == 0xC4, "Effect_DynamicWavesManager.FONLHGOJBJB offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, KKNOOMLKIKI) == 0xC8, "Effect_DynamicWavesManager.KKNOOMLKIKI offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, JNPJDBIPLGH) == 0xD0, "Effect_DynamicWavesManager.JNPJDBIPLGH offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DNCCGHDCKGF) == 0xD8, "Effect_DynamicWavesManager.DNCCGHDCKGF offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, HBPIJOHBPCC) == 0xE0, "Effect_DynamicWavesManager.HBPIJOHBPCC offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DPKIENAFDDD) == 0x120, "Effect_DynamicWavesManager.DPKIENAFDDD offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, GOGHPDFGHGO) == 0x160, "Effect_DynamicWavesManager.GOGHPDFGHGO offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, LNIODDCPOOC) == 0x164, "Effect_DynamicWavesManager.LNIODDCPOOC offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, CNNPMKFIIMB) == 0x168, "Effect_DynamicWavesManager.CNNPMKFIIMB offset mismatch");
static_assert(offsetof(Effect_DynamicWavesManager, DDBDBCDCKJM) == 0x169, "Effect_DynamicWavesManager.DDBDBCDCKJM offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
