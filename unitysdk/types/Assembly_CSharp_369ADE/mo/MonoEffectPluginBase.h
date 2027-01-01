#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOEFFECTPLUGINBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC7EA0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_IGNOREINEDITOR_OFFSET UNITYSDK_OFFSET(0xEBCA760)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_AWAKEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCA7A0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_ENABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCA7E0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_DISABLEPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCA820)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_DESTROYPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBC7D90)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_PRERESETPLUGIN_OFFSET UNITYSDK_OFFSET(0xEBCA860)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_TICK_OFFSET UNITYSDK_OFFSET(0xEBCA8A0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_LATETICK_OFFSET UNITYSDK_OFFSET(0xEBCA900)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xEBCA960)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_SETUPMONOEFFECT_OFFSET UNITYSDK_OFFSET(0xEBCA9C0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_SETUPOWNEREFFECT_OFFSET UNITYSDK_OFFSET(0xEBC7AC0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_GETTARGETGO_OFFSET UNITYSDK_OFFSET(0xEBCAA10)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_GETCASTGO_OFFSET UNITYSDK_OFFSET(0xEBCAAC0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_GETATTACH_OFFSET UNITYSDK_OFFSET(0xEBCAB70)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_GETMATERIAL_OFFSET UNITYSDK_OFFSET(0xEBCABE0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_GETMATERIALS_OFFSET UNITYSDK_OFFSET(0xEBCAC40)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_GET_OWNEREFFECT_OFFSET UNITYSDK_OFFSET(0xEBCACA0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_GET_ISINIT_OFFSET UNITYSDK_OFFSET(0xEBCACB0)
#define RPG_CLIENT_MONOEFFECTPLUGINBASE_SET_ISINIT_OFFSET UNITYSDK_OFFSET(0xEBCACC0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73219u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerEffect = 0x18u;
    static constexpr ::std::size_t kField_m_IsInit = 0x20u;
    static constexpr ::std::size_t kField_m_IsPreInit = 0x21u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC7EA0u;
    static constexpr ::std::uintptr_t kRva_IgnoreInEditor = 0xEBCA760u;
    static constexpr int kSlot_IgnoreInEditor = 4;
    static constexpr ::std::uintptr_t kRva_AwakePlugin = 0xEBCA7A0u;
    static constexpr int kSlot_AwakePlugin = 5;
    static constexpr ::std::uintptr_t kRva_EnablePlugin = 0xEBCA7E0u;
    static constexpr int kSlot_EnablePlugin = 6;
    static constexpr ::std::uintptr_t kRva_DisablePlugin = 0xEBCA820u;
    static constexpr int kSlot_DisablePlugin = 7;
    static constexpr ::std::uintptr_t kRva_DestroyPlugin = 0xEBC7D90u;
    static constexpr int kSlot_DestroyPlugin = 8;
    static constexpr ::std::uintptr_t kRva_PreResetPlugin = 0xEBCA860u;
    static constexpr int kSlot_PreResetPlugin = 9;
    static constexpr ::std::uintptr_t kRva_Tick = 0xEBCA8A0u;
    static constexpr int kSlot_Tick = 12;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xEBCA900u;
    static constexpr int kSlot_LateTick = 13;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xEBCA960u;
    static constexpr int kSlot_EndOfLateTick = 14;
    static constexpr ::std::uintptr_t kRva_SetupMonoEffect = 0xEBCA9C0u;
    static constexpr ::std::uintptr_t kRva_m_SetupOwnerEffect = 0xEBC7AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetGO = 0xEBCAA10u;
    static constexpr ::std::uintptr_t kRva_m_GetCastGO = 0xEBCAAC0u;
    static constexpr ::std::uintptr_t kRva_m_GetAttach = 0xEBCAB70u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterial = 0xEBCABE0u;
    static constexpr ::std::uintptr_t kRva_m_GetMaterials = 0xEBCAC40u;
    static constexpr ::std::uintptr_t kRva_get_OwnerEffect = 0xEBCACA0u;
    static constexpr ::std::uintptr_t kRva_get_IsInit = 0xEBCACB0u;
    static constexpr ::std::uintptr_t kRva_set_IsInit = 0xEBCACC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginBase_TypeDefinitionIndex = 73219u;
#pragma pack(push, 1)
class MonoEffectPluginBase : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::MonoEffect* m_OwnerEffect; // 0x18
    ::System::Boolean m_IsInit; // 0x20
    ::System::Boolean m_IsPreInit; // 0x21
    ::std::uint8_t _tail_pad_0x22[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IgnoreInEditor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IgnoreInEditor { static constexpr ::std::uintptr_t rva = 0xEBCA760u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IgnoreInEditor"; using Fn = Fn_IgnoreInEditor; };
    ::System::Boolean IgnoreInEditor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_IGNOREINEDITOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_IGNOREINEDITOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IgnoreInEditor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_AwakePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AwakePlugin { static constexpr ::std::uintptr_t rva = 0xEBCA7A0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "AwakePlugin"; using Fn = Fn_AwakePlugin; };
    ::System::Void AwakePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_AWAKEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_AWAKEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_AwakePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_EnablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnablePlugin { static constexpr ::std::uintptr_t rva = 0xEBCA7E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "EnablePlugin"; using Fn = Fn_EnablePlugin; };
    ::System::Void EnablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_ENABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_ENABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EnablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_DisablePlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DisablePlugin { static constexpr ::std::uintptr_t rva = 0xEBCA820u; static constexpr int slot = 7; static constexpr ::std::string_view name = "DisablePlugin"; using Fn = Fn_DisablePlugin; };
    ::System::Void DisablePlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_DISABLEPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_DISABLEPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DisablePlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DestroyPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DestroyPlugin { static constexpr ::std::uintptr_t rva = 0xEBC7D90u; static constexpr int slot = 8; static constexpr ::std::string_view name = "DestroyPlugin"; using Fn = Fn_DestroyPlugin; };
    ::System::Void DestroyPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_DESTROYPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_DESTROYPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DestroyPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_PreResetPlugin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PreResetPlugin { static constexpr ::std::uintptr_t rva = 0xEBCA860u; static constexpr int slot = 9; static constexpr ::std::string_view name = "PreResetPlugin"; using Fn = Fn_PreResetPlugin; };
    ::System::Void PreResetPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_PRERESETPLUGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_PRERESETPLUGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PreResetPlugin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xEBCA8A0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xEBCA900u; static constexpr int slot = 13; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xEBCA960u; static constexpr int slot = 14; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_SetupMonoEffect = ::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*);
    struct Hook_SetupMonoEffect { static constexpr ::std::uintptr_t rva = 0xEBCA9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupMonoEffect"; using Fn = Fn_SetupMonoEffect; };
    ::System::Void SetupMonoEffect(::RPG::Client::MonoEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_SETUPMONOEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_SETUPMONOEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupOwnerEffect = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupOwnerEffect { static constexpr ::std::uintptr_t rva = 0xEBC7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupOwnerEffect"; using Fn = Fn_m_SetupOwnerEffect; };
    ::System::Void m_SetupOwnerEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_SETUPOWNEREFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_SETUPOWNEREFFECT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTargetGO { static constexpr ::std::uintptr_t rva = 0xEBCAA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetGO"; using Fn = Fn_m_GetTargetGO; };
    ::UnityEngine::GameObject* m_GetTargetGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_GETTARGETGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_GETTARGETGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCastGO = ::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCastGO { static constexpr ::std::uintptr_t rva = 0xEBCAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCastGO"; using Fn = Fn_m_GetCastGO; };
    ::UnityEngine::GameObject* m_GetCastGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_GETCASTGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::GameObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_GETCASTGO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAttach = ::UnityEngine::Transform* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetAttach { static constexpr ::std::uintptr_t rva = 0xEBCAB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAttach"; using Fn = Fn_m_GetAttach; };
    ::UnityEngine::Transform* m_GetAttach(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_GETATTACH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Transform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_GETATTACH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetMaterial = ::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_m_GetMaterial { static constexpr ::std::uintptr_t rva = 0xEBCABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaterial"; using Fn = Fn_m_GetMaterial; };
    ::UnityEngine::Material* m_GetMaterial(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_GETMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Material* (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_GETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_m_GetMaterials { static constexpr ::std::uintptr_t rva = 0xEBCAC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaterials"; using Fn = Fn_m_GetMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* m_GetMaterials(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_GETMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_GETMATERIALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OwnerEffect = ::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OwnerEffect { static constexpr ::std::uintptr_t rva = 0xEBCACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OwnerEffect"; using Fn = Fn_get_OwnerEffect; };
    ::RPG::Client::MonoEffect* get_OwnerEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_GET_OWNEREFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_GET_OWNEREFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInit { static constexpr ::std::uintptr_t rva = 0xEBCACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInit"; using Fn = Fn_get_IsInit; };
    ::System::Boolean get_IsInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_GET_ISINIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_GET_ISINIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInit = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInit { static constexpr ::std::uintptr_t rva = 0xEBCACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInit"; using Fn = Fn_set_IsInit; };
    ::System::Void set_IsInit(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINBASE_SET_ISINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINBASE_SET_ISINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginBase) == 0x28, "MonoEffectPluginBase size mismatch");
static_assert(offsetof(MonoEffectPluginBase, m_OwnerEffect) == 0x18, "MonoEffectPluginBase.m_OwnerEffect offset mismatch");
static_assert(offsetof(MonoEffectPluginBase, m_IsInit) == 0x20, "MonoEffectPluginBase.m_IsInit offset mismatch");
static_assert(offsetof(MonoEffectPluginBase, m_IsPreInit) == 0x21, "MonoEffectPluginBase.m_IsPreInit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
