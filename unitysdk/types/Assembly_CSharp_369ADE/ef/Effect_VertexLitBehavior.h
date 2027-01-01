#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xE0D4EB0)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xE0D4EC0)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xE0D2D40)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xE0D2DA0)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xE0D33C0)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xE0D35D0)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xE0D3630)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xE0D3690)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_LATETICK_OFFSET UNITYSDK_OFFSET(0xE0D36F0)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_IBJAJHILFCM_OFFSET UNITYSDK_OFFSET(0xE0D4E20)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_KGGAEAOFICE_OFFSET UNITYSDK_OFFSET(0xE0D2DF0)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_LCHHMLDFFLA_OFFSET UNITYSDK_OFFSET(0xE0D3410)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_IMCDNNFMPJK_OFFSET UNITYSDK_OFFSET(0xE0D3750)
#define RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xE0D4E70)

namespace RPG::Client {
namespace offsets {
struct Effect_VertexLitBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73777u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OriginMaterials = 0x38u;
    static constexpr ::std::size_t kField_m_MaterialInstances = 0x40u;
    static constexpr ::std::size_t kField_m_IsInMonoEffect = 0x48u;
    static constexpr ::std::uint32_t kStatic_m_PointLightPosRangesShaderProperty = 0x10440u;
    static constexpr ::std::uint32_t kStatic_m_SceneLightPositionShaderProperty = 0x10444u;
    static constexpr ::std::uint32_t kStatic_m_SceneLightColorColorShaderProperty = 0x10448u;
    static constexpr ::std::uint32_t kStatic_m_PointLightColorsShaderProperty = 0x1044Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0D4EB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE0D4EC0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xE0D2D40u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xE0D2DA0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xE0D33C0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xE0D35D0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xE0D3630u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xE0D3690u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_LateTick = 0xE0D36F0u;
    static constexpr int kSlot_LateTick = 29;
    static constexpr ::std::uintptr_t kRva_IBJAJHILFCM = 0xE0D4E20u;
    static constexpr ::std::uintptr_t kRva_KGGAEAOFICE = 0xE0D2DF0u;
    static constexpr ::std::uintptr_t kRva_LCHHMLDFFLA = 0xE0D3410u;
    static constexpr ::std::uintptr_t kRva_IMCDNNFMPJK = 0xE0D3750u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xE0D4E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_VertexLitBehavior_TypeDefinitionIndex = 73777u;
#pragma pack(push, 1)
class Effect_VertexLitBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::Il2CppList<::RPG::Client::TAUtils::RendererMaterials*>* OriginMaterials; // 0x38
    ::Il2CppList<::UnityEngine::Material*>* m_MaterialInstances; // 0x40
    ::System::Boolean m_IsInMonoEffect; // 0x48
    ::std::uint8_t _tail_pad_0x49[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_PointLightPosRangesShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_VertexLitBehavior_TypeDefinitionIndex, 0x10440u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SceneLightPositionShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_VertexLitBehavior_TypeDefinitionIndex, 0x10444u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SceneLightColorColorShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_VertexLitBehavior_TypeDefinitionIndex, 0x10448u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PointLightColorsShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(Effect_VertexLitBehavior_TypeDefinitionIndex, 0x1044Cu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0D4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE0D4EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xE0D2D40u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xE0D2DA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xE0D33C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xE0D35D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xE0D3630u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xE0D3690u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_LateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateTick { static constexpr ::std::uintptr_t rva = 0xE0D36F0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "LateTick"; using Fn = Fn_LateTick; };
    ::System::Void LateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_LATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_LATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_LateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 29, a1);
    }
    using Fn_IBJAJHILFCM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IBJAJHILFCM { static constexpr ::std::uintptr_t rva = 0xE0D4E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IBJAJHILFCM"; using Fn = Fn_IBJAJHILFCM; };
    ::System::Void IBJAJHILFCM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_IBJAJHILFCM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_IBJAJHILFCM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGGAEAOFICE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGGAEAOFICE { static constexpr ::std::uintptr_t rva = 0xE0D2DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGGAEAOFICE"; using Fn = Fn_KGGAEAOFICE; };
    ::System::Void KGGAEAOFICE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_KGGAEAOFICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_KGGAEAOFICE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LCHHMLDFFLA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LCHHMLDFFLA { static constexpr ::std::uintptr_t rva = 0xE0D3410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCHHMLDFFLA"; using Fn = Fn_LCHHMLDFFLA; };
    ::System::Void LCHHMLDFFLA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_LCHHMLDFFLA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_LCHHMLDFFLA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IMCDNNFMPJK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IMCDNNFMPJK { static constexpr ::std::uintptr_t rva = 0xE0D3750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IMCDNNFMPJK"; using Fn = Fn_IMCDNNFMPJK; };
    ::System::Void IMCDNNFMPJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_IMCDNNFMPJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_IMCDNNFMPJK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::Effect_VertexLitMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xE0D4E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::Effect_VertexLitMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Effect_VertexLitMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_VERTEXLITBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_VertexLitBehavior) == 0x50, "Effect_VertexLitBehavior size mismatch");
static_assert(offsetof(Effect_VertexLitBehavior, OriginMaterials) == 0x38, "Effect_VertexLitBehavior.OriginMaterials offset mismatch");
static_assert(offsetof(Effect_VertexLitBehavior, m_MaterialInstances) == 0x40, "Effect_VertexLitBehavior.m_MaterialInstances offset mismatch");
static_assert(offsetof(Effect_VertexLitBehavior, m_IsInMonoEffect) == 0x48, "Effect_VertexLitBehavior.m_IsInMonoEffect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
