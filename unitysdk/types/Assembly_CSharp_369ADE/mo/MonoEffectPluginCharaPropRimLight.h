#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropRimLight__FilterTyp.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEEE00)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_ISNEEDLUTPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBED5B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_INIT_OFFSET UNITYSDK_OFFSET(0xEBED5F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBED910)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBED960)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropRimLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73149u;
    static constexpr ::std::size_t kSize = 0x158u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_Filter = 0x40u;
    static constexpr ::std::size_t kField_m_Filter = 0x44u;
    static constexpr ::std::size_t kField_Toggle_RimBasicBias = 0x48u;
    static constexpr ::std::size_t kField_m_RimBasicBias = 0x4Cu;
    static constexpr ::std::size_t kField_Toggle_RimWidth = 0x50u;
    static constexpr ::std::size_t kField_m_RimWidth = 0x54u;
    static constexpr ::std::size_t kField_Toggle_RimOffset = 0x58u;
    static constexpr ::std::size_t kField_m_RimOffset = 0x5Cu;
    static constexpr ::std::size_t kField_Toggle_FresnelColor = 0x6Cu;
    static constexpr ::std::size_t kField_m_FresnelColor = 0x70u;
    static constexpr ::std::size_t kField_Toggle_FresnelBSI = 0x80u;
    static constexpr ::std::size_t kField_m_FresnelBSI = 0x84u;
    static constexpr ::std::size_t kField_Toggle_FresnelColorStrength = 0x94u;
    static constexpr ::std::size_t kField_m_FresnelColorStrength = 0x98u;
    static constexpr ::std::size_t kField_Toggle_RColor0 = 0x9Cu;
    static constexpr ::std::size_t kField_m_RimColor0 = 0xA0u;
    static constexpr ::std::size_t kField_Toggle_RColor1 = 0xB0u;
    static constexpr ::std::size_t kField_m_RimColor1 = 0xB4u;
    static constexpr ::std::size_t kField_Toggle_RColor2 = 0xC4u;
    static constexpr ::std::size_t kField_m_RimColor2 = 0xC8u;
    static constexpr ::std::size_t kField_Toggle_RColor3 = 0xD8u;
    static constexpr ::std::size_t kField_m_RimColor3 = 0xDCu;
    static constexpr ::std::size_t kField_Toggle_RColor4 = 0xECu;
    static constexpr ::std::size_t kField_m_RimColor4 = 0xF0u;
    static constexpr ::std::size_t kField_Toggle_RColor5 = 0x100u;
    static constexpr ::std::size_t kField_m_RimColor5 = 0x104u;
    static constexpr ::std::size_t kField_Toggle_RColor6 = 0x114u;
    static constexpr ::std::size_t kField_m_RimColor6 = 0x118u;
    static constexpr ::std::size_t kField_Toggle_RColor7 = 0x128u;
    static constexpr ::std::size_t kField_m_RimColor7 = 0x12Cu;
    static constexpr ::std::size_t kField_Toggle_RColorIntensity = 0x13Cu;
    static constexpr ::std::size_t kField_m_RimColorIntensity = 0x140u;
    static constexpr ::std::size_t kField_HHEICKBOKIC = 0x148u;
    static constexpr ::std::size_t kField_JAAFPHPEJOJ = 0x150u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBEEE00u;
    static constexpr ::std::uintptr_t kRva_IsNeedLUTProperty = 0xEBED5B0u;
    static constexpr int kSlot_IsNeedLUTProperty = 4;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBED5F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBED910u;
    static constexpr int kSlot_UnInit = 6;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBED960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropRimLight_TypeDefinitionIndex = 73149u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropRimLight : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    using FilterType = ::RPG::Client::MonoEffectPluginCharaPropRimLight__FilterType;
    ::System::Boolean Toggle_Filter; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::Client::MonoEffectPluginCharaPropRimLight__FilterType m_Filter; // 0x44
    ::System::Boolean Toggle_RimBasicBias; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::Single m_RimBasicBias; // 0x4C
    ::System::Boolean Toggle_RimWidth; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single m_RimWidth; // 0x54
    ::System::Boolean Toggle_RimOffset; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::UnityEngine::Vector4 m_RimOffset; // 0x5C
    ::System::Boolean Toggle_FresnelColor; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::UnityEngine::Color m_FresnelColor; // 0x70
    ::System::Boolean Toggle_FresnelBSI; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::UnityEngine::Vector4 m_FresnelBSI; // 0x84
    ::System::Boolean Toggle_FresnelColorStrength; // 0x94
    ::std::uint8_t _pad_0x95[0x3];
    ::System::Single m_FresnelColorStrength; // 0x98
    ::System::Boolean Toggle_RColor0; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::UnityEngine::Color m_RimColor0; // 0xA0
    ::System::Boolean Toggle_RColor1; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::UnityEngine::Color m_RimColor1; // 0xB4
    ::System::Boolean Toggle_RColor2; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Color m_RimColor2; // 0xC8
    ::System::Boolean Toggle_RColor3; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::UnityEngine::Color m_RimColor3; // 0xDC
    ::System::Boolean Toggle_RColor4; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::UnityEngine::Color m_RimColor4; // 0xF0
    ::System::Boolean Toggle_RColor5; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::UnityEngine::Color m_RimColor5; // 0x104
    ::System::Boolean Toggle_RColor6; // 0x114
    ::std::uint8_t _pad_0x115[0x3];
    ::UnityEngine::Color m_RimColor6; // 0x118
    ::System::Boolean Toggle_RColor7; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::UnityEngine::Color m_RimColor7; // 0x12C
    ::System::Boolean Toggle_RColorIntensity; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::System::Single m_RimColorIntensity; // 0x140
    ::std::uint8_t _pad_0x144[0x4];
    ::Il2CppArray<::UnityEngine::Color>* HHEICKBOKIC; // 0x148
    ::Il2CppArray<::System::Boolean>* JAAFPHPEJOJ; // 0x150
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBEEE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsNeedLUTProperty = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsNeedLUTProperty { static constexpr ::std::uintptr_t rva = 0xEBED5B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IsNeedLUTProperty"; using Fn = Fn_IsNeedLUTProperty; };
    ::System::Boolean IsNeedLUTProperty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_ISNEEDLUTPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_ISNEEDLUTPROPERTY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNeedLUTProperty() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBED5F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBED910u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBED960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPRIMLIGHT_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropRimLight) == 0x158, "MonoEffectPluginCharaPropRimLight size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_Filter) == 0x40, "MonoEffectPluginCharaPropRimLight.Toggle_Filter offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_Filter) == 0x44, "MonoEffectPluginCharaPropRimLight.m_Filter offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RimBasicBias) == 0x48, "MonoEffectPluginCharaPropRimLight.Toggle_RimBasicBias offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimBasicBias) == 0x4C, "MonoEffectPluginCharaPropRimLight.m_RimBasicBias offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RimWidth) == 0x50, "MonoEffectPluginCharaPropRimLight.Toggle_RimWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimWidth) == 0x54, "MonoEffectPluginCharaPropRimLight.m_RimWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RimOffset) == 0x58, "MonoEffectPluginCharaPropRimLight.Toggle_RimOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimOffset) == 0x5C, "MonoEffectPluginCharaPropRimLight.m_RimOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_FresnelColor) == 0x6C, "MonoEffectPluginCharaPropRimLight.Toggle_FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_FresnelColor) == 0x70, "MonoEffectPluginCharaPropRimLight.m_FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_FresnelBSI) == 0x80, "MonoEffectPluginCharaPropRimLight.Toggle_FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_FresnelBSI) == 0x84, "MonoEffectPluginCharaPropRimLight.m_FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_FresnelColorStrength) == 0x94, "MonoEffectPluginCharaPropRimLight.Toggle_FresnelColorStrength offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_FresnelColorStrength) == 0x98, "MonoEffectPluginCharaPropRimLight.m_FresnelColorStrength offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor0) == 0x9C, "MonoEffectPluginCharaPropRimLight.Toggle_RColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor0) == 0xA0, "MonoEffectPluginCharaPropRimLight.m_RimColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor1) == 0xB0, "MonoEffectPluginCharaPropRimLight.Toggle_RColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor1) == 0xB4, "MonoEffectPluginCharaPropRimLight.m_RimColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor2) == 0xC4, "MonoEffectPluginCharaPropRimLight.Toggle_RColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor2) == 0xC8, "MonoEffectPluginCharaPropRimLight.m_RimColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor3) == 0xD8, "MonoEffectPluginCharaPropRimLight.Toggle_RColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor3) == 0xDC, "MonoEffectPluginCharaPropRimLight.m_RimColor3 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor4) == 0xEC, "MonoEffectPluginCharaPropRimLight.Toggle_RColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor4) == 0xF0, "MonoEffectPluginCharaPropRimLight.m_RimColor4 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor5) == 0x100, "MonoEffectPluginCharaPropRimLight.Toggle_RColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor5) == 0x104, "MonoEffectPluginCharaPropRimLight.m_RimColor5 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor6) == 0x114, "MonoEffectPluginCharaPropRimLight.Toggle_RColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor6) == 0x118, "MonoEffectPluginCharaPropRimLight.m_RimColor6 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColor7) == 0x128, "MonoEffectPluginCharaPropRimLight.Toggle_RColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColor7) == 0x12C, "MonoEffectPluginCharaPropRimLight.m_RimColor7 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, Toggle_RColorIntensity) == 0x13C, "MonoEffectPluginCharaPropRimLight.Toggle_RColorIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, m_RimColorIntensity) == 0x140, "MonoEffectPluginCharaPropRimLight.m_RimColorIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, HHEICKBOKIC) == 0x148, "MonoEffectPluginCharaPropRimLight.HHEICKBOKIC offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRimLight, JAAFPHPEJOJ) == 0x150, "MonoEffectPluginCharaPropRimLight.JAAFPHPEJOJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
