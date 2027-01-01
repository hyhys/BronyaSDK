#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF3990)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_INIT_OFFSET UNITYSDK_OFFSET(0xEBF2790)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBF2830)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBF38A0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropStarrySky_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73153u;
    static constexpr ::std::size_t kSize = 0x160u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EnableStarrySky = 0x40u;
    static constexpr ::std::size_t kField_Toggle_SkyTex = 0x41u;
    static constexpr ::std::size_t kField_m_SkyTex = 0x48u;
    static constexpr ::std::size_t kField_Toggle_SkyTexTiling = 0x50u;
    static constexpr ::std::size_t kField_m_SkyTexTiling = 0x54u;
    static constexpr ::std::size_t kField_Toggle_SkyTexOffset = 0x5Cu;
    static constexpr ::std::size_t kField_m_SkyTexOffset = 0x60u;
    static constexpr ::std::size_t kField_Toggle_SkyMask = 0x68u;
    static constexpr ::std::size_t kField_m_SkyMask = 0x70u;
    static constexpr ::std::size_t kField_Toggle_SkyMaskTiling = 0x78u;
    static constexpr ::std::size_t kField_m_SkyMaskTiling = 0x7Cu;
    static constexpr ::std::size_t kField_Toggle_SkyMaskOffset = 0x84u;
    static constexpr ::std::size_t kField_m_SkyMaskOffset = 0x88u;
    static constexpr ::std::size_t kField_Toggle_SkyRange = 0x90u;
    static constexpr ::std::size_t kField_m_SkyRange = 0x94u;
    static constexpr ::std::size_t kField_Toggle_SkyStarColor = 0x98u;
    static constexpr ::std::size_t kField_m_SkyStarColor = 0x9Cu;
    static constexpr ::std::size_t kField_Toggle_SkyStarTex = 0xACu;
    static constexpr ::std::size_t kField_m_SkyStarTex = 0xB0u;
    static constexpr ::std::size_t kField_Toggle_SkyStarTexTiling = 0xB8u;
    static constexpr ::std::size_t kField_m_SkyStarTexTiling = 0xBCu;
    static constexpr ::std::size_t kField_Toggle_SkyStarTexOffset = 0xC4u;
    static constexpr ::std::size_t kField_m_SkyStarTexOffset = 0xC8u;
    static constexpr ::std::size_t kField_Toggle_SkyStarTexScale = 0xD0u;
    static constexpr ::std::size_t kField_m_SkyStarTexScale = 0xD4u;
    static constexpr ::std::size_t kField_Toggle_SkyStarSpeed = 0xD8u;
    static constexpr ::std::size_t kField_m_SkyStarSpeed = 0xDCu;
    static constexpr ::std::size_t kField_Toggle_SkyStarDepthScale = 0xECu;
    static constexpr ::std::size_t kField_m_SkyStarDepthScale = 0xF0u;
    static constexpr ::std::size_t kField_Toggle_SkyStarMaskTex = 0xF4u;
    static constexpr ::std::size_t kField_m_SkyStarMaskTex = 0xF8u;
    static constexpr ::std::size_t kField_Toggle_SkyStarMaskTexTiling = 0x100u;
    static constexpr ::std::size_t kField_m_SkyStarMaskTexTiling = 0x104u;
    static constexpr ::std::size_t kField_Toggle_SkyStarMaskTexOffset = 0x10Cu;
    static constexpr ::std::size_t kField_m_SkyStarMaskTexOffset = 0x110u;
    static constexpr ::std::size_t kField_Toggle_SkyStarMaskTexScale = 0x118u;
    static constexpr ::std::size_t kField_m_SkyStarMaskTexScale = 0x11Cu;
    static constexpr ::std::size_t kField_Toggle_SkyStarMaskTexSpeed = 0x120u;
    static constexpr ::std::size_t kField_m_SkyStarMaskTexSpeed = 0x124u;
    static constexpr ::std::size_t kField_Toggle_SkyFresnelColor = 0x128u;
    static constexpr ::std::size_t kField_m_SkyFresnelColor = 0x12Cu;
    static constexpr ::std::size_t kField_Toggle_SkyFresnelBaise = 0x13Cu;
    static constexpr ::std::size_t kField_m_SkyFresnelBaise = 0x140u;
    static constexpr ::std::size_t kField_Toggle_SkyFresnelScale = 0x144u;
    static constexpr ::std::size_t kField_m_SkyFresnelScale = 0x148u;
    static constexpr ::std::size_t kField_Toggle_SkyFresnelSmooth = 0x14Cu;
    static constexpr ::std::size_t kField_m_SkyFresnelSmooth = 0x150u;
    static constexpr ::std::size_t kField_LKIKPHKAFJB = 0x158u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF3990u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBF2790u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBF2830u;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBF38A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropStarrySky_TypeDefinitionIndex = 73153u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropStarrySky : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean m_EnableStarrySky; // 0x40
    ::System::Boolean Toggle_SkyTex; // 0x41
    ::std::uint8_t _pad_0x42[0x6];
    ::UnityEngine::Texture2D* m_SkyTex; // 0x48
    ::System::Boolean Toggle_SkyTexTiling; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::UnityEngine::Vector2 m_SkyTexTiling; // 0x54
    ::System::Boolean Toggle_SkyTexOffset; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Vector2 m_SkyTexOffset; // 0x60
    ::System::Boolean Toggle_SkyMask; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::UnityEngine::Texture2D* m_SkyMask; // 0x70
    ::System::Boolean Toggle_SkyMaskTiling; // 0x78
    ::std::uint8_t _pad_0x79[0x3];
    ::UnityEngine::Vector2 m_SkyMaskTiling; // 0x7C
    ::System::Boolean Toggle_SkyMaskOffset; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::UnityEngine::Vector2 m_SkyMaskOffset; // 0x88
    ::System::Boolean Toggle_SkyRange; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::System::Single m_SkyRange; // 0x94
    ::System::Boolean Toggle_SkyStarColor; // 0x98
    ::std::uint8_t _pad_0x99[0x3];
    ::UnityEngine::Color m_SkyStarColor; // 0x9C
    ::System::Boolean Toggle_SkyStarTex; // 0xAC
    ::std::uint8_t _pad_0xAD[0x3];
    ::UnityEngine::Texture2D* m_SkyStarTex; // 0xB0
    ::System::Boolean Toggle_SkyStarTexTiling; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::UnityEngine::Vector2 m_SkyStarTexTiling; // 0xBC
    ::System::Boolean Toggle_SkyStarTexOffset; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::UnityEngine::Vector2 m_SkyStarTexOffset; // 0xC8
    ::System::Boolean Toggle_SkyStarTexScale; // 0xD0
    ::std::uint8_t _pad_0xD1[0x3];
    ::System::Single m_SkyStarTexScale; // 0xD4
    ::System::Boolean Toggle_SkyStarSpeed; // 0xD8
    ::std::uint8_t _pad_0xD9[0x3];
    ::UnityEngine::Vector4 m_SkyStarSpeed; // 0xDC
    ::System::Boolean Toggle_SkyStarDepthScale; // 0xEC
    ::std::uint8_t _pad_0xED[0x3];
    ::System::Single m_SkyStarDepthScale; // 0xF0
    ::System::Boolean Toggle_SkyStarMaskTex; // 0xF4
    ::std::uint8_t _pad_0xF5[0x3];
    ::UnityEngine::Texture2D* m_SkyStarMaskTex; // 0xF8
    ::System::Boolean Toggle_SkyStarMaskTexTiling; // 0x100
    ::std::uint8_t _pad_0x101[0x3];
    ::UnityEngine::Vector2 m_SkyStarMaskTexTiling; // 0x104
    ::System::Boolean Toggle_SkyStarMaskTexOffset; // 0x10C
    ::std::uint8_t _pad_0x10D[0x3];
    ::UnityEngine::Vector2 m_SkyStarMaskTexOffset; // 0x110
    ::System::Boolean Toggle_SkyStarMaskTexScale; // 0x118
    ::std::uint8_t _pad_0x119[0x3];
    ::System::Single m_SkyStarMaskTexScale; // 0x11C
    ::System::Boolean Toggle_SkyStarMaskTexSpeed; // 0x120
    ::std::uint8_t _pad_0x121[0x3];
    ::System::Single m_SkyStarMaskTexSpeed; // 0x124
    ::System::Boolean Toggle_SkyFresnelColor; // 0x128
    ::std::uint8_t _pad_0x129[0x3];
    ::UnityEngine::Color m_SkyFresnelColor; // 0x12C
    ::System::Boolean Toggle_SkyFresnelBaise; // 0x13C
    ::std::uint8_t _pad_0x13D[0x3];
    ::System::Single m_SkyFresnelBaise; // 0x140
    ::System::Boolean Toggle_SkyFresnelScale; // 0x144
    ::std::uint8_t _pad_0x145[0x3];
    ::System::Single m_SkyFresnelScale; // 0x148
    ::System::Boolean Toggle_SkyFresnelSmooth; // 0x14C
    ::std::uint8_t _pad_0x14D[0x3];
    ::System::Single m_SkyFresnelSmooth; // 0x150
    ::std::uint8_t _pad_0x154[0x4];
    ::Il2CppArray<::System::Boolean>* LKIKPHKAFJB; // 0x158
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBF2790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBF2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnInit = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBF38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(::Il2CppList<::UnityEngine::Material*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTARRYSKY_UNINIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropStarrySky) == 0x160, "MonoEffectPluginCharaPropStarrySky size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_EnableStarrySky) == 0x40, "MonoEffectPluginCharaPropStarrySky.m_EnableStarrySky offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyTex) == 0x41, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyTex) == 0x48, "MonoEffectPluginCharaPropStarrySky.m_SkyTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyTexTiling) == 0x50, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyTexTiling) == 0x54, "MonoEffectPluginCharaPropStarrySky.m_SkyTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyTexOffset) == 0x5C, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyTexOffset) == 0x60, "MonoEffectPluginCharaPropStarrySky.m_SkyTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyMask) == 0x68, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyMask) == 0x70, "MonoEffectPluginCharaPropStarrySky.m_SkyMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyMaskTiling) == 0x78, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyMaskTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyMaskTiling) == 0x7C, "MonoEffectPluginCharaPropStarrySky.m_SkyMaskTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyMaskOffset) == 0x84, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyMaskOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyMaskOffset) == 0x88, "MonoEffectPluginCharaPropStarrySky.m_SkyMaskOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyRange) == 0x90, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyRange) == 0x94, "MonoEffectPluginCharaPropStarrySky.m_SkyRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarColor) == 0x98, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarColor) == 0x9C, "MonoEffectPluginCharaPropStarrySky.m_SkyStarColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarTex) == 0xAC, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarTex) == 0xB0, "MonoEffectPluginCharaPropStarrySky.m_SkyStarTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarTexTiling) == 0xB8, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarTexTiling) == 0xBC, "MonoEffectPluginCharaPropStarrySky.m_SkyStarTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarTexOffset) == 0xC4, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarTexOffset) == 0xC8, "MonoEffectPluginCharaPropStarrySky.m_SkyStarTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarTexScale) == 0xD0, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarTexScale) == 0xD4, "MonoEffectPluginCharaPropStarrySky.m_SkyStarTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarSpeed) == 0xD8, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarSpeed) == 0xDC, "MonoEffectPluginCharaPropStarrySky.m_SkyStarSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarDepthScale) == 0xEC, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarDepthScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarDepthScale) == 0xF0, "MonoEffectPluginCharaPropStarrySky.m_SkyStarDepthScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarMaskTex) == 0xF4, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarMaskTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarMaskTex) == 0xF8, "MonoEffectPluginCharaPropStarrySky.m_SkyStarMaskTex offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarMaskTexTiling) == 0x100, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarMaskTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarMaskTexTiling) == 0x104, "MonoEffectPluginCharaPropStarrySky.m_SkyStarMaskTexTiling offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarMaskTexOffset) == 0x10C, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarMaskTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarMaskTexOffset) == 0x110, "MonoEffectPluginCharaPropStarrySky.m_SkyStarMaskTexOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarMaskTexScale) == 0x118, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarMaskTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarMaskTexScale) == 0x11C, "MonoEffectPluginCharaPropStarrySky.m_SkyStarMaskTexScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyStarMaskTexSpeed) == 0x120, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyStarMaskTexSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyStarMaskTexSpeed) == 0x124, "MonoEffectPluginCharaPropStarrySky.m_SkyStarMaskTexSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyFresnelColor) == 0x128, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyFresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyFresnelColor) == 0x12C, "MonoEffectPluginCharaPropStarrySky.m_SkyFresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyFresnelBaise) == 0x13C, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyFresnelBaise offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyFresnelBaise) == 0x140, "MonoEffectPluginCharaPropStarrySky.m_SkyFresnelBaise offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyFresnelScale) == 0x144, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyFresnelScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyFresnelScale) == 0x148, "MonoEffectPluginCharaPropStarrySky.m_SkyFresnelScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, Toggle_SkyFresnelSmooth) == 0x14C, "MonoEffectPluginCharaPropStarrySky.Toggle_SkyFresnelSmooth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, m_SkyFresnelSmooth) == 0x150, "MonoEffectPluginCharaPropStarrySky.m_SkyFresnelSmooth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStarrySky, LKIKPHKAFJB) == 0x158, "MonoEffectPluginCharaPropStarrySky.LKIKPHKAFJB offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
