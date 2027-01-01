#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_CTOR_OFFSET UNITYSDK_OFFSET(0xEBED590)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_GETBASECHARACTERFILTER_OFFSET UNITYSDK_OFFSET(0xEBED1C0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBED230)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropRefSpecular_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73148u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableRefSpecular = 0x40u;
    static constexpr ::std::size_t kField_Toggle_SpecularCubeMap = 0x41u;
    static constexpr ::std::size_t kField_m_SpecularCubeMap = 0x48u;
    static constexpr ::std::size_t kField_Toggle_RefRangeTex = 0x50u;
    static constexpr ::std::size_t kField_m_RefRangeTex = 0x58u;
    static constexpr ::std::size_t kField_Toggle_RefIntensity = 0x60u;
    static constexpr ::std::size_t kField_m_RefIntensity = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBED590u;
    static constexpr ::std::uintptr_t kRva_GetBaseCharacterFilter = 0xEBED1C0u;
    static constexpr int kSlot_GetBaseCharacterFilter = 7;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBED230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropRefSpecular_TypeDefinitionIndex = 73148u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropRefSpecular : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean m_EnableRefSpecular; // 0x40
    ::System::Boolean Toggle_SpecularCubeMap; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::UnityEngine::Texture* m_SpecularCubeMap; // 0x48
    ::System::Boolean Toggle_RefRangeTex; // 0x50
    ::std::uint8_t _pad_0x51[0x7];
    ::UnityEngine::Texture2D* m_RefRangeTex; // 0x58
    ::System::Boolean Toggle_RefIntensity; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single m_RefIntensity; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBED590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBaseCharacterFilter = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseCharacterFilter { static constexpr ::std::uintptr_t rva = 0xEBED1C0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetBaseCharacterFilter"; using Fn = Fn_GetBaseCharacterFilter; };
    ::Il2CppArray<::System::String*>* GetBaseCharacterFilter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_GETBASECHARACTERFILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_GETBASECHARACTERFILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_GetBaseCharacterFilter() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBED230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPREFSPECULAR_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropRefSpecular) == 0x68, "MonoEffectPluginCharaPropRefSpecular size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRefSpecular, m_EnableRefSpecular) == 0x40, "MonoEffectPluginCharaPropRefSpecular.m_EnableRefSpecular offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRefSpecular, Toggle_SpecularCubeMap) == 0x41, "MonoEffectPluginCharaPropRefSpecular.Toggle_SpecularCubeMap offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRefSpecular, m_SpecularCubeMap) == 0x48, "MonoEffectPluginCharaPropRefSpecular.m_SpecularCubeMap offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRefSpecular, Toggle_RefRangeTex) == 0x50, "MonoEffectPluginCharaPropRefSpecular.Toggle_RefRangeTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRefSpecular, m_RefRangeTex) == 0x58, "MonoEffectPluginCharaPropRefSpecular.m_RefRangeTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRefSpecular, Toggle_RefIntensity) == 0x60, "MonoEffectPluginCharaPropRefSpecular.Toggle_RefIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropRefSpecular, m_RefIntensity) == 0x64, "MonoEffectPluginCharaPropRefSpecular.m_RefIntensity offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
