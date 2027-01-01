#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropBase.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaPropStencil__CharacterS.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/CompareFunction.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/st/StencilOp.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF4860)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBF4930)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_INIT_OFFSET UNITYSDK_OFFSET(0xEBF39B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_UNINIT_OFFSET UNITYSDK_OFFSET(0xEBF3D60)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_UPDATEPROPERTY_OFFSET UNITYSDK_OFFSET(0xEBF3E00)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaPropStencil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73154u;
    static constexpr ::std::size_t kSize = 0x108u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Global_Shaders = 0x40u;
    static constexpr ::std::size_t kField_Global_UseGBufferEmission = 0x44u;
    static constexpr ::std::size_t kField_Base_StencilRef = 0x48u;
    static constexpr ::std::size_t kField_Base_StencilOP = 0x4Cu;
    static constexpr ::std::size_t kField_Base_StencilComp = 0x50u;
    static constexpr ::std::size_t kField_Base_StencilMask = 0x54u;
    static constexpr ::std::size_t kField_Base_RenderQueue = 0x58u;
    static constexpr ::std::size_t kField_Hair_StencilEye = 0x5Cu;
    static constexpr ::std::size_t kField_Hair_HairStencilOp = 0x60u;
    static constexpr ::std::size_t kField_Hair_HairStencilComp = 0x64u;
    static constexpr ::std::size_t kField_Hair_HairStencilMask = 0x68u;
    static constexpr ::std::size_t kField_Hair_EyeMaskStencilOp = 0x6Cu;
    static constexpr ::std::size_t kField_Hair_ForwardStencilRef = 0x70u;
    static constexpr ::std::size_t kField_Hair_ForwardStencilComp = 0x74u;
    static constexpr ::std::size_t kField_Hair_OutlineStencilComp = 0x78u;
    static constexpr ::std::size_t kField_Hair_RenderQueue = 0x7Cu;
    static constexpr ::std::size_t kField_Face_StencilEye = 0x80u;
    static constexpr ::std::size_t kField_Face_StencilFace = 0x84u;
    static constexpr ::std::size_t kField_Face_StencilMask = 0x88u;
    static constexpr ::std::size_t kField_Face_StencilComp = 0x8Cu;
    static constexpr ::std::size_t kField_Face_StencilOp = 0x90u;
    static constexpr ::std::size_t kField_Face_EyeMaskStencilComp = 0x94u;
    static constexpr ::std::size_t kField_Face_EyeMaskStencilOp = 0x98u;
    static constexpr ::std::size_t kField_Face_ForwardStencilRef = 0x9Cu;
    static constexpr ::std::size_t kField_Face_ForwardStencilComp = 0xA0u;
    static constexpr ::std::size_t kField_Face_ForwardStencilOp = 0xA4u;
    static constexpr ::std::size_t kField_Face_OutlineStencilComp = 0xA8u;
    static constexpr ::std::size_t kField_Face_OutlineStencilOp = 0xACu;
    static constexpr ::std::size_t kField_Face_RenderQueue = 0xB0u;
    static constexpr ::std::size_t kField_EyeShadow_StencilRef = 0xB4u;
    static constexpr ::std::size_t kField_EyeShadow_StencilComp = 0xB8u;
    static constexpr ::std::size_t kField_EyeShadow_StencilEye = 0xBCu;
    static constexpr ::std::size_t kField_EyeShadow_RenderQueue = 0xC0u;
    static constexpr ::std::size_t kField_EyeShadow_EnableEyeHairShader = 0xC4u;
    static constexpr ::std::size_t kField_SpecialWeapon_GBufferStencilRef = 0xC8u;
    static constexpr ::std::size_t kField_SpecialWeapon_StencilRef = 0xCCu;
    static constexpr ::std::size_t kField_SpecialWeapon_StencilOP = 0xD0u;
    static constexpr ::std::size_t kField_SpecialWeapon_StencilComp = 0xD4u;
    static constexpr ::std::size_t kField_SpecialWeapon_OutlineStencilComp = 0xD8u;
    static constexpr ::std::size_t kField_SpecialWeapon_StencilMask = 0xDCu;
    static constexpr ::std::size_t kField_SpecialWeapon_RenderQueue = 0xE0u;
    static constexpr ::std::size_t kField_Clear_StencilRef = 0xE4u;
    static constexpr ::std::size_t kField_Clear_StencilOP = 0xE8u;
    static constexpr ::std::size_t kField_Clear_StencilComp = 0xECu;
    static constexpr ::std::size_t kField_Clear_StencilMask = 0xF0u;
    static constexpr ::std::size_t kField_Clear_RenderQueue = 0xF4u;
    static constexpr ::std::size_t kField_JAAFPHPEJOJ = 0xF8u;
    static constexpr ::std::size_t kField_CJMPDEJJAJL = 0x100u;
    static constexpr ::std::uint32_t kStatic_HIJMELLNKDK = 0x157D0u;
    static constexpr ::std::uint32_t kStatic_CJEMBNIFDFH = 0x157D4u;
    static constexpr ::std::uint32_t kStatic_CNFBMOCJIOP = 0x157D8u;
    static constexpr ::std::uint32_t kStatic_CODBNIJBPPM = 0x157DCu;
    static constexpr ::std::uint32_t kStatic_PIGEDHNCKCM = 0x157E0u;
    static constexpr ::std::uint32_t kStatic_KMBKGHPHPMN = 0x157E4u;
    static constexpr ::std::uint32_t kStatic_AFGGOEBDLED = 0x157E8u;
    static constexpr ::std::uint32_t kStatic_AIMEAGPLPDP = 0x157ECu;
    static constexpr ::std::uint32_t kStatic_CHLJAIJEFCA = 0x157F0u;
    static constexpr ::std::uint32_t kStatic_NPPKDIGLJEB = 0x157F4u;
    static constexpr ::std::uint32_t kStatic_DOKFILOMPMC = 0x157F8u;
    static constexpr ::std::uint32_t kStatic_PEKKLOGJHPK = 0x157FCu;
    static constexpr ::std::uint32_t kStatic_LLIPLFICHEP = 0x15800u;
    static constexpr ::std::uint32_t kStatic_EBKGIACBLCP = 0x15804u;
    static constexpr ::std::uint32_t kStatic_ODGMANJEJLI = 0x15808u;
    static constexpr ::std::uint32_t kStatic_JBMMAILFCHJ = 0x1580Cu;
    static constexpr ::std::uint32_t kStatic_FGHDEJBJPLO = 0x15810u;
    static constexpr ::std::uint32_t kStatic_DDHONBJPDDP = 0x15814u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF4860u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBF4930u;
    static constexpr ::std::uintptr_t kRva_Init = 0xEBF39B0u;
    static constexpr int kSlot_Init = 5;
    static constexpr ::std::uintptr_t kRva_UnInit = 0xEBF3D60u;
    static constexpr int kSlot_UnInit = 6;
    static constexpr ::std::uintptr_t kRva_UpdateProperty = 0xEBF3E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaPropStencil_TypeDefinitionIndex = 73154u;
#pragma pack(push, 1)
class MonoEffectPluginCharaPropStencil : public ::RPG::Client::MonoEffectPluginCharaPropBase {
public:
    using CharacterShader = ::RPG::Client::MonoEffectPluginCharaPropStencil__CharacterShader;
    ::RPG::Client::MonoEffectPluginCharaPropStencil__CharacterShader Global_Shaders; // 0x40
    ::System::Boolean Global_UseGBufferEmission; // 0x44
    ::std::uint8_t _pad_0x45[0x3];
    ::System::Int32 Base_StencilRef; // 0x48
    ::UnityEngine::Rendering::StencilOp Base_StencilOP; // 0x4C
    ::UnityEngine::Rendering::CompareFunction Base_StencilComp; // 0x50
    ::System::Int32 Base_StencilMask; // 0x54
    ::System::Int32 Base_RenderQueue; // 0x58
    ::System::Int32 Hair_StencilEye; // 0x5C
    ::UnityEngine::Rendering::StencilOp Hair_HairStencilOp; // 0x60
    ::UnityEngine::Rendering::CompareFunction Hair_HairStencilComp; // 0x64
    ::System::Int32 Hair_HairStencilMask; // 0x68
    ::UnityEngine::Rendering::StencilOp Hair_EyeMaskStencilOp; // 0x6C
    ::System::Int32 Hair_ForwardStencilRef; // 0x70
    ::UnityEngine::Rendering::CompareFunction Hair_ForwardStencilComp; // 0x74
    ::UnityEngine::Rendering::CompareFunction Hair_OutlineStencilComp; // 0x78
    ::System::Int32 Hair_RenderQueue; // 0x7C
    ::System::Int32 Face_StencilEye; // 0x80
    ::System::Int32 Face_StencilFace; // 0x84
    ::System::Int32 Face_StencilMask; // 0x88
    ::UnityEngine::Rendering::CompareFunction Face_StencilComp; // 0x8C
    ::UnityEngine::Rendering::StencilOp Face_StencilOp; // 0x90
    ::UnityEngine::Rendering::CompareFunction Face_EyeMaskStencilComp; // 0x94
    ::UnityEngine::Rendering::StencilOp Face_EyeMaskStencilOp; // 0x98
    ::System::Int32 Face_ForwardStencilRef; // 0x9C
    ::UnityEngine::Rendering::CompareFunction Face_ForwardStencilComp; // 0xA0
    ::UnityEngine::Rendering::StencilOp Face_ForwardStencilOp; // 0xA4
    ::UnityEngine::Rendering::CompareFunction Face_OutlineStencilComp; // 0xA8
    ::UnityEngine::Rendering::StencilOp Face_OutlineStencilOp; // 0xAC
    ::System::Int32 Face_RenderQueue; // 0xB0
    ::System::Int32 EyeShadow_StencilRef; // 0xB4
    ::UnityEngine::Rendering::CompareFunction EyeShadow_StencilComp; // 0xB8
    ::System::Int32 EyeShadow_StencilEye; // 0xBC
    ::System::Int32 EyeShadow_RenderQueue; // 0xC0
    ::System::Boolean EyeShadow_EnableEyeHairShader; // 0xC4
    ::std::uint8_t _pad_0xC5[0x3];
    ::System::Int32 SpecialWeapon_GBufferStencilRef; // 0xC8
    ::System::Int32 SpecialWeapon_StencilRef; // 0xCC
    ::UnityEngine::Rendering::StencilOp SpecialWeapon_StencilOP; // 0xD0
    ::UnityEngine::Rendering::CompareFunction SpecialWeapon_StencilComp; // 0xD4
    ::UnityEngine::Rendering::CompareFunction SpecialWeapon_OutlineStencilComp; // 0xD8
    ::System::Int32 SpecialWeapon_StencilMask; // 0xDC
    ::System::Int32 SpecialWeapon_RenderQueue; // 0xE0
    ::System::Int32 Clear_StencilRef; // 0xE4
    ::UnityEngine::Rendering::StencilOp Clear_StencilOP; // 0xE8
    ::UnityEngine::Rendering::CompareFunction Clear_StencilComp; // 0xEC
    ::System::Int32 Clear_StencilMask; // 0xF0
    ::System::Int32 Clear_RenderQueue; // 0xF4
    ::Il2CppArray<::System::Int32>* JAAFPHPEJOJ; // 0xF8
    ::UnityEngine::Material* CJMPDEJJAJL; // 0x100
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_HIJMELLNKDK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CJEMBNIFDFH() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CNFBMOCJIOP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CODBNIJBPPM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PIGEDHNCKCM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KMBKGHPHPMN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AFGGOEBDLED() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AIMEAGPLPDP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CHLJAIJEFCA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NPPKDIGLJEB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOKFILOMPMC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PEKKLOGJHPK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x157FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LLIPLFICHEP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x15800u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EBKGIACBLCP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x15804u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ODGMANJEJLI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x15808u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JBMMAILFCHJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x1580Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FGHDEJBJPLO() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x15810u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DDHONBJPDDP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginCharaPropStencil_TypeDefinitionIndex, 0x15814u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBF4930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xEBF39B0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>*, ::Il2CppList<::UnityEngine::Material*>*, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_INIT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_Init(::Il2CppDictionary<::UnityEngine::Renderer*, ::RPG::Client::MonoEffectPluginCharaEffectBase__HOJNPLEHLDJ*>* a1, ::Il2CppList<::UnityEngine::Material*>* a2, ::Il2CppDictionary<::UnityEngine::Shader*, ::System::String*>** a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2, a3);
    }
    using Fn_UnInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnInit { static constexpr ::std::uintptr_t rva = 0xEBF3D60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "UnInit"; using Fn = Fn_UnInit; };
    ::System::Void UnInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_UNINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_UNINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnInit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_UpdateProperty = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateProperty { static constexpr ::std::uintptr_t rva = 0xEBF3E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateProperty"; using Fn = Fn_UpdateProperty; };
    ::System::Void UpdateProperty(::Il2CppList<::UnityEngine::Material*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_UPDATEPROPERTY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::Material*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAPROPSTENCIL_UPDATEPROPERTY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaPropStencil) == 0x108, "MonoEffectPluginCharaPropStencil size mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Global_Shaders) == 0x40, "MonoEffectPluginCharaPropStencil.Global_Shaders offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Global_UseGBufferEmission) == 0x44, "MonoEffectPluginCharaPropStencil.Global_UseGBufferEmission offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Base_StencilRef) == 0x48, "MonoEffectPluginCharaPropStencil.Base_StencilRef offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Base_StencilOP) == 0x4C, "MonoEffectPluginCharaPropStencil.Base_StencilOP offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Base_StencilComp) == 0x50, "MonoEffectPluginCharaPropStencil.Base_StencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Base_StencilMask) == 0x54, "MonoEffectPluginCharaPropStencil.Base_StencilMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Base_RenderQueue) == 0x58, "MonoEffectPluginCharaPropStencil.Base_RenderQueue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_StencilEye) == 0x5C, "MonoEffectPluginCharaPropStencil.Hair_StencilEye offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_HairStencilOp) == 0x60, "MonoEffectPluginCharaPropStencil.Hair_HairStencilOp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_HairStencilComp) == 0x64, "MonoEffectPluginCharaPropStencil.Hair_HairStencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_HairStencilMask) == 0x68, "MonoEffectPluginCharaPropStencil.Hair_HairStencilMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_EyeMaskStencilOp) == 0x6C, "MonoEffectPluginCharaPropStencil.Hair_EyeMaskStencilOp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_ForwardStencilRef) == 0x70, "MonoEffectPluginCharaPropStencil.Hair_ForwardStencilRef offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_ForwardStencilComp) == 0x74, "MonoEffectPluginCharaPropStencil.Hair_ForwardStencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_OutlineStencilComp) == 0x78, "MonoEffectPluginCharaPropStencil.Hair_OutlineStencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Hair_RenderQueue) == 0x7C, "MonoEffectPluginCharaPropStencil.Hair_RenderQueue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_StencilEye) == 0x80, "MonoEffectPluginCharaPropStencil.Face_StencilEye offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_StencilFace) == 0x84, "MonoEffectPluginCharaPropStencil.Face_StencilFace offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_StencilMask) == 0x88, "MonoEffectPluginCharaPropStencil.Face_StencilMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_StencilComp) == 0x8C, "MonoEffectPluginCharaPropStencil.Face_StencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_StencilOp) == 0x90, "MonoEffectPluginCharaPropStencil.Face_StencilOp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_EyeMaskStencilComp) == 0x94, "MonoEffectPluginCharaPropStencil.Face_EyeMaskStencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_EyeMaskStencilOp) == 0x98, "MonoEffectPluginCharaPropStencil.Face_EyeMaskStencilOp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_ForwardStencilRef) == 0x9C, "MonoEffectPluginCharaPropStencil.Face_ForwardStencilRef offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_ForwardStencilComp) == 0xA0, "MonoEffectPluginCharaPropStencil.Face_ForwardStencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_ForwardStencilOp) == 0xA4, "MonoEffectPluginCharaPropStencil.Face_ForwardStencilOp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_OutlineStencilComp) == 0xA8, "MonoEffectPluginCharaPropStencil.Face_OutlineStencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_OutlineStencilOp) == 0xAC, "MonoEffectPluginCharaPropStencil.Face_OutlineStencilOp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Face_RenderQueue) == 0xB0, "MonoEffectPluginCharaPropStencil.Face_RenderQueue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, EyeShadow_StencilRef) == 0xB4, "MonoEffectPluginCharaPropStencil.EyeShadow_StencilRef offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, EyeShadow_StencilComp) == 0xB8, "MonoEffectPluginCharaPropStencil.EyeShadow_StencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, EyeShadow_StencilEye) == 0xBC, "MonoEffectPluginCharaPropStencil.EyeShadow_StencilEye offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, EyeShadow_RenderQueue) == 0xC0, "MonoEffectPluginCharaPropStencil.EyeShadow_RenderQueue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, EyeShadow_EnableEyeHairShader) == 0xC4, "MonoEffectPluginCharaPropStencil.EyeShadow_EnableEyeHairShader offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, SpecialWeapon_GBufferStencilRef) == 0xC8, "MonoEffectPluginCharaPropStencil.SpecialWeapon_GBufferStencilRef offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, SpecialWeapon_StencilRef) == 0xCC, "MonoEffectPluginCharaPropStencil.SpecialWeapon_StencilRef offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, SpecialWeapon_StencilOP) == 0xD0, "MonoEffectPluginCharaPropStencil.SpecialWeapon_StencilOP offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, SpecialWeapon_StencilComp) == 0xD4, "MonoEffectPluginCharaPropStencil.SpecialWeapon_StencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, SpecialWeapon_OutlineStencilComp) == 0xD8, "MonoEffectPluginCharaPropStencil.SpecialWeapon_OutlineStencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, SpecialWeapon_StencilMask) == 0xDC, "MonoEffectPluginCharaPropStencil.SpecialWeapon_StencilMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, SpecialWeapon_RenderQueue) == 0xE0, "MonoEffectPluginCharaPropStencil.SpecialWeapon_RenderQueue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Clear_StencilRef) == 0xE4, "MonoEffectPluginCharaPropStencil.Clear_StencilRef offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Clear_StencilOP) == 0xE8, "MonoEffectPluginCharaPropStencil.Clear_StencilOP offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Clear_StencilComp) == 0xEC, "MonoEffectPluginCharaPropStencil.Clear_StencilComp offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Clear_StencilMask) == 0xF0, "MonoEffectPluginCharaPropStencil.Clear_StencilMask offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, Clear_RenderQueue) == 0xF4, "MonoEffectPluginCharaPropStencil.Clear_RenderQueue offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, JAAFPHPEJOJ) == 0xF8, "MonoEffectPluginCharaPropStencil.JAAFPHPEJOJ offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaPropStencil, CJMPDEJJAJL) == 0x100, "MonoEffectPluginCharaPropStencil.CJMPDEJJAJL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
