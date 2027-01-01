#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE7960)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_INIT_OFFSET UNITYSDK_OFFSET(0xEBE62B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE6660)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE7910)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropFaceDiffuse_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73131u;
    static constexpr ::std::size_t kSize = 0x140u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_ShadowColor = 0x40u;
    static constexpr ::std::size_t kField_m_ShadowColor = 0x44u;
    static constexpr ::std::size_t kField_EnableShadowRampSeparated = 0x54u;
    static constexpr ::std::size_t kField_Toggle_DarkColor = 0x55u;
    static constexpr ::std::size_t kField_m_DarkColor = 0x58u;
    static constexpr ::std::size_t kField_Toggle_EyeShadowColor = 0x68u;
    static constexpr ::std::size_t kField_m_EyeShadowColor = 0x6Cu;
    static constexpr ::std::size_t kField_Toggle_EyeBaseShadowColor = 0x7Cu;
    static constexpr ::std::size_t kField_m_EyeBaseShadowColor = 0x80u;
    static constexpr ::std::size_t kField_Toggle_ShadowThreshold = 0x90u;
    static constexpr ::std::size_t kField_m_ShadowThreshold = 0x94u;
    static constexpr ::std::size_t kField_Toggle_ShadowFeather = 0x98u;
    static constexpr ::std::size_t kField_m_ShadowFeather = 0x9Cu;
    static constexpr ::std::size_t kField_Toggle_BackShadowRange = 0xA0u;
    static constexpr ::std::size_t kField_m_BackShadowRange = 0xA4u;
    static constexpr ::std::size_t kField_Toggle_NoseLineColor = 0xA8u;
    static constexpr ::std::size_t kField_m_NoseLineColor = 0xACu;
    static constexpr ::std::size_t kField_Toggle_NoseLinePower = 0xBCu;
    static constexpr ::std::size_t kField_m_NoseLinePower = 0xC0u;
    static constexpr ::std::size_t kField_Toggle_LipLinefixColor = 0xC4u;
    static constexpr ::std::size_t kField_m_LipLinefixColor = 0xC8u;
    static constexpr ::std::size_t kField_Toggle_LipLineFixThrd = 0xD8u;
    static constexpr ::std::size_t kField_m_LipLineFixThrd = 0xDCu;
    static constexpr ::std::size_t kField_Toggle_LipLineFixStart = 0xE0u;
    static constexpr ::std::size_t kField_m_LipLineFixStart = 0xE4u;
    static constexpr ::std::size_t kField_Toggle_LipLineFixMax = 0xE8u;
    static constexpr ::std::size_t kField_m_LipLineFixMax = 0xECu;
    static constexpr ::std::size_t kField_Toggle_EyeEffectProcs = 0xF0u;
    static constexpr ::std::size_t kField_m_EyeEffectProcs = 0xF4u;
    static constexpr ::std::size_t kField_Toggle_EyeEffectColor = 0xF8u;
    static constexpr ::std::size_t kField_m_EyeEffectColor = 0xFCu;
    static constexpr ::std::size_t kField_Toggle_faceBloom = 0x10Cu;
    static constexpr ::std::size_t kField_faceBloom = 0x110u;
    static constexpr ::std::size_t kField_Toggle_eyeBloom = 0x114u;
    static constexpr ::std::size_t kField_eyeBloom = 0x118u;
    static constexpr ::std::size_t kField_DisabledEyeBlend = 0x11Cu;
    static constexpr ::std::size_t kField_Toggle_StencilEye = 0x11Du;
    static constexpr ::std::size_t kField_m_StencilEye = 0x120u;
    static constexpr ::std::size_t kField_AKJKFPAOJDA = 0x124u;
    static constexpr ::std::size_t kField_PHDMNBNALNA = 0x128u;
    static constexpr ::std::size_t kField_ADBOBPPOELB = 0x12Cu;
    static constexpr ::std::size_t kField_IMJFHEDKJEB = 0x12Du;
    static constexpr ::std::size_t kField_LELIECLCFCB = 0x130u;
    static constexpr ::std::size_t kField_JBDMINJIDJB = 0x138u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE7960u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBE62B0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE6660u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE7910u;
    static constexpr int kSlot_UnInit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropFaceDiffuse_TypeDefinitionIndex = 73131u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropFaceDiffuse : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_ShadowColor; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Color m_ShadowColor; // 0x44
    ::System::Boolean EnableShadowRampSeparated; // 0x54
    ::System::Boolean Toggle_DarkColor; // 0x55
    ::std::uint8_t _pad_0x56[0x2];
    ::UnityEngine::Color m_DarkColor; // 0x58
    ::System::Boolean Toggle_EyeShadowColor; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Color m_EyeShadowColor; // 0x6C
    ::System::Boolean Toggle_EyeBaseShadowColor; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Color m_EyeBaseShadowColor; // 0x80
    ::System::Boolean Toggle_ShadowThreshold; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_ShadowThreshold; // 0x94
    ::System::Boolean Toggle_ShadowFeather; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_ShadowFeather; // 0x9C
    ::System::Boolean Toggle_BackShadowRange; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single m_BackShadowRange; // 0xA4
    ::System::Boolean Toggle_NoseLineColor; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::UnityEngine::Color m_NoseLineColor; // 0xAC
    ::System::Boolean Toggle_NoseLinePower; // 0xBC
    ::std::uint8_t _pad_0xBD[0x3];
    ::System::Single m_NoseLinePower; // 0xC0
    ::System::Boolean Toggle_LipLinefixColor; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Color m_LipLinefixColor; // 0xC8
    ::System::Boolean Toggle_LipLineFixThrd; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::System::Single m_LipLineFixThrd; // 0xDC
    ::System::Boolean Toggle_LipLineFixStart; // 0xE0
    ::std::uint8_t _pad_0xE1[0x3];
    ::System::Single m_LipLineFixStart; // 0xE4
    ::System::Boolean Toggle_LipLineFixMax; // 0xE8
    ::std::uint8_t _pad_0xE9[0x3];
    ::System::Single m_LipLineFixMax; // 0xEC
    ::System::Boolean Toggle_EyeEffectProcs; // 0xF0
    ::std::uint8_t _pad_0xF1[0x3];
    ::System::Single m_EyeEffectProcs; // 0xF4
    ::System::Boolean Toggle_EyeEffectColor; // 0xF8
    ::std::uint8_t _pad_0xF9[0x3];
    ::UnityEngine::Color m_EyeEffectColor; // 0xFC
    ::System::Boolean Toggle_faceBloom; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::System::Single faceBloom; // 0x110
    ::System::Boolean Toggle_eyeBloom; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::System::Single eyeBloom; // 0x118
    ::System::Boolean DisabledEyeBlend; // 0x11C
    ::System::Boolean Toggle_StencilEye; // 0x11D
    ::std::uint8_t _pad_0x11E[0x2];
    ::System::Int32 m_StencilEye; // 0x120
    ::System::Boolean AKJKFPAOJDA; // 0x124
    ::std::uint8_t _pad_0x125[0x3];
    ::System::Int32 PHDMNBNALNA; // 0x128
    ::System::Boolean ADBOBPPOELB; // 0x12C
    ::System::Boolean IMJFHEDKJEB; // 0x12D
    ::std::uint8_t _pad_0x12E[0x2];
    ::Il2CppArray<::System::Boolean>* LELIECLCFCB; // 0x130
    ::Il2CppArray<::System::Boolean>* JBDMINJIDJB; // 0x138
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE7960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBE62B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE7910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEDIFFUSE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropFaceDiffuse) == 0x140, "MonoEffectPluginCharaPropFaceDiffuse size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_ShadowColor) == 0x40, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_ShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_ShadowColor) == 0x44, "MonoEffectPluginCharaPropFaceDiffuse.m_ShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, EnableShadowRampSeparated) == 0x54, "MonoEffectPluginCharaPropFaceDiffuse.EnableShadowRampSeparated offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_DarkColor) == 0x55, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_DarkColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_DarkColor) == 0x58, "MonoEffectPluginCharaPropFaceDiffuse.m_DarkColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_EyeShadowColor) == 0x68, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_EyeShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_EyeShadowColor) == 0x6C, "MonoEffectPluginCharaPropFaceDiffuse.m_EyeShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_EyeBaseShadowColor) == 0x7C, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_EyeBaseShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_EyeBaseShadowColor) == 0x80, "MonoEffectPluginCharaPropFaceDiffuse.m_EyeBaseShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_ShadowThreshold) == 0x90, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_ShadowThreshold offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_ShadowThreshold) == 0x94, "MonoEffectPluginCharaPropFaceDiffuse.m_ShadowThreshold offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_ShadowFeather) == 0x98, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_ShadowFeather offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_ShadowFeather) == 0x9C, "MonoEffectPluginCharaPropFaceDiffuse.m_ShadowFeather offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_BackShadowRange) == 0xA0, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_BackShadowRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_BackShadowRange) == 0xA4, "MonoEffectPluginCharaPropFaceDiffuse.m_BackShadowRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_NoseLineColor) == 0xA8, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_NoseLineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_NoseLineColor) == 0xAC, "MonoEffectPluginCharaPropFaceDiffuse.m_NoseLineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_NoseLinePower) == 0xBC, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_NoseLinePower offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_NoseLinePower) == 0xC0, "MonoEffectPluginCharaPropFaceDiffuse.m_NoseLinePower offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_LipLinefixColor) == 0xC4, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_LipLinefixColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_LipLinefixColor) == 0xC8, "MonoEffectPluginCharaPropFaceDiffuse.m_LipLinefixColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_LipLineFixThrd) == 0xD8, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_LipLineFixThrd offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_LipLineFixThrd) == 0xDC, "MonoEffectPluginCharaPropFaceDiffuse.m_LipLineFixThrd offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_LipLineFixStart) == 0xE0, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_LipLineFixStart offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_LipLineFixStart) == 0xE4, "MonoEffectPluginCharaPropFaceDiffuse.m_LipLineFixStart offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_LipLineFixMax) == 0xE8, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_LipLineFixMax offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_LipLineFixMax) == 0xEC, "MonoEffectPluginCharaPropFaceDiffuse.m_LipLineFixMax offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_EyeEffectProcs) == 0xF0, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_EyeEffectProcs offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_EyeEffectProcs) == 0xF4, "MonoEffectPluginCharaPropFaceDiffuse.m_EyeEffectProcs offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_EyeEffectColor) == 0xF8, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_EyeEffectColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_EyeEffectColor) == 0xFC, "MonoEffectPluginCharaPropFaceDiffuse.m_EyeEffectColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_faceBloom) == 0x10C, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_faceBloom offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, faceBloom) == 0x110, "MonoEffectPluginCharaPropFaceDiffuse.faceBloom offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_eyeBloom) == 0x114, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_eyeBloom offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, eyeBloom) == 0x118, "MonoEffectPluginCharaPropFaceDiffuse.eyeBloom offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, DisabledEyeBlend) == 0x11C, "MonoEffectPluginCharaPropFaceDiffuse.DisabledEyeBlend offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, Toggle_StencilEye) == 0x11D, "MonoEffectPluginCharaPropFaceDiffuse.Toggle_StencilEye offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, m_StencilEye) == 0x120, "MonoEffectPluginCharaPropFaceDiffuse.m_StencilEye offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, AKJKFPAOJDA) == 0x124, "MonoEffectPluginCharaPropFaceDiffuse.AKJKFPAOJDA offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, PHDMNBNALNA) == 0x128, "MonoEffectPluginCharaPropFaceDiffuse.PHDMNBNALNA offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, ADBOBPPOELB) == 0x12C, "MonoEffectPluginCharaPropFaceDiffuse.ADBOBPPOELB offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, IMJFHEDKJEB) == 0x12D, "MonoEffectPluginCharaPropFaceDiffuse.IMJFHEDKJEB offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, LELIECLCFCB) == 0x130, "MonoEffectPluginCharaPropFaceDiffuse.LELIECLCFCB offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceDiffuse, JBDMINJIDJB) == 0x138, "MonoEffectPluginCharaPropFaceDiffuse.JBDMINJIDJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
