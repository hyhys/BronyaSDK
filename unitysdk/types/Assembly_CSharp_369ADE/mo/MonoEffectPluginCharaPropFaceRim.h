#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE8ED0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_INIT_OFFSET UNITYSDK_OFFSET(0xEBE8AD0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE8B70)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE8E80)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropFaceRim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73134u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_FresnelColor = 0x40u;
    static constexpr ::std::size_t kField_m_FresnelColor = 0x44u;
    static constexpr ::std::size_t kField_Toggle_FresnelBSI = 0x54u;
    static constexpr ::std::size_t kField_m_FresnelBSI = 0x58u;
    static constexpr ::std::size_t kField_Toggle_FresnelColorStrength = 0x68u;
    static constexpr ::std::size_t kField_m_FresnelColorStrength = 0x6Cu;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE8ED0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBE8AD0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE8B70u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE8E80u;
    static constexpr int kSlot_UnInit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropFaceRim_TypeDefinitionIndex = 73134u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropFaceRim : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_FresnelColor; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Color m_FresnelColor; // 0x44
    ::System::Boolean Toggle_FresnelBSI; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::UnityEngine::Vector4 m_FresnelBSI; // 0x58
    ::System::Boolean Toggle_FresnelColorStrength; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::Single m_FresnelColorStrength; // 0x6C
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBE8AD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE8E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACERIM_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropFaceRim) == 0x78, "MonoEffectPluginCharaPropFaceRim size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceRim, Toggle_FresnelColor) == 0x40, "MonoEffectPluginCharaPropFaceRim.Toggle_FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceRim, m_FresnelColor) == 0x44, "MonoEffectPluginCharaPropFaceRim.m_FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceRim, Toggle_FresnelBSI) == 0x54, "MonoEffectPluginCharaPropFaceRim.Toggle_FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceRim, m_FresnelBSI) == 0x58, "MonoEffectPluginCharaPropFaceRim.m_FresnelBSI offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceRim, Toggle_FresnelColorStrength) == 0x68, "MonoEffectPluginCharaPropFaceRim.Toggle_FresnelColorStrength offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceRim, m_FresnelColorStrength) == 0x6C, "MonoEffectPluginCharaPropFaceRim.m_FresnelColorStrength offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceRim, LKIKPHKAFJB) == 0x70, "MonoEffectPluginCharaPropFaceRim.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
