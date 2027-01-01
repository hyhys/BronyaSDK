#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE96E0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_INIT_OFFSET UNITYSDK_OFFSET(0xEBE8EF0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE8F90)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE9690)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropFaceSpecialEye_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73135u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableSpecialEye = 0x40u;
    static constexpr ::std::size_t kField_m_UseEmission = 0x41u;
    static constexpr ::std::size_t kField_Toggle_SpecialEyeShapeTexture = 0x42u;
    static constexpr ::std::size_t kField_m_SpecialEyeShapeTexture = 0x48u;
    static constexpr ::std::size_t kField_Toggle_EyeShapeTexTiling = 0x50u;
    static constexpr ::std::size_t kField_m_EyeShapeTexTiling = 0x54u;
    static constexpr ::std::size_t kField_Toggle_EyeShapeTexOffset = 0x5Cu;
    static constexpr ::std::size_t kField_m_EyeShapeTexOffset = 0x60u;
    static constexpr ::std::size_t kField_Toggle_EyeCenter = 0x68u;
    static constexpr ::std::size_t kField_m_EyeCenter = 0x6Cu;
    static constexpr ::std::size_t kField_Toggle_EyeSPColor1 = 0x7Cu;
    static constexpr ::std::size_t kField_m_EyeSPColor1 = 0x80u;
    static constexpr ::std::size_t kField_Toggle_EyeSPColor2 = 0x90u;
    static constexpr ::std::size_t kField_m_EyeSPColor2 = 0x94u;
    static constexpr ::std::size_t kField_Toggle_SpecialEyeIntensity = 0xA4u;
    static constexpr ::std::size_t kField_m_SpecialEyeIntensity = 0xA8u;
    static constexpr ::std::size_t kField_LELIECLCFCB = 0xB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE96E0u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBE8EF0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE8F90u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE9690u;
    static constexpr int kSlot_UnInit = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropFaceSpecialEye_TypeDefinitionIndex = 73135u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropFaceSpecialEye : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean m_EnableSpecialEye; // 0x40
    ::System::Boolean m_UseEmission; // 0x41
    ::System::Boolean Toggle_SpecialEyeShapeTexture; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::UnityEngine::Texture2D* m_SpecialEyeShapeTexture; // 0x48
    ::System::Boolean Toggle_EyeShapeTexTiling; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector2 m_EyeShapeTexTiling; // 0x54
    ::System::Boolean Toggle_EyeShapeTexOffset; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector2 m_EyeShapeTexOffset; // 0x60
    ::System::Boolean Toggle_EyeCenter; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Vector4 m_EyeCenter; // 0x6C
    ::System::Boolean Toggle_EyeSPColor1; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Color m_EyeSPColor1; // 0x80
    ::System::Boolean Toggle_EyeSPColor2; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Color m_EyeSPColor2; // 0x94
    ::System::Boolean Toggle_SpecialEyeIntensity; // 0xA4
    ::std::uint8_t _pad_0xA5[0x3];
    ::System::Single m_SpecialEyeIntensity; // 0xA8
    ::std::uint8_t _pad_0xAC[0x4];
    ::Il2CppArray<::System::Boolean>* LELIECLCFCB; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE96E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBE8EF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE8F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE9690u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPFACESPECIALEYE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropFaceSpecialEye) == 0xB8, "MonoEffectPluginCharaPropFaceSpecialEye size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_EnableSpecialEye) == 0x40, "MonoEffectPluginCharaPropFaceSpecialEye.m_EnableSpecialEye offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_UseEmission) == 0x41, "MonoEffectPluginCharaPropFaceSpecialEye.m_UseEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, Toggle_SpecialEyeShapeTexture) == 0x42, "MonoEffectPluginCharaPropFaceSpecialEye.Toggle_SpecialEyeShapeTexture offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_SpecialEyeShapeTexture) == 0x48, "MonoEffectPluginCharaPropFaceSpecialEye.m_SpecialEyeShapeTexture offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, Toggle_EyeShapeTexTiling) == 0x50, "MonoEffectPluginCharaPropFaceSpecialEye.Toggle_EyeShapeTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_EyeShapeTexTiling) == 0x54, "MonoEffectPluginCharaPropFaceSpecialEye.m_EyeShapeTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, Toggle_EyeShapeTexOffset) == 0x5C, "MonoEffectPluginCharaPropFaceSpecialEye.Toggle_EyeShapeTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_EyeShapeTexOffset) == 0x60, "MonoEffectPluginCharaPropFaceSpecialEye.m_EyeShapeTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, Toggle_EyeCenter) == 0x68, "MonoEffectPluginCharaPropFaceSpecialEye.Toggle_EyeCenter offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_EyeCenter) == 0x6C, "MonoEffectPluginCharaPropFaceSpecialEye.m_EyeCenter offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, Toggle_EyeSPColor1) == 0x7C, "MonoEffectPluginCharaPropFaceSpecialEye.Toggle_EyeSPColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_EyeSPColor1) == 0x80, "MonoEffectPluginCharaPropFaceSpecialEye.m_EyeSPColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, Toggle_EyeSPColor2) == 0x90, "MonoEffectPluginCharaPropFaceSpecialEye.Toggle_EyeSPColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_EyeSPColor2) == 0x94, "MonoEffectPluginCharaPropFaceSpecialEye.m_EyeSPColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, Toggle_SpecialEyeIntensity) == 0xA4, "MonoEffectPluginCharaPropFaceSpecialEye.Toggle_SpecialEyeIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, m_SpecialEyeIntensity) == 0xA8, "MonoEffectPluginCharaPropFaceSpecialEye.m_SpecialEyeIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropFaceSpecialEye, LELIECLCFCB) == 0xB0, "MonoEffectPluginCharaPropFaceSpecialEye.LELIECLCFCB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
