#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE01C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_INIT_OFFSET UNITYSDK_OFFSET(0xEBDFE90)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBDFF30)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE0170)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropCustomLightDir_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73125u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseCustomDir = 0x40u;
    static constexpr ::std::size_t kField_CustomLightDir = 0x44u;
    static constexpr ::std::size_t kField_LightTrans = 0x50u;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0x58u;
    static constexpr ::std::size_t kField_BCNIKNBMNPM = 0x60u;
    static constexpr ::std::size_t kField_PNAEENNKGLD = 0x70u;
    static constexpr ::std::size_t kField_CJMPDEJJAJL = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE01C0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBDFE90u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBDFF30u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE0170u;
    static constexpr int kSlot_UnInit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropCustomLightDir_TypeDefinitionIndex = 73125u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropCustomLightDir : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Single UseCustomDir; // 0x40
    ::UnityEngine::Vector3 CustomLightDir; // 0x44
    ::UnityEngine::Transform* LightTrans; // 0x50
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0x58
    ::UnityEngine::Vector4 BCNIKNBMNPM; // 0x60
    ::UnityEngine::Vector3 PNAEENNKGLD; // 0x70
    ::std::uint8_t _pad_0x7C[0x4];
    ::UnityEngine::Material* CJMPDEJJAJL; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE01C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBDFE90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBDFF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE0170u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPCUSTOMLIGHTDIR_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropCustomLightDir) == 0x88, "MonoEffectPluginCharaPropCustomLightDir size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCustomLightDir, UseCustomDir) == 0x40, "MonoEffectPluginCharaPropCustomLightDir.UseCustomDir offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCustomLightDir, CustomLightDir) == 0x44, "MonoEffectPluginCharaPropCustomLightDir.CustomLightDir offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCustomLightDir, LightTrans) == 0x50, "MonoEffectPluginCharaPropCustomLightDir.LightTrans offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCustomLightDir, LKIKPHKAFJB) == 0x58, "MonoEffectPluginCharaPropCustomLightDir.LKIKPHKAFJB offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCustomLightDir, BCNIKNBMNPM) == 0x60, "MonoEffectPluginCharaPropCustomLightDir.BCNIKNBMNPM offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCustomLightDir, PNAEENNKGLD) == 0x70, "MonoEffectPluginCharaPropCustomLightDir.PNAEENNKGLD offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropCustomLightDir, CJMPDEJJAJL) == 0x80, "MonoEffectPluginCharaPropCustomLightDir.CJMPDEJJAJL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
