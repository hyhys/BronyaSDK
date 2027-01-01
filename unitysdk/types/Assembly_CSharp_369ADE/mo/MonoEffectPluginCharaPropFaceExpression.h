#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE8250)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_INIT_OFFSET UNITYSDK_OFFSET(0xEBE79F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE7A90)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE8200)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropFaceExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73132u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Toggle_ExCheekColor = 0x40u;
    static constexpr ::std::size_t kField_m_ExCheekColor = 0x44u;
    static constexpr ::std::size_t kField_Toggle_ExMapThreshold = 0x54u;
    static constexpr ::std::size_t kField_m_ExMapThreshold = 0x58u;
    static constexpr ::std::size_t kField_Toggle_ExSpecularIntensity = 0x5Cu;
    static constexpr ::std::size_t kField_m_ExSpecularIntensity = 0x60u;
    static constexpr ::std::size_t kField_Toggle_ExCheekIntensity = 0x64u;
    static constexpr ::std::size_t kField_m_ExCheekIntensity = 0x68u;
    static constexpr ::std::size_t kField_Toggle_ExShyColor = 0x6Cu;
    static constexpr ::std::size_t kField_m_ExShyColor = 0x70u;
    static constexpr ::std::size_t kField_Toggle_ExShyIntensity = 0x80u;
    static constexpr ::std::size_t kField_m_ExShyIntensity = 0x84u;
    static constexpr ::std::size_t kField_Toggle_ExShadowColor = 0x88u;
    static constexpr ::std::size_t kField_m_ExShadowColor = 0x8Cu;
    static constexpr ::std::size_t kField_Toggle_ExEyeColor = 0x9Cu;
    static constexpr ::std::size_t kField_m_ExEyeColor = 0xA0u;
    static constexpr ::std::size_t kField_Toggle_ExShadowIntensity = 0xB0u;
    static constexpr ::std::size_t kField_m_ExShadowIntensity = 0xB4u;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE8250u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBE79F0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE7A90u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE8200u;
    static constexpr int kSlot_UnInit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropFaceExpression_TypeDefinitionIndex = 73132u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropFaceExpression : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean Toggle_ExCheekColor; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::UnityEngine::Color m_ExCheekColor; // 0x44
    ::System::Boolean Toggle_ExMapThreshold; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::Single m_ExMapThreshold; // 0x58
    ::System::Boolean Toggle_ExSpecularIntensity; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single m_ExSpecularIntensity; // 0x60
    ::System::Boolean Toggle_ExCheekIntensity; // 0x64
    ::std::uint8_t _pad_0x65[0x3];
    ::System::Single m_ExCheekIntensity; // 0x68
    ::System::Boolean Toggle_ExShyColor; // 0x6C
    ::std::uint8_t _pad_0x6D[0x3];
    ::UnityEngine::Color m_ExShyColor; // 0x70
    ::System::Boolean Toggle_ExShyIntensity; // 0x80
    ::std::uint8_t _pad_0x81[0x3];
    ::System::Single m_ExShyIntensity; // 0x84
    ::System::Boolean Toggle_ExShadowColor; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::UnityEngine::Color m_ExShadowColor; // 0x8C
    ::System::Boolean Toggle_ExEyeColor; // 0x9C
    ::std::uint8_t _pad_0x9D[0x3];
    ::UnityEngine::Color m_ExEyeColor; // 0xA0
    ::System::Boolean Toggle_ExShadowIntensity; // 0xB0
    ::std::uint8_t _pad_0xB1[0x3];
    ::System::Single m_ExShadowIntensity; // 0xB4
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0xB8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE8250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBE79F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE8200u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACEEXPRESSION_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropFaceExpression) == 0xC0, "MonoEffectPluginCharaPropFaceExpression size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExCheekColor) == 0x40, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExCheekColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExCheekColor) == 0x44, "MonoEffectPluginCharaPropFaceExpression.m_ExCheekColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExMapThreshold) == 0x54, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExMapThreshold offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExMapThreshold) == 0x58, "MonoEffectPluginCharaPropFaceExpression.m_ExMapThreshold offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExSpecularIntensity) == 0x5C, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExSpecularIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExSpecularIntensity) == 0x60, "MonoEffectPluginCharaPropFaceExpression.m_ExSpecularIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExCheekIntensity) == 0x64, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExCheekIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExCheekIntensity) == 0x68, "MonoEffectPluginCharaPropFaceExpression.m_ExCheekIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExShyColor) == 0x6C, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExShyColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExShyColor) == 0x70, "MonoEffectPluginCharaPropFaceExpression.m_ExShyColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExShyIntensity) == 0x80, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExShyIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExShyIntensity) == 0x84, "MonoEffectPluginCharaPropFaceExpression.m_ExShyIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExShadowColor) == 0x88, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExShadowColor) == 0x8C, "MonoEffectPluginCharaPropFaceExpression.m_ExShadowColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExEyeColor) == 0x9C, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExEyeColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExEyeColor) == 0xA0, "MonoEffectPluginCharaPropFaceExpression.m_ExEyeColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, Toggle_ExShadowIntensity) == 0xB0, "MonoEffectPluginCharaPropFaceExpression.Toggle_ExShadowIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, m_ExShadowIntensity) == 0xB4, "MonoEffectPluginCharaPropFaceExpression.m_ExShadowIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceExpression, LKIKPHKAFJB) == 0xB8, "MonoEffectPluginCharaPropFaceExpression.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
