#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE5E80)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_SETOUTLINEMATERIALLIST_OFFSET UNITYSDK_OFFSET(0xEBE14A0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_INIT_OFFSET UNITYSDK_OFFSET(0xEBE14F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE16C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE1F40)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BBJEAMDGHFH_OFFSET UNITYSDK_OFFSET(0xEBE15B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_GPPFMONHJAC_OFFSET UNITYSDK_OFFSET(0xEBE1840)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_GPPFMONHJAC_OFFSET_2 UNITYSDK_OFFSET(0xEBE1600)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_FJMNBEPEIJC_OFFSET UNITYSDK_OFFSET(0xEBE1900)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_EBCLPJFPGAE_OFFSET UNITYSDK_OFFSET(0xEBE19C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_HMELHKJGGNH_OFFSET UNITYSDK_OFFSET(0xEBE1C80)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BPOBFKGGCNN_OFFSET UNITYSDK_OFFSET(0xEBE2E90)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BPOBFKGGCNN_OFFSET_2 UNITYSDK_OFFSET(0xEBE3D30)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_COCEDHCPDCG_OFFSET UNITYSDK_OFFSET(0xEBE54A0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_COCEDHCPDCG_OFFSET_2 UNITYSDK_OFFSET(0xEBE4E70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_AMLPLNPKBJK_OFFSET UNITYSDK_OFFSET(0xEBE21D0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_NHMGGLFGELI_OFFSET UNITYSDK_OFFSET(0xEBE2370)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_JAEBPPPEGAA_OFFSET UNITYSDK_OFFSET(0xEBE29B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_DLFLHPFKGBP_OFFSET UNITYSDK_OFFSET(0xEBE5A70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_DLFLHPFKGBP_OFFSET_2 UNITYSDK_OFFSET(0xEBE5B60)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_MMKFLDEFPNH_OFFSET UNITYSDK_OFFSET(0xEBE5DE0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_MMKFLDEFPNH_OFFSET_2 UNITYSDK_OFFSET(0xEBE5CE0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73128u;
    static constexpr ::std::size_t kSize = 0x1A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_EnableDissolve = 0x40u;
    static constexpr ::std::size_t kField_m_EnableDissolve = 0x41u;
    static constexpr ::std::size_t kField_Toggle_DissolveMap = 0x42u;
    static constexpr ::std::size_t kField_m_DissolveMap = 0x48u;
    static constexpr ::std::size_t kField_Toggle_DissolveST = 0x50u;
    static constexpr ::std::size_t kField_m_DissolveST = 0x54u;
    static constexpr ::std::size_t kField_Toggle_DistortionST = 0x64u;
    static constexpr ::std::size_t kField_m_DistortionST = 0x68u;
    static constexpr ::std::size_t kField_Toggle_DissolveRate = 0x78u;
    static constexpr ::std::size_t kField_m_DissolveRate = 0x7Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveUV = 0x80u;
    static constexpr ::std::size_t kField_m_DissolveUV = 0x84u;
    static constexpr ::std::size_t kField_Toggle_DissolveDistortionIntensity = 0x88u;
    static constexpr ::std::size_t kField_m_DissolveDistortionIntensity = 0x8Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSize1 = 0x90u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSize1 = 0x94u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSize2 = 0x98u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSize2 = 0x9Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineEmission = 0xA0u;
    static constexpr ::std::size_t kField_m_DissolveOutlineEmission = 0xA4u;
    static constexpr ::std::size_t kField_Toggle_DissolveMapAdd = 0xA8u;
    static constexpr ::std::size_t kField_m_DissolveMapAdd = 0xACu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineColor1 = 0xB0u;
    static constexpr ::std::size_t kField_m_DissolveOutlineColor1 = 0xB4u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineColor2 = 0xC4u;
    static constexpr ::std::size_t kField_m_DissolveOutlineColor2 = 0xC8u;
    static constexpr ::std::size_t kField_Toggle_DissoveDirecMask = 0xD8u;
    static constexpr ::std::size_t kField_m_DissoveDirecMask = 0xDCu;
    static constexpr ::std::size_t kField_Toggle_DissolveUVSpeed = 0xE0u;
    static constexpr ::std::size_t kField_m_DissolveUVSpeed = 0xE4u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSmoothStep = 0xF4u;
    static constexpr ::std::size_t kField_m_DissolveOutlineSmoothStep = 0xF8u;
    static constexpr ::std::size_t kField_Toggle_DissolveMask = 0x100u;
    static constexpr ::std::size_t kField_m_DissolveMask = 0x108u;
    static constexpr ::std::size_t kField_Toggle_DissolveMaskUVSet = 0x110u;
    static constexpr ::std::size_t kField_m_DissolveMaskUVSet = 0x114u;
    static constexpr ::std::size_t kField_Toggle_DissolveComponent = 0x118u;
    static constexpr ::std::size_t kField_m_DissolveComponent = 0x11Cu;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskOn = 0x12Cu;
    static constexpr ::std::size_t kField_m_DissolvePosMaskOn = 0x130u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskWorldON = 0x134u;
    static constexpr ::std::size_t kField_m_DissolvePosMaskWorldON = 0x138u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskFilpOn = 0x13Cu;
    static constexpr ::std::size_t kField_m_DissolvePosMaskFilpOn = 0x140u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosMaskRootOffset = 0x144u;
    static constexpr ::std::size_t kField_m_DissolvePosMaskRootOffset = 0x148u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosTarget = 0x154u;
    static constexpr ::std::size_t kField_m_DissolvePosTarget = 0x158u;
    static constexpr ::std::size_t kField_Toggle_DissolvePosRange = 0x160u;
    static constexpr ::std::size_t kField_m_DissolvePosMaskRange = 0x164u;
    static constexpr ::std::size_t kField_Toggle_UseDither = 0x168u;
    static constexpr ::std::size_t kField_m_UseDither = 0x169u;
    static constexpr ::std::size_t kField_Toggle_DitherAlpha = 0x16Au;
    static constexpr ::std::size_t kField_m_DitherAlpha = 0x16Cu;
    static constexpr ::std::size_t kField_Toggle_DitherFadeIn = 0x170u;
    static constexpr ::std::size_t kField_m_DitherFadeIn = 0x171u;
    static constexpr ::std::size_t kField_Toggle_DissolveShadowOff = 0x172u;
    static constexpr ::std::size_t kField_m_DissolveShadowOff = 0x174u;
    static constexpr ::std::size_t kField_OLLDPFBAIGL = 0x178u;
    static constexpr ::std::size_t kField_NIHAJGNDIFN = 0x180u;
    static constexpr ::std::size_t kField_ANLLGGCBBEC = 0x188u;
    static constexpr ::std::size_t kField_BBMPPDNPEJN = 0x190u;
    static constexpr ::std::size_t kField_KPLOOAKGINH = 0x198u;
    static constexpr ::std::size_t kField_NODCBCPBJGO = 0x1A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE5E80u;
    static constexpr ::std::uintptr_t kRva_SetOutlineMaterialList = 0xEBE14A0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBE14F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE16C0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE1F40u;
    static constexpr int kSlot_UnInit = 6;
    static constexpr ::std::uintptr_t kRva_BBJEAMDGHFH = 0xEBE15B0u;
    static constexpr ::std::uintptr_t kRva_GPPFMONHJAC = 0xEBE1840u;
    static constexpr ::std::uintptr_t kRva_GPPFMONHJAC_2 = 0xEBE1600u;
    static constexpr ::std::uintptr_t kRva_FJMNBEPEIJC = 0xEBE1900u;
    static constexpr ::std::uintptr_t kRva_EBCLPJFPGAE = 0xEBE19C0u;
    static constexpr ::std::uintptr_t kRva_HMELHKJGGNH = 0xEBE1C80u;
    static constexpr ::std::uintptr_t kRva_BPOBFKGGCNN = 0xEBE2E90u;
    static constexpr ::std::uintptr_t kRva_BPOBFKGGCNN_2 = 0xEBE3D30u;
    static constexpr ::std::uintptr_t kRva_COCEDHCPDCG = 0xEBE54A0u;
    static constexpr ::std::uintptr_t kRva_COCEDHCPDCG_2 = 0xEBE4E70u;
    static constexpr ::std::uintptr_t kRva_AMLPLNPKBJK = 0xEBE21D0u;
    static constexpr ::std::uintptr_t kRva_NHMGGLFGELI = 0xEBE2370u;
    static constexpr ::std::uintptr_t kRva_JAEBPPPEGAA = 0xEBE29B0u;
    static constexpr ::std::uintptr_t kRva_DLFLHPFKGBP = 0xEBE5A70u;
    static constexpr ::std::uintptr_t kRva_DLFLHPFKGBP_2 = 0xEBE5B60u;
    static constexpr ::std::uintptr_t kRva_MMKFLDEFPNH = 0xEBE5DE0u;
    static constexpr ::std::uintptr_t kRva_MMKFLDEFPNH_2 = 0xEBE5CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropDissolve_TypeDefinitionIndex = 73128u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropDissolve : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_EnableDissolve; // 0x40
    ::System::Boolean m_EnableDissolve; // 0x41
    ::System::Boolean Toggle_DissolveMap; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::UnityEngine::Texture2D* m_DissolveMap; // 0x48
    ::System::Boolean Toggle_DissolveST; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector4 m_DissolveST; // 0x54
    ::System::Boolean Toggle_DistortionST; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Vector4 m_DistortionST; // 0x68
    ::System::Boolean Toggle_DissolveRate; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::System::Single m_DissolveRate; // 0x7C
    ::System::Boolean Toggle_DissolveUV; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single m_DissolveUV; // 0x84
    ::System::Boolean Toggle_DissolveDistortionIntensity; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::Single m_DissolveDistortionIntensity; // 0x8C
    ::System::Boolean Toggle_DissolveOutlineSize1; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_DissolveOutlineSize1; // 0x94
    ::System::Boolean Toggle_DissolveOutlineSize2; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_DissolveOutlineSize2; // 0x9C
    ::System::Boolean Toggle_DissolveOutlineEmission; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single m_DissolveOutlineEmission; // 0xA4
    ::System::Boolean Toggle_DissolveMapAdd; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single m_DissolveMapAdd; // 0xAC
    ::System::Boolean Toggle_DissolveOutlineColor1; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::UnityEngine::Color m_DissolveOutlineColor1; // 0xB4
    ::System::Boolean Toggle_DissolveOutlineColor2; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Color m_DissolveOutlineColor2; // 0xC8
    ::System::Boolean Toggle_DissoveDirecMask; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::System::Single m_DissoveDirecMask; // 0xDC
    ::System::Boolean Toggle_DissolveUVSpeed; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::UnityEngine::Vector4 m_DissolveUVSpeed; // 0xE4
    ::System::Boolean Toggle_DissolveOutlineSmoothStep; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::UnityEngine::Vector2 m_DissolveOutlineSmoothStep; // 0xF8
    ::System::Boolean Toggle_DissolveMask; // 0x100
    ::std::uint8_t _pad_0x101[0x7];
    ::UnityEngine::Texture2D* m_DissolveMask; // 0x108
    ::System::Boolean Toggle_DissolveMaskUVSet; // 0x110
    ::std::uint8_t _pad_0x111[0x3];
    ::System::Single m_DissolveMaskUVSet; // 0x114
    ::System::Boolean Toggle_DissolveComponent; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::UnityEngine::Vector4 m_DissolveComponent; // 0x11C
    ::System::Boolean Toggle_DissolvePosMaskOn; // 0x12C
    ::std::uint8_t _pad_0x12D[0x3];
    ::System::Single m_DissolvePosMaskOn; // 0x130
    ::System::Boolean Toggle_DissolvePosMaskWorldON; // 0x134
    ::std::uint8_t _pad_0x135[0x3];
    ::System::Single m_DissolvePosMaskWorldON; // 0x138
    ::System::Boolean Toggle_DissolvePosMaskFilpOn; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::System::Single m_DissolvePosMaskFilpOn; // 0x140
    ::System::Boolean Toggle_DissolvePosMaskRootOffset; // 0x144
    ::std::uint8_t _pad_0x145[0x3];
    ::UnityEngine::Vector3 m_DissolvePosMaskRootOffset; // 0x148
    ::System::Boolean Toggle_DissolvePosTarget; // 0x154
    ::std::uint8_t _pad_0x155[0x3];
    ::UnityEngine::GameObject* m_DissolvePosTarget; // 0x158
    ::System::Boolean Toggle_DissolvePosRange; // 0x160
    ::std::uint8_t _pad_0x161[0x3];
    ::System::Single m_DissolvePosMaskRange; // 0x164
    ::System::Boolean Toggle_UseDither; // 0x168
    ::System::Boolean m_UseDither; // 0x169
    ::System::Boolean Toggle_DitherAlpha; // 0x16A
    ::std::uint8_t _pad_0x16B[0x1];
    ::System::Single m_DitherAlpha; // 0x16C
    ::System::Boolean Toggle_DitherFadeIn; // 0x170
    ::System::Boolean m_DitherFadeIn; // 0x171
    ::System::Boolean Toggle_DissolveShadowOff; // 0x172
    ::std::uint8_t _pad_0x173[0x1];
    ::System::Int32 m_DissolveShadowOff; // 0x174
    ::Il2CppList<::UnityEngine::Material*>* OLLDPFBAIGL; // 0x178
    ::System::Boolean NIHAJGNDIFN; // 0x180
    ::std::uint8_t _pad_0x181[0x7];
    ::Il2CppList<::UnityEngine::Material*>* ANLLGGCBBEC; // 0x188
    ::Il2CppList<::UnityEngine::Material*>* BBMPPDNPEJN; // 0x190
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>* KPLOOAKGINH; // 0x198
    ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>* NODCBCPBJGO; // 0x1A0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE5E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetOutlineMaterialList = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_SetOutlineMaterialList { static constexpr ::std::uintptr_t rva = 0xEBE14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetOutlineMaterialList"; using Fn = Fn_SetOutlineMaterialList; };
    ::System::Void SetOutlineMaterialList(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_SETOUTLINEMATERIALLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_SETOUTLINEMATERIALLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBE14F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::System::Boolean, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE16C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::System::Boolean a1, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE1F40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_BBJEAMDGHFH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_BBJEAMDGHFH { static constexpr ::std::uintptr_t rva = 0xEBE15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBJEAMDGHFH"; using Fn = Fn_BBJEAMDGHFH; };
    ::System::Boolean BBJEAMDGHFH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BBJEAMDGHFH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BBJEAMDGHFH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GPPFMONHJAC = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_GPPFMONHJAC { static constexpr ::std::uintptr_t rva = 0xEBE1840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPPFMONHJAC"; using Fn = Fn_GPPFMONHJAC; };
    ::System::Void GPPFMONHJAC(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_GPPFMONHJAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_GPPFMONHJAC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GPPFMONHJAC_2 = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_GPPFMONHJAC_2 { static constexpr ::std::uintptr_t rva = 0xEBE1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPPFMONHJAC"; using Fn = Fn_GPPFMONHJAC_2; };
    ::System::Void GPPFMONHJAC_2(::Il2CppList<::UnityEngine::Material*>* a1, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_GPPFMONHJAC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_GPPFMONHJAC_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FJMNBEPEIJC = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FJMNBEPEIJC { static constexpr ::std::uintptr_t rva = 0xEBE1900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FJMNBEPEIJC"; using Fn = Fn_FJMNBEPEIJC; };
    ::System::Void FJMNBEPEIJC(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_FJMNBEPEIJC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_FJMNBEPEIJC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EBCLPJFPGAE = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EBCLPJFPGAE { static constexpr ::std::uintptr_t rva = 0xEBE19C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBCLPJFPGAE"; using Fn = Fn_EBCLPJFPGAE; };
    ::System::Void EBCLPJFPGAE(::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_EBCLPJFPGAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_EBCLPJFPGAE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HMELHKJGGNH = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HMELHKJGGNH { static constexpr ::std::uintptr_t rva = 0xEBE1C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMELHKJGGNH"; using Fn = Fn_HMELHKJGGNH; };
    ::System::Void HMELHKJGGNH(::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_HMELHKJGGNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_HMELHKJGGNH_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPOBFKGGCNN = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BPOBFKGGCNN { static constexpr ::std::uintptr_t rva = 0xEBE2E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPOBFKGGCNN"; using Fn = Fn_BPOBFKGGCNN; };
    ::System::Void BPOBFKGGCNN(::UnityEngine::Material* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BPOBFKGGCNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BPOBFKGGCNN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_BPOBFKGGCNN_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPOBFKGGCNN_2 { static constexpr ::std::uintptr_t rva = 0xEBE3D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPOBFKGGCNN"; using Fn = Fn_BPOBFKGGCNN_2; };
    ::System::Void BPOBFKGGCNN_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BPOBFKGGCNN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_BPOBFKGGCNN_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COCEDHCPDCG = ::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_COCEDHCPDCG { static constexpr ::std::uintptr_t rva = 0xEBE54A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCEDHCPDCG"; using Fn = Fn_COCEDHCPDCG; };
    ::System::Void COCEDHCPDCG(::UnityEngine::Material* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_COCEDHCPDCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_COCEDHCPDCG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_COCEDHCPDCG_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_COCEDHCPDCG_2 { static constexpr ::std::uintptr_t rva = 0xEBE4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COCEDHCPDCG"; using Fn = Fn_COCEDHCPDCG_2; };
    ::System::Void COCEDHCPDCG_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_COCEDHCPDCG_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_COCEDHCPDCG_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AMLPLNPKBJK = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_AMLPLNPKBJK { static constexpr ::std::uintptr_t rva = 0xEBE21D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMLPLNPKBJK"; using Fn = Fn_AMLPLNPKBJK; };
    ::System::Void AMLPLNPKBJK(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_AMLPLNPKBJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_AMLPLNPKBJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHMGGLFGELI = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_NHMGGLFGELI { static constexpr ::std::uintptr_t rva = 0xEBE2370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHMGGLFGELI"; using Fn = Fn_NHMGGLFGELI; };
    ::System::Void NHMGGLFGELI(::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_NHMGGLFGELI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_NHMGGLFGELI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_JAEBPPPEGAA = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_JAEBPPPEGAA { static constexpr ::std::uintptr_t rva = 0xEBE29B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JAEBPPPEGAA"; using Fn = Fn_JAEBPPPEGAA; };
    ::System::Void JAEBPPPEGAA(::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_JAEBPPPEGAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::Il2CppArray<::System::Int32>*>*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_JAEBPPPEGAA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DLFLHPFKGBP = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DLFLHPFKGBP { static constexpr ::std::uintptr_t rva = 0xEBE5A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFLHPFKGBP"; using Fn = Fn_DLFLHPFKGBP; };
    ::System::Void DLFLHPFKGBP(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_DLFLHPFKGBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_DLFLHPFKGBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DLFLHPFKGBP_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DLFLHPFKGBP_2 { static constexpr ::std::uintptr_t rva = 0xEBE5B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLFLHPFKGBP"; using Fn = Fn_DLFLHPFKGBP_2; };
    ::System::Void DLFLHPFKGBP_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_DLFLHPFKGBP_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_DLFLHPFKGBP_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MMKFLDEFPNH = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_MMKFLDEFPNH { static constexpr ::std::uintptr_t rva = 0xEBE5DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKFLDEFPNH"; using Fn = Fn_MMKFLDEFPNH; };
    ::System::Void MMKFLDEFPNH(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_MMKFLDEFPNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_MMKFLDEFPNH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MMKFLDEFPNH_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_MMKFLDEFPNH_2 { static constexpr ::std::uintptr_t rva = 0xEBE5CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MMKFLDEFPNH"; using Fn = Fn_MMKFLDEFPNH_2; };
    ::System::Void MMKFLDEFPNH_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_MMKFLDEFPNH_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDISSOLVE_MMKFLDEFPNH_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropDissolve) == 0x1A8, "MonoEffectPluginCharaPropDissolve size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_EnableDissolve) == 0x40, "MonoEffectPluginCharaPropDissolve.Toggle_EnableDissolve offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_EnableDissolve) == 0x41, "MonoEffectPluginCharaPropDissolve.m_EnableDissolve offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveMap) == 0x42, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveMap offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveMap) == 0x48, "MonoEffectPluginCharaPropDissolve.m_DissolveMap offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveST) == 0x50, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveST offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveST) == 0x54, "MonoEffectPluginCharaPropDissolve.m_DissolveST offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DistortionST) == 0x64, "MonoEffectPluginCharaPropDissolve.Toggle_DistortionST offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DistortionST) == 0x68, "MonoEffectPluginCharaPropDissolve.m_DistortionST offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveRate) == 0x78, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveRate offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveRate) == 0x7C, "MonoEffectPluginCharaPropDissolve.m_DissolveRate offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveUV) == 0x80, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveUV offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveUV) == 0x84, "MonoEffectPluginCharaPropDissolve.m_DissolveUV offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveDistortionIntensity) == 0x88, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveDistortionIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveDistortionIntensity) == 0x8C, "MonoEffectPluginCharaPropDissolve.m_DissolveDistortionIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveOutlineSize1) == 0x90, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveOutlineSize1) == 0x94, "MonoEffectPluginCharaPropDissolve.m_DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveOutlineSize2) == 0x98, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveOutlineSize2) == 0x9C, "MonoEffectPluginCharaPropDissolve.m_DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveOutlineEmission) == 0xA0, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveOutlineEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveOutlineEmission) == 0xA4, "MonoEffectPluginCharaPropDissolve.m_DissolveOutlineEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveMapAdd) == 0xA8, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveMapAdd offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveMapAdd) == 0xAC, "MonoEffectPluginCharaPropDissolve.m_DissolveMapAdd offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveOutlineColor1) == 0xB0, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveOutlineColor1) == 0xB4, "MonoEffectPluginCharaPropDissolve.m_DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveOutlineColor2) == 0xC4, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveOutlineColor2) == 0xC8, "MonoEffectPluginCharaPropDissolve.m_DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissoveDirecMask) == 0xD8, "MonoEffectPluginCharaPropDissolve.Toggle_DissoveDirecMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissoveDirecMask) == 0xDC, "MonoEffectPluginCharaPropDissolve.m_DissoveDirecMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveUVSpeed) == 0xE0, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveUVSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveUVSpeed) == 0xE4, "MonoEffectPluginCharaPropDissolve.m_DissolveUVSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveOutlineSmoothStep) == 0xF4, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveOutlineSmoothStep) == 0xF8, "MonoEffectPluginCharaPropDissolve.m_DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveMask) == 0x100, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveMask) == 0x108, "MonoEffectPluginCharaPropDissolve.m_DissolveMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveMaskUVSet) == 0x110, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveMaskUVSet offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveMaskUVSet) == 0x114, "MonoEffectPluginCharaPropDissolve.m_DissolveMaskUVSet offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveComponent) == 0x118, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveComponent offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveComponent) == 0x11C, "MonoEffectPluginCharaPropDissolve.m_DissolveComponent offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolvePosMaskOn) == 0x12C, "MonoEffectPluginCharaPropDissolve.Toggle_DissolvePosMaskOn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolvePosMaskOn) == 0x130, "MonoEffectPluginCharaPropDissolve.m_DissolvePosMaskOn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolvePosMaskWorldON) == 0x134, "MonoEffectPluginCharaPropDissolve.Toggle_DissolvePosMaskWorldON offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolvePosMaskWorldON) == 0x138, "MonoEffectPluginCharaPropDissolve.m_DissolvePosMaskWorldON offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolvePosMaskFilpOn) == 0x13C, "MonoEffectPluginCharaPropDissolve.Toggle_DissolvePosMaskFilpOn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolvePosMaskFilpOn) == 0x140, "MonoEffectPluginCharaPropDissolve.m_DissolvePosMaskFilpOn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolvePosMaskRootOffset) == 0x144, "MonoEffectPluginCharaPropDissolve.Toggle_DissolvePosMaskRootOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolvePosMaskRootOffset) == 0x148, "MonoEffectPluginCharaPropDissolve.m_DissolvePosMaskRootOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolvePosTarget) == 0x154, "MonoEffectPluginCharaPropDissolve.Toggle_DissolvePosTarget offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolvePosTarget) == 0x158, "MonoEffectPluginCharaPropDissolve.m_DissolvePosTarget offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolvePosRange) == 0x160, "MonoEffectPluginCharaPropDissolve.Toggle_DissolvePosRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolvePosMaskRange) == 0x164, "MonoEffectPluginCharaPropDissolve.m_DissolvePosMaskRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_UseDither) == 0x168, "MonoEffectPluginCharaPropDissolve.Toggle_UseDither offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_UseDither) == 0x169, "MonoEffectPluginCharaPropDissolve.m_UseDither offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DitherAlpha) == 0x16A, "MonoEffectPluginCharaPropDissolve.Toggle_DitherAlpha offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DitherAlpha) == 0x16C, "MonoEffectPluginCharaPropDissolve.m_DitherAlpha offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DitherFadeIn) == 0x170, "MonoEffectPluginCharaPropDissolve.Toggle_DitherFadeIn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DitherFadeIn) == 0x171, "MonoEffectPluginCharaPropDissolve.m_DitherFadeIn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, Toggle_DissolveShadowOff) == 0x172, "MonoEffectPluginCharaPropDissolve.Toggle_DissolveShadowOff offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, m_DissolveShadowOff) == 0x174, "MonoEffectPluginCharaPropDissolve.m_DissolveShadowOff offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, OLLDPFBAIGL) == 0x178, "MonoEffectPluginCharaPropDissolve.OLLDPFBAIGL offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, NIHAJGNDIFN) == 0x180, "MonoEffectPluginCharaPropDissolve.NIHAJGNDIFN offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, ANLLGGCBBEC) == 0x188, "MonoEffectPluginCharaPropDissolve.ANLLGGCBBEC offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, BBMPPDNPEJN) == 0x190, "MonoEffectPluginCharaPropDissolve.BBMPPDNPEJN offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, KPLOOAKGINH) == 0x198, "MonoEffectPluginCharaPropDissolve.KPLOOAKGINH offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDissolve, NODCBCPBJGO) == 0x1A0, "MonoEffectPluginCharaPropDissolve.NODCBCPBJGO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
