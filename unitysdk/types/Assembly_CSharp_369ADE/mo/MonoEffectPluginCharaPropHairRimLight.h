#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEA010)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_INIT_OFFSET UNITYSDK_OFFSET(0xEBE9720)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE97C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE9FC0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropHairRimLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73136u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_RimLightMode = 0x40u;
    static constexpr ::std::size_t kField_m_RimLightMode = 0x44u;
    static constexpr ::std::size_t kField_Toggle_RColor0 = 0x48u;
    static constexpr ::std::size_t kField_m_RimColor0 = 0x4Cu;
    static constexpr ::std::size_t kField_Toggle_RimWidth = 0x5Cu;
    static constexpr ::std::size_t kField_m_RimWidth = 0x60u;
    static constexpr ::std::size_t kField_Toggle_RimBlendMode = 0x64u;
    static constexpr ::std::size_t kField_m_RimBlendMode = 0x68u;
    static constexpr ::std::size_t kField_Toggle_RimSoftness0 = 0x6Cu;
    static constexpr ::std::size_t kField_m_RimSoftness0 = 0x70u;
    static constexpr ::std::size_t kField_Toggle_RimDarkenValue = 0x74u;
    static constexpr ::std::size_t kField_m_RimDarkenValue = 0x78u;
    static constexpr ::std::size_t kField_Toggle_RimOffset = 0x7Cu;
    static constexpr ::std::size_t kField_m_RimOffset = 0x80u;
    static constexpr ::std::size_t kField_Toggle_FresnelColor = 0x90u;
    static constexpr ::std::size_t kField_m_FresnelColor = 0x94u;
    static constexpr ::std::size_t kField_Toggle_FresnelBSI = 0xA4u;
    static constexpr ::std::size_t kField_m_FresnelBSI = 0xA8u;
    static constexpr ::std::size_t kField_Toggle_FresnelColorStrength = 0xB8u;
    static constexpr ::std::size_t kField_m_FresnelColorStrength = 0xBCu;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBEA010u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBE9720u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE97C0u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE9FC0u;
    static constexpr int kSlot_UnInit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropHairRimLight_TypeDefinitionIndex = 73136u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropHairRimLight : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_RimLightMode; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::System::Single m_RimLightMode; // 0x44
    ::System::Boolean Toggle_RColor0; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::UnityEngine::Color m_RimColor0; // 0x4C
    ::System::Boolean Toggle_RimWidth; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single m_RimWidth; // 0x60
    ::System::Boolean Toggle_RimBlendMode; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single m_RimBlendMode; // 0x68
    ::System::Boolean Toggle_RimSoftness0; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::System::Single m_RimSoftness0; // 0x70
    ::System::Boolean Toggle_RimDarkenValue; // 0x74
    ::std::uint8_t _pad_0x75[0x3];
    ::System::Single m_RimDarkenValue; // 0x78
    ::System::Boolean Toggle_RimOffset; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Vector4 m_RimOffset; // 0x80
    ::System::Boolean Toggle_FresnelColor; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Color m_FresnelColor; // 0x94
    ::System::Boolean Toggle_FresnelBSI; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::UnityEngine::Vector4 m_FresnelBSI; // 0xA8
    ::System::Boolean Toggle_FresnelColorStrength; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Single m_FresnelColorStrength; // 0xBC
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBEA010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBE9720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE97C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE9FC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPHAIRRIMLIGHT_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropHairRimLight) == 0xC8, "MonoEffectPluginCharaPropHairRimLight size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_RimLightMode) == 0x40, "MonoEffectPluginCharaPropHairRimLight.Toggle_RimLightMode offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_RimLightMode) == 0x44, "MonoEffectPluginCharaPropHairRimLight.m_RimLightMode offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_RColor0) == 0x48, "MonoEffectPluginCharaPropHairRimLight.Toggle_RColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_RimColor0) == 0x4C, "MonoEffectPluginCharaPropHairRimLight.m_RimColor0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_RimWidth) == 0x5C, "MonoEffectPluginCharaPropHairRimLight.Toggle_RimWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_RimWidth) == 0x60, "MonoEffectPluginCharaPropHairRimLight.m_RimWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_RimBlendMode) == 0x64, "MonoEffectPluginCharaPropHairRimLight.Toggle_RimBlendMode offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_RimBlendMode) == 0x68, "MonoEffectPluginCharaPropHairRimLight.m_RimBlendMode offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_RimSoftness0) == 0x6C, "MonoEffectPluginCharaPropHairRimLight.Toggle_RimSoftness0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_RimSoftness0) == 0x70, "MonoEffectPluginCharaPropHairRimLight.m_RimSoftness0 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_RimDarkenValue) == 0x74, "MonoEffectPluginCharaPropHairRimLight.Toggle_RimDarkenValue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_RimDarkenValue) == 0x78, "MonoEffectPluginCharaPropHairRimLight.m_RimDarkenValue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_RimOffset) == 0x7C, "MonoEffectPluginCharaPropHairRimLight.Toggle_RimOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_RimOffset) == 0x80, "MonoEffectPluginCharaPropHairRimLight.m_RimOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_FresnelColor) == 0x90, "MonoEffectPluginCharaPropHairRimLight.Toggle_FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_FresnelColor) == 0x94, "MonoEffectPluginCharaPropHairRimLight.m_FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_FresnelBSI) == 0xA4, "MonoEffectPluginCharaPropHairRimLight.Toggle_FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_FresnelBSI) == 0xA8, "MonoEffectPluginCharaPropHairRimLight.m_FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, Toggle_FresnelColorStrength) == 0xB8, "MonoEffectPluginCharaPropHairRimLight.Toggle_FresnelColorStrength offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, m_FresnelColorStrength) == 0xBC, "MonoEffectPluginCharaPropHairRimLight.m_FresnelColorStrength offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropHairRimLight, LKIKPHKAFJB) == 0xC0, "MonoEffectPluginCharaPropHairRimLight.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
