#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xF839710)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xF839850)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xF8379C0)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xF837A20)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xF8382C0)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xF838600)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xF838660)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xF8386C0)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xF838720)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_HABJKLPECBB_OFFSET UNITYSDK_OFFSET(0xF838FB0)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_NKGFOCANBCE_OFFSET UNITYSDK_OFFSET(0xF837A70)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_ADHKJGGLPEL_OFFSET UNITYSDK_OFFSET(0xF838310)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_JLEDELCPIGF_OFFSET UNITYSDK_OFFSET(0xF838780)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_ORIGINMATERIALS_OFFSET UNITYSDK_OFFSET(0xF839510)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_MATERIALINSTANCES_OFFSET UNITYSDK_OFFSET(0xF839290)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xF839490)

namespace RPG::Client {
namespace offsets {
struct UIMusicVisualization_MusicMixingBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74024u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_LastMusicMixingChannel = 0x38u;
    static constexpr ::std::size_t kField_m_CurrentMusicMixingChannel = 0x48u;
    static constexpr ::std::size_t kField_m_NextMusicMixingChannel = 0x58u;
    static constexpr ::std::size_t kField_m_MusicMixingTransitionTime = 0x68u;
    static constexpr ::std::size_t kField_m_OriginMaterials = 0x70u;
    static constexpr ::std::size_t kField_m_MaterialInstances = 0x78u;
    static constexpr ::std::size_t kField_m_OriginMaterialBarWidth = 0x80u;
    static constexpr ::std::size_t kField_m_OriginMaterialBarInterval = 0x88u;
    static constexpr ::std::uint32_t kStatic_m_MusicMixingChannelShaderProperty = 0xEAD0u;
    static constexpr ::std::uint32_t kStatic_m_UVNoiseTexStShaderProperty = 0xEAD4u;
    static constexpr ::std::uint32_t kStatic_m_ChunkEdgeShaderProperty = 0xEAD8u;
    static constexpr ::std::uint32_t kStatic_m_BarIntervalShaderProperty = 0xEADCu;
    static constexpr ::std::uint32_t kStatic_m_BarWidthShaderProperty = 0xEAE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF839710u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF839850u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xF8379C0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xF837A20u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xF8382C0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xF838600u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xF838660u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xF8386C0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xF838720u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_HABJKLPECBB = 0xF838FB0u;
    static constexpr ::std::uintptr_t kRva_NKGFOCANBCE = 0xF837A70u;
    static constexpr ::std::uintptr_t kRva_ADHKJGGLPEL = 0xF838310u;
    static constexpr ::std::uintptr_t kRva_JLEDELCPIGF = 0xF838780u;
    static constexpr ::std::uintptr_t kRva_get_OriginMaterials = 0xF839510u;
    static constexpr ::std::uintptr_t kRva_get_MaterialInstances = 0xF839290u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xF839490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMusicVisualization_MusicMixingBehavior_TypeDefinitionIndex = 74024u;
#pragma pack(push, 1)
class UIMusicVisualization_MusicMixingBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Vector4 m_LastMusicMixingChannel; // 0x38
    ::UnityEngine::Vector4 m_CurrentMusicMixingChannel; // 0x48
    ::UnityEngine::Vector4 m_NextMusicMixingChannel; // 0x58
    ::System::Single m_MusicMixingTransitionTime; // 0x68
    ::std::uint8_t _pad_0x6C[0x4];
    ::Il2CppArray<::UnityEngine::Material*>* m_OriginMaterials; // 0x70
    ::Il2CppArray<::UnityEngine::Material*>* m_MaterialInstances; // 0x78
    ::Il2CppList<::System::Single>* m_OriginMaterialBarWidth; // 0x80
    ::Il2CppList<::System::Single>* m_OriginMaterialBarInterval; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_MusicMixingChannelShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMusicVisualization_MusicMixingBehavior_TypeDefinitionIndex, 0xEAD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UVNoiseTexStShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMusicVisualization_MusicMixingBehavior_TypeDefinitionIndex, 0xEAD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ChunkEdgeShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMusicVisualization_MusicMixingBehavior_TypeDefinitionIndex, 0xEAD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BarIntervalShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMusicVisualization_MusicMixingBehavior_TypeDefinitionIndex, 0xEADCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BarWidthShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(UIMusicVisualization_MusicMixingBehavior_TypeDefinitionIndex, 0xEAE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF839710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF839850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xF8379C0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xF837A20u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xF8382C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xF838600u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xF838660u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xF8386C0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xF838720u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_HABJKLPECBB = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_HABJKLPECBB { static constexpr ::std::uintptr_t rva = 0xF838FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HABJKLPECBB"; using Fn = Fn_HABJKLPECBB; };
    ::System::Void HABJKLPECBB(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_HABJKLPECBB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_HABJKLPECBB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKGFOCANBCE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKGFOCANBCE { static constexpr ::std::uintptr_t rva = 0xF837A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKGFOCANBCE"; using Fn = Fn_NKGFOCANBCE; };
    ::System::Void NKGFOCANBCE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_NKGFOCANBCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_NKGFOCANBCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ADHKJGGLPEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ADHKJGGLPEL { static constexpr ::std::uintptr_t rva = 0xF838310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADHKJGGLPEL"; using Fn = Fn_ADHKJGGLPEL; };
    ::System::Void ADHKJGGLPEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_ADHKJGGLPEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_ADHKJGGLPEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JLEDELCPIGF = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLEDELCPIGF { static constexpr ::std::uintptr_t rva = 0xF838780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLEDELCPIGF"; using Fn = Fn_JLEDELCPIGF; };
    ::System::Void JLEDELCPIGF(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_JLEDELCPIGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_JLEDELCPIGF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_OriginMaterials = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_OriginMaterials { static constexpr ::std::uintptr_t rva = 0xF839510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OriginMaterials"; using Fn = Fn_get_OriginMaterials; };
    ::Il2CppArray<::UnityEngine::Material*>* get_OriginMaterials(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_ORIGINMATERIALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_ORIGINMATERIALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaterialInstances = ::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaterialInstances { static constexpr ::std::uintptr_t rva = 0xF839290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaterialInstances"; using Fn = Fn_get_MaterialInstances; };
    ::Il2CppArray<::UnityEngine::Material*>* get_MaterialInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_MATERIALINSTANCES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Material*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_MATERIALINSTANCES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::UIMusicVisualization_MusicMixingMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xF839490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::UIMusicVisualization_MusicMixingMonoPlugin* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIMusicVisualization_MusicMixingMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMusicVisualization_MusicMixingBehavior) == 0x90, "UIMusicVisualization_MusicMixingBehavior size mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_LastMusicMixingChannel) == 0x38, "UIMusicVisualization_MusicMixingBehavior.m_LastMusicMixingChannel offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_CurrentMusicMixingChannel) == 0x48, "UIMusicVisualization_MusicMixingBehavior.m_CurrentMusicMixingChannel offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_NextMusicMixingChannel) == 0x58, "UIMusicVisualization_MusicMixingBehavior.m_NextMusicMixingChannel offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_MusicMixingTransitionTime) == 0x68, "UIMusicVisualization_MusicMixingBehavior.m_MusicMixingTransitionTime offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_OriginMaterials) == 0x70, "UIMusicVisualization_MusicMixingBehavior.m_OriginMaterials offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_MaterialInstances) == 0x78, "UIMusicVisualization_MusicMixingBehavior.m_MaterialInstances offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_OriginMaterialBarWidth) == 0x80, "UIMusicVisualization_MusicMixingBehavior.m_OriginMaterialBarWidth offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingBehavior, m_OriginMaterialBarInterval) == 0x88, "UIMusicVisualization_MusicMixingBehavior.m_OriginMaterialBarInterval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
