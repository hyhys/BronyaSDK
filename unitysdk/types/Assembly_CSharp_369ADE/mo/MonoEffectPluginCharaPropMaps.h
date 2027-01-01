#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_CTOR_OFFSET UNITYSDK_OFFSET(0xEBEABC0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_INIT_OFFSET UNITYSDK_OFFSET(0xEBEA700)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBEA7A0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBEA7F0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropMaps_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73143u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_MainTex = 0x40u;
    static constexpr ::std::size_t kField_m_MainTex = 0x48u;
    static constexpr ::std::size_t kField_Toggle_Color = 0x50u;
    static constexpr ::std::size_t kField_m_Color = 0x54u;
    static constexpr ::std::size_t kField_Toggle_BackColor = 0x64u;
    static constexpr ::std::size_t kField_m_BackColor = 0x68u;
    static constexpr ::std::size_t kField_Toggle_LightMap = 0x78u;
    static constexpr ::std::size_t kField_m_LightMap = 0x80u;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBEABC0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBEA700u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBEA7A0u;
    static constexpr int kSlot_UnInit = 6;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBEA7F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropMaps_TypeDefinitionIndex = 73143u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropMaps : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_MainTex; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Texture2D* m_MainTex; // 0x48
    ::System::Boolean Toggle_Color; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Color m_Color; // 0x54
    ::System::Boolean Toggle_BackColor; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::UnityEngine::Color m_BackColor; // 0x68
    ::System::Boolean Toggle_LightMap; // 0x78
    ::std::uint8_t _pad_0x79[0x7];
    ::UnityEngine::Texture2D* m_LightMap; // 0x80
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBEABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBEA700u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBEA7A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBEA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPMAPS_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropMaps) == 0x90, "MonoEffectPluginCharaPropMaps size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, Toggle_MainTex) == 0x40, "MonoEffectPluginCharaPropMaps.Toggle_MainTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, m_MainTex) == 0x48, "MonoEffectPluginCharaPropMaps.m_MainTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, Toggle_Color) == 0x50, "MonoEffectPluginCharaPropMaps.Toggle_Color offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, m_Color) == 0x54, "MonoEffectPluginCharaPropMaps.m_Color offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, Toggle_BackColor) == 0x64, "MonoEffectPluginCharaPropMaps.Toggle_BackColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, m_BackColor) == 0x68, "MonoEffectPluginCharaPropMaps.m_BackColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, Toggle_LightMap) == 0x78, "MonoEffectPluginCharaPropMaps.Toggle_LightMap offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, m_LightMap) == 0x80, "MonoEffectPluginCharaPropMaps.m_LightMap offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropMaps, LKIKPHKAFJB) == 0x88, "MonoEffectPluginCharaPropMaps.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
