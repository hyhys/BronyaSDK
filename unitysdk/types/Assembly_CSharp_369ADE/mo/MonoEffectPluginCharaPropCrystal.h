#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBDFE70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_INIT_OFFSET UNITYSDK_OFFSET(0xEBDEB80)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBDEC20)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBDFD50)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropCrystal_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73124u;
    static constexpr ::std::size_t kSize = 0x180u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableCrystal = 0x40u;
    static constexpr ::std::size_t kField_Toggle_CrystalTex = 0x41u;
    static constexpr ::std::size_t kField_m_CrystalTex = 0x48u;
    static constexpr ::std::size_t kField_Toggle_FlameTex = 0x50u;
    static constexpr ::std::size_t kField_m_FlameTex = 0x58u;
    static constexpr ::std::size_t kField_Toggle_FlameID = 0x60u;
    static constexpr ::std::size_t kField_m_FlameID = 0x64u;
    static constexpr ::std::size_t kField_Toggle_FlameColorOut = 0x68u;
    static constexpr ::std::size_t kField_m_FlameColorOut = 0x6Cu;
    static constexpr ::std::size_t kField_Toggle_FlameColorIn = 0x7Cu;
    static constexpr ::std::size_t kField_m_FlameColorIn = 0x80u;
    static constexpr ::std::size_t kField_Toggle_FlameWidth = 0x90u;
    static constexpr ::std::size_t kField_m_FlameWidth = 0x94u;
    static constexpr ::std::size_t kField_Toggle_FlameHeight = 0x98u;
    static constexpr ::std::size_t kField_m_FlameHeight = 0x9Cu;
    static constexpr ::std::size_t kField_Toggle_FlameSwirilTexScale = 0xA0u;
    static constexpr ::std::size_t kField_m_FlameSwirilTexScale = 0xA4u;
    static constexpr ::std::size_t kField_Toggle_FlameSwirilScale = 0xA8u;
    static constexpr ::std::size_t kField_m_FlameSwirilScale = 0xACu;
    static constexpr ::std::size_t kField_Toggle_FlameSwirilSpeed = 0xB0u;
    static constexpr ::std::size_t kField_m_FlameSwirilSpeed = 0xB4u;
    static constexpr ::std::size_t kField_Toggle_FlameSpeed = 0xB8u;
    static constexpr ::std::size_t kField_m_FlameSpeed = 0xBCu;
    static constexpr ::std::size_t kField_Toggle_CrystalTransparency = 0xC0u;
    static constexpr ::std::size_t kField_m_CrystalTransparency = 0xC4u;
    static constexpr ::std::size_t kField_Toggle_CrystalRange1 = 0xC8u;
    static constexpr ::std::size_t kField_m_CrystalRange1 = 0xCCu;
    static constexpr ::std::size_t kField_Toggle_CrystalRange2 = 0xD0u;
    static constexpr ::std::size_t kField_m_CrystalRange2 = 0xD4u;
    static constexpr ::std::size_t kField_Toggle_EColor0 = 0xD8u;
    static constexpr ::std::size_t kField_m_EffectColor0 = 0xDCu;
    static constexpr ::std::size_t kField_Toggle_EColor1 = 0xECu;
    static constexpr ::std::size_t kField_m_EffectColor1 = 0xF0u;
    static constexpr ::std::size_t kField_Toggle_EColor2 = 0x100u;
    static constexpr ::std::size_t kField_m_EffectColor2 = 0x104u;
    static constexpr ::std::size_t kField_Toggle_EColor3 = 0x114u;
    static constexpr ::std::size_t kField_m_EffectColor3 = 0x118u;
    static constexpr ::std::size_t kField_Toggle_EColor4 = 0x128u;
    static constexpr ::std::size_t kField_m_EffectColor4 = 0x12Cu;
    static constexpr ::std::size_t kField_Toggle_EColor5 = 0x13Cu;
    static constexpr ::std::size_t kField_m_EffectColor5 = 0x140u;
    static constexpr ::std::size_t kField_Toggle_EColor6 = 0x150u;
    static constexpr ::std::size_t kField_m_EffectColor6 = 0x154u;
    static constexpr ::std::size_t kField_Toggle_EColor7 = 0x164u;
    static constexpr ::std::size_t kField_m_EffectColor7 = 0x168u;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0x178u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBDFE70u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBDEB80u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBDEC20u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBDFD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropCrystal_TypeDefinitionIndex = 73124u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropCrystal : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean m_EnableCrystal; // 0x40
    ::System::Boolean Toggle_CrystalTex; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::UnityEngine::Texture2D* m_CrystalTex; // 0x48
    ::System::Boolean Toggle_FlameTex; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::Texture2D* m_FlameTex; // 0x58
    ::System::Boolean Toggle_FlameID; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single m_FlameID; // 0x64
    ::System::Boolean Toggle_FlameColorOut; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Color m_FlameColorOut; // 0x6C
    ::System::Boolean Toggle_FlameColorIn; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Color m_FlameColorIn; // 0x80
    ::System::Boolean Toggle_FlameWidth; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_FlameWidth; // 0x94
    ::System::Boolean Toggle_FlameHeight; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::System::Single m_FlameHeight; // 0x9C
    ::System::Boolean Toggle_FlameSwirilTexScale; // 0xA0
    ::std::uint8_t _pad_0xA1[0x3];
    ::System::Single m_FlameSwirilTexScale; // 0xA4
    ::System::Boolean Toggle_FlameSwirilScale; // 0xA8
    ::std::uint8_t _pad_0xA9[0x3];
    ::System::Single m_FlameSwirilScale; // 0xAC
    ::System::Boolean Toggle_FlameSwirilSpeed; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single m_FlameSwirilSpeed; // 0xB4
    ::System::Boolean Toggle_FlameSpeed; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Single m_FlameSpeed; // 0xBC
    ::System::Boolean Toggle_CrystalTransparency; // 0xC0
    ::std::uint8_t _pad_0xC1[0x3];
    ::System::Single m_CrystalTransparency; // 0xC4
    ::System::Boolean Toggle_CrystalRange1; // 0xC8
    ::std::uint8_t _pad_0xC9[0x3];
    ::System::Single m_CrystalRange1; // 0xCC
    ::System::Boolean Toggle_CrystalRange2; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single m_CrystalRange2; // 0xD4
    ::System::Boolean Toggle_EColor0; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::UnityEngine::Color m_EffectColor0; // 0xDC
    ::System::Boolean Toggle_EColor1; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::UnityEngine::Color m_EffectColor1; // 0xF0
    ::System::Boolean Toggle_EColor2; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::UnityEngine::Color m_EffectColor2; // 0x104
    ::System::Boolean Toggle_EColor3; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::UnityEngine::Color m_EffectColor3; // 0x118
    ::System::Boolean Toggle_EColor4; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::UnityEngine::Color m_EffectColor4; // 0x12C
    ::System::Boolean Toggle_EColor5; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::UnityEngine::Color m_EffectColor5; // 0x140
    ::System::Boolean Toggle_EColor6; // 0x150
    ::std::uint8_t _pad_0x151[0x3];
    ::UnityEngine::Color m_EffectColor6; // 0x154
    ::System::Boolean Toggle_EColor7; // 0x164
    ::std::uint8_t _pad_0x165[0x3];
    ::UnityEngine::Color m_EffectColor7; // 0x168
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0x178
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBDFE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBDEB80u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBDEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBDFD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCRYSTAL_UNINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropCrystal) == 0x180, "MonoEffectPluginCharaPropCrystal size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EnableCrystal) == 0x40, "MonoEffectPluginCharaPropCrystal.m_EnableCrystal offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_CrystalTex) == 0x41, "MonoEffectPluginCharaPropCrystal.Toggle_CrystalTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_CrystalTex) == 0x48, "MonoEffectPluginCharaPropCrystal.m_CrystalTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameTex) == 0x50, "MonoEffectPluginCharaPropCrystal.Toggle_FlameTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameTex) == 0x58, "MonoEffectPluginCharaPropCrystal.m_FlameTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameID) == 0x60, "MonoEffectPluginCharaPropCrystal.Toggle_FlameID offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameID) == 0x64, "MonoEffectPluginCharaPropCrystal.m_FlameID offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameColorOut) == 0x68, "MonoEffectPluginCharaPropCrystal.Toggle_FlameColorOut offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameColorOut) == 0x6C, "MonoEffectPluginCharaPropCrystal.m_FlameColorOut offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameColorIn) == 0x7C, "MonoEffectPluginCharaPropCrystal.Toggle_FlameColorIn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameColorIn) == 0x80, "MonoEffectPluginCharaPropCrystal.m_FlameColorIn offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameWidth) == 0x90, "MonoEffectPluginCharaPropCrystal.Toggle_FlameWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameWidth) == 0x94, "MonoEffectPluginCharaPropCrystal.m_FlameWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameHeight) == 0x98, "MonoEffectPluginCharaPropCrystal.Toggle_FlameHeight offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameHeight) == 0x9C, "MonoEffectPluginCharaPropCrystal.m_FlameHeight offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameSwirilTexScale) == 0xA0, "MonoEffectPluginCharaPropCrystal.Toggle_FlameSwirilTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameSwirilTexScale) == 0xA4, "MonoEffectPluginCharaPropCrystal.m_FlameSwirilTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameSwirilScale) == 0xA8, "MonoEffectPluginCharaPropCrystal.Toggle_FlameSwirilScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameSwirilScale) == 0xAC, "MonoEffectPluginCharaPropCrystal.m_FlameSwirilScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameSwirilSpeed) == 0xB0, "MonoEffectPluginCharaPropCrystal.Toggle_FlameSwirilSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameSwirilSpeed) == 0xB4, "MonoEffectPluginCharaPropCrystal.m_FlameSwirilSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_FlameSpeed) == 0xB8, "MonoEffectPluginCharaPropCrystal.Toggle_FlameSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_FlameSpeed) == 0xBC, "MonoEffectPluginCharaPropCrystal.m_FlameSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_CrystalTransparency) == 0xC0, "MonoEffectPluginCharaPropCrystal.Toggle_CrystalTransparency offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_CrystalTransparency) == 0xC4, "MonoEffectPluginCharaPropCrystal.m_CrystalTransparency offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_CrystalRange1) == 0xC8, "MonoEffectPluginCharaPropCrystal.Toggle_CrystalRange1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_CrystalRange1) == 0xCC, "MonoEffectPluginCharaPropCrystal.m_CrystalRange1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_CrystalRange2) == 0xD0, "MonoEffectPluginCharaPropCrystal.Toggle_CrystalRange2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_CrystalRange2) == 0xD4, "MonoEffectPluginCharaPropCrystal.m_CrystalRange2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor0) == 0xD8, "MonoEffectPluginCharaPropCrystal.Toggle_EColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor0) == 0xDC, "MonoEffectPluginCharaPropCrystal.m_EffectColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor1) == 0xEC, "MonoEffectPluginCharaPropCrystal.Toggle_EColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor1) == 0xF0, "MonoEffectPluginCharaPropCrystal.m_EffectColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor2) == 0x100, "MonoEffectPluginCharaPropCrystal.Toggle_EColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor2) == 0x104, "MonoEffectPluginCharaPropCrystal.m_EffectColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor3) == 0x114, "MonoEffectPluginCharaPropCrystal.Toggle_EColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor3) == 0x118, "MonoEffectPluginCharaPropCrystal.m_EffectColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor4) == 0x128, "MonoEffectPluginCharaPropCrystal.Toggle_EColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor4) == 0x12C, "MonoEffectPluginCharaPropCrystal.m_EffectColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor5) == 0x13C, "MonoEffectPluginCharaPropCrystal.Toggle_EColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor5) == 0x140, "MonoEffectPluginCharaPropCrystal.m_EffectColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor6) == 0x150, "MonoEffectPluginCharaPropCrystal.Toggle_EColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor6) == 0x154, "MonoEffectPluginCharaPropCrystal.m_EffectColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, Toggle_EColor7) == 0x164, "MonoEffectPluginCharaPropCrystal.Toggle_EColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, m_EffectColor7) == 0x168, "MonoEffectPluginCharaPropCrystal.m_EffectColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCrystal, LKIKPHKAFJB) == 0x178, "MonoEffectPluginCharaPropCrystal.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
