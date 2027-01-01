#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ov/OverrideLightModule.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sp/Space.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEC480)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_INIT_OFFSET UNITYSDK_OFFSET(0xEBEC2D0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBEC330)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBEC380)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropOverrideLight_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73146u;
    static constexpr ::std::size_t kSize = 0x1A0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OverrideLightSpace = 0x40u;
    static constexpr ::std::size_t kField_OverrideLightFollowRotation = 0x44u;
    static constexpr ::std::size_t kField_OverrideLightModule = 0x48u;
    static constexpr ::std::size_t kField_CJMPDEJJAJL = 0x198u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBEC480u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBEC2D0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBEC330u;
    static constexpr int kSlot_UnInit = 6;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBEC380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropOverrideLight_TypeDefinitionIndex = 73146u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropOverrideLight : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::UnityEngine::Space OverrideLightSpace; // 0x40
    ::System::Boolean OverrideLightFollowRotation; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::RPG::Client::TAUtils::OverrideLightModule OverrideLightModule; // 0x48
    ::UnityEngine::Material* CJMPDEJJAJL; // 0x198
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBEC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBEC2D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBEC330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBEC380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPOVERRIDELIGHT_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropOverrideLight) == 0x1A0, "MonoEffectPluginCharaPropOverrideLight size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverrideLight, OverrideLightSpace) == 0x40, "MonoEffectPluginCharaPropOverrideLight.OverrideLightSpace offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverrideLight, OverrideLightFollowRotation) == 0x44, "MonoEffectPluginCharaPropOverrideLight.OverrideLightFollowRotation offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverrideLight, OverrideLightModule) == 0x48, "MonoEffectPluginCharaPropOverrideLight.OverrideLightModule offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropOverrideLight, CJMPDEJJAJL) == 0x198, "MonoEffectPluginCharaPropOverrideLight.CJMPDEJJAJL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
