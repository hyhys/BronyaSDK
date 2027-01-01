#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBE1460)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_INIT_OFFSET UNITYSDK_OFFSET(0xEBE0560)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBE0600)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBE0650)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropDirectionDissolve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73127u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableDissolve = 0x40u;
    static constexpr ::std::size_t kField_DissolveTargetPlane = 0x48u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSize1 = 0x50u;
    static constexpr ::std::size_t kField_DissolveOutlineSize1 = 0x54u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSize2 = 0x58u;
    static constexpr ::std::size_t kField_DissolveOutlineSize2 = 0x5Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineEmission = 0x60u;
    static constexpr ::std::size_t kField_DissolveOutlineEmission = 0x64u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineColor1 = 0x68u;
    static constexpr ::std::size_t kField_DissolveOutlineColor1 = 0x6Cu;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineColor2 = 0x7Cu;
    static constexpr ::std::size_t kField_DissolveOutlineColor2 = 0x80u;
    static constexpr ::std::size_t kField_Toggle_DissolveOutlineSmoothStep = 0x90u;
    static constexpr ::std::size_t kField_DissolveOutlineSmoothStep = 0x94u;
    static constexpr ::std::size_t kField_JAAFPHPEJOJ = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBE1460u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBE0560u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBE0600u;
    static constexpr int kSlot_UnInit = 6;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBE0650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropDirectionDissolve_TypeDefinitionIndex = 73127u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropDirectionDissolve : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    ::System::Boolean EnableDissolve; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::UnityEngine::Transform* DissolveTargetPlane; // 0x48
    ::System::Boolean Toggle_DissolveOutlineSize1; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Single DissolveOutlineSize1; // 0x54
    ::System::Boolean Toggle_DissolveOutlineSize2; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::Single DissolveOutlineSize2; // 0x5C
    ::System::Boolean Toggle_DissolveOutlineEmission; // 0x60
    ::std::uint8_t _pad_0x61[0x3];
    ::System::Single DissolveOutlineEmission; // 0x64
    ::System::Boolean Toggle_DissolveOutlineColor1; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::UnityEngine::Color DissolveOutlineColor1; // 0x6C
    ::System::Boolean Toggle_DissolveOutlineColor2; // 0x7C
    ::std::uint8_t _pad_0x7D[0x3];
    ::UnityEngine::Color DissolveOutlineColor2; // 0x80
    ::System::Boolean Toggle_DissolveOutlineSmoothStep; // 0x90
    ::std::uint8_t _pad_0x91[0x3];
    ::UnityEngine::Vector2 DissolveOutlineSmoothStep; // 0x94
    ::std::uint8_t _pad_0x9C[0x4];
    ::Il2CppArray<::System::Boolean>* JAAFPHPEJOJ; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBE1460u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBE0560u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBE0600u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBE0650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPDIRECTIONDISSOLVE_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropDirectionDissolve) == 0xA8, "MonoEffectPluginCharaPropDirectionDissolve size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, EnableDissolve) == 0x40, "MonoEffectPluginCharaPropDirectionDissolve.EnableDissolve offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, DissolveTargetPlane) == 0x48, "MonoEffectPluginCharaPropDirectionDissolve.DissolveTargetPlane offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, Toggle_DissolveOutlineSize1) == 0x50, "MonoEffectPluginCharaPropDirectionDissolve.Toggle_DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, DissolveOutlineSize1) == 0x54, "MonoEffectPluginCharaPropDirectionDissolve.DissolveOutlineSize1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, Toggle_DissolveOutlineSize2) == 0x58, "MonoEffectPluginCharaPropDirectionDissolve.Toggle_DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, DissolveOutlineSize2) == 0x5C, "MonoEffectPluginCharaPropDirectionDissolve.DissolveOutlineSize2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, Toggle_DissolveOutlineEmission) == 0x60, "MonoEffectPluginCharaPropDirectionDissolve.Toggle_DissolveOutlineEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, DissolveOutlineEmission) == 0x64, "MonoEffectPluginCharaPropDirectionDissolve.DissolveOutlineEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, Toggle_DissolveOutlineColor1) == 0x68, "MonoEffectPluginCharaPropDirectionDissolve.Toggle_DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, DissolveOutlineColor1) == 0x6C, "MonoEffectPluginCharaPropDirectionDissolve.DissolveOutlineColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, Toggle_DissolveOutlineColor2) == 0x7C, "MonoEffectPluginCharaPropDirectionDissolve.Toggle_DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, DissolveOutlineColor2) == 0x80, "MonoEffectPluginCharaPropDirectionDissolve.DissolveOutlineColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, Toggle_DissolveOutlineSmoothStep) == 0x90, "MonoEffectPluginCharaPropDirectionDissolve.Toggle_DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, DissolveOutlineSmoothStep) == 0x94, "MonoEffectPluginCharaPropDirectionDissolve.DissolveOutlineSmoothStep offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropDirectionDissolve, JAAFPHPEJOJ) == 0xA0, "MonoEffectPluginCharaPropDirectionDissolve.JAAFPHPEJOJ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
