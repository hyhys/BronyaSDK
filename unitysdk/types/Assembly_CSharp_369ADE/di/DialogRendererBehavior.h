#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"

#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDEBD1A0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xDEBD1B0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDEB6980)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xDEB69F0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDEB8BB0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xDEB8F50)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xDEB8FD0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xDEB9030)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_ENDOFLATETICK_OFFSET UNITYSDK_OFFSET(0xDEB9070)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_APIDHHKLGEJ_OFFSET UNITYSDK_OFFSET(0xDEB6B60)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_IINKHPOJOGP_OFFSET UNITYSDK_OFFSET(0xDEB70E0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_JHNCMJJMGKK_OFFSET UNITYSDK_OFFSET(0xDEB83A0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_LDFIOGPLGDM_OFFSET UNITYSDK_OFFSET(0xDEB8C00)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_NLFLJGONCHE_OFFSET UNITYSDK_OFFSET(0xDEB9C00)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MJIMJDMKNNA_OFFSET UNITYSDK_OFFSET(0xDEBA2D0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OCIHINMJMBE_OFFSET UNITYSDK_OFFSET(0xDEB98A0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OCIHINMJMBE_OFFSET_2 UNITYSDK_OFFSET(0xDEBB920)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CDGPLNADJLD_OFFSET UNITYSDK_OFFSET(0xDEBA720)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_FNEOGHHJDJL_OFFSET UNITYSDK_OFFSET(0xDEBA180)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_FNEOGHHJDJL_OFFSET_2 UNITYSDK_OFFSET(0xDEBC900)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_KAGEIMIHJHP_OFFSET UNITYSDK_OFFSET(0xDEBB650)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_HMONCLEJKJK_OFFSET UNITYSDK_OFFSET(0xDEB9930)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_NHPIHFLFANE_OFFSET UNITYSDK_OFFSET(0xDEB9150)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_BJNPMGKHDEO_OFFSET UNITYSDK_OFFSET(0xDEB6A50)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xDEB90D0)
#define RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MILJKPAJLNJ_OFFSET UNITYSDK_OFFSET(0xDEBCC50)

namespace RPG::Client {
namespace offsets {
struct DialogRendererBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73461u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OwnerTransform = 0x38u;
    static constexpr ::std::size_t kField_m_DialogCameraTransform = 0x40u;
    static constexpr ::std::size_t kField_m_MainCamera = 0x48u;
    static constexpr ::std::size_t kField_m_MainCameraTransform = 0x50u;
    static constexpr ::std::size_t kField_m_DialogTargetRenderers = 0x58u;
    static constexpr ::std::size_t kField_m_DialogTargetRenderables = 0x60u;
    static constexpr ::std::size_t kField_m_DialogTargetBounds = 0x68u;
    static constexpr ::std::size_t kField_m_NeedUpdateRenderer = 0x80u;
    static constexpr ::std::uint32_t kStatic_m_DialogShaders = 0x29E30u;
    static constexpr ::std::uint32_t kStatic_m_DialogClipMaskTexShaderProperty = 0x8AE0u;
    static constexpr ::std::uint32_t kStatic_m_DialogDitherAlphaShaderProperty = 0x8AE4u;
    static constexpr ::std::uint32_t kStatic_m_DialogCameraPositionWSShaderProperty = 0x8AE8u;
    static constexpr ::std::uint32_t kStatic_m_DialogCullShaderProperty = 0x8AECu;
    static constexpr ::std::uint32_t kStatic_m_DialogCameraMatrixPShaderProperty = 0x8AF0u;
    static constexpr ::std::uint32_t kStatic_m_DialogCameraMatrixInvVShaderProperty = 0x8AF4u;
    static constexpr ::std::uint32_t kStatic_m_DialogClipMaskShaderProperty = 0x8AF8u;
    static constexpr ::std::uint32_t kStatic_m_DialogCameraMatrixVShaderProperty = 0x8AFCu;
    static constexpr ::std::uint32_t kStatic_m_DialogCameraMatrixVPShaderProperty = 0x8B00u;
    static constexpr ::std::uint32_t kStatic_m_DialogClipRectShaderProperty = 0x8B04u;
    static constexpr ::std::uint32_t kStatic_m_DialogDepthOffsetShaderProperty = 0x8B08u;
    static constexpr ::std::uint32_t kStatic_m_DialogDitherShaderProperty = 0x8B0Cu;
    static constexpr ::std::uint32_t kStatic_m_DialogMatrixMShaderProperty = 0x8B10u;
    static constexpr ::std::uint32_t kStatic_m_DialogClipMaskThresholdShaderProperty = 0x8B14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEBD1A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDEBD1B0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDEB6980u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xDEB69F0u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDEB8BB0u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xDEB8F50u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xDEB8FD0u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xDEB9030u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_EndOfLateTick = 0xDEB9070u;
    static constexpr int kSlot_EndOfLateTick = 30;
    static constexpr ::std::uintptr_t kRva_APIDHHKLGEJ = 0xDEB6B60u;
    static constexpr ::std::uintptr_t kRva_IINKHPOJOGP = 0xDEB70E0u;
    static constexpr ::std::uintptr_t kRva_JHNCMJJMGKK = 0xDEB83A0u;
    static constexpr ::std::uintptr_t kRva_LDFIOGPLGDM = 0xDEB8C00u;
    static constexpr ::std::uintptr_t kRva_NLFLJGONCHE = 0xDEB9C00u;
    static constexpr ::std::uintptr_t kRva_MJIMJDMKNNA = 0xDEBA2D0u;
    static constexpr ::std::uintptr_t kRva_OCIHINMJMBE = 0xDEB98A0u;
    static constexpr ::std::uintptr_t kRva_OCIHINMJMBE_2 = 0xDEBB920u;
    static constexpr ::std::uintptr_t kRva_CDGPLNADJLD = 0xDEBA720u;
    static constexpr ::std::uintptr_t kRva_FNEOGHHJDJL = 0xDEBA180u;
    static constexpr ::std::uintptr_t kRva_FNEOGHHJDJL_2 = 0xDEBC900u;
    static constexpr ::std::uintptr_t kRva_KAGEIMIHJHP = 0xDEBB650u;
    static constexpr ::std::uintptr_t kRva_HMONCLEJKJK = 0xDEB9930u;
    static constexpr ::std::uintptr_t kRva_NHPIHFLFANE = 0xDEB9150u;
    static constexpr ::std::uintptr_t kRva_BJNPMGKHDEO = 0xDEB6A50u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xDEB90D0u;
    static constexpr ::std::uintptr_t kRva_MILJKPAJLNJ = 0xDEBCC50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DialogRendererBehavior_TypeDefinitionIndex = 73461u;
#pragma pack(push, 1)
class DialogRendererBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using DialogRendererType = ::RPG::Client::DialogRendererBehavior__DialogRendererType;
    ::UnityEngine::Transform* m_OwnerTransform; // 0x38
    ::UnityEngine::Transform* m_DialogCameraTransform; // 0x40
    ::UnityEngine::Camera* m_MainCamera; // 0x48
    ::UnityEngine::Transform* m_MainCameraTransform; // 0x50
    ::Il2CppArray<::UnityEngine::Renderer*>* m_DialogTargetRenderers; // 0x58
    ::Il2CppArray<::CNMEOLEHOOF*>* m_DialogTargetRenderables; // 0x60
    ::UnityEngine::Bounds m_DialogTargetBounds; // 0x68
    ::System::Boolean m_NeedUpdateRenderer; // 0x80
    ::std::uint8_t _tail_pad_0x81[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::System::String*>** StaticGet_m_DialogShaders() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x29E30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogClipMaskTexShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogDitherAlphaShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogCameraPositionWSShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogCullShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogCameraMatrixPShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogCameraMatrixInvVShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AF4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogClipMaskShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogCameraMatrixVShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8AFCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogCameraMatrixVPShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8B00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogClipRectShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8B04u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogDepthOffsetShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8B08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogDitherShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8B0Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogMatrixMShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8B10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DialogClipMaskThresholdShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(DialogRendererBehavior_TypeDefinitionIndex, 0x8B14u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEBD1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDEBD1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDEB6980u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xDEB69F0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDEB8BB0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xDEB8F50u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xDEB8FD0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xDEB9030u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_EndOfLateTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_EndOfLateTick { static constexpr ::std::uintptr_t rva = 0xDEB9070u; static constexpr int slot = 30; static constexpr ::std::string_view name = "EndOfLateTick"; using Fn = Fn_EndOfLateTick; };
    ::System::Void EndOfLateTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_ENDOFLATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_ENDOFLATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EndOfLateTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1);
    }
    using Fn_APIDHHKLGEJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_APIDHHKLGEJ { static constexpr ::std::uintptr_t rva = 0xDEB6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "APIDHHKLGEJ"; using Fn = Fn_APIDHHKLGEJ; };
    ::System::Void APIDHHKLGEJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_APIDHHKLGEJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_APIDHHKLGEJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IINKHPOJOGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IINKHPOJOGP { static constexpr ::std::uintptr_t rva = 0xDEB70E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IINKHPOJOGP"; using Fn = Fn_IINKHPOJOGP; };
    ::System::Void IINKHPOJOGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_IINKHPOJOGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_IINKHPOJOGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JHNCMJJMGKK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JHNCMJJMGKK { static constexpr ::std::uintptr_t rva = 0xDEB83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHNCMJJMGKK"; using Fn = Fn_JHNCMJJMGKK; };
    ::System::Void JHNCMJJMGKK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_JHNCMJJMGKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_JHNCMJJMGKK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LDFIOGPLGDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LDFIOGPLGDM { static constexpr ::std::uintptr_t rva = 0xDEB8C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDFIOGPLGDM"; using Fn = Fn_LDFIOGPLGDM; };
    ::System::Void LDFIOGPLGDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_LDFIOGPLGDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_LDFIOGPLGDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NLFLJGONCHE = ::System::Void (*)(void*, ::CNMEOLEHOOF*, const ::MethodInfo*);
    struct Hook_NLFLJGONCHE { static constexpr ::std::uintptr_t rva = 0xDEB9C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLFLJGONCHE"; using Fn = Fn_NLFLJGONCHE; };
    ::System::Void NLFLJGONCHE(::CNMEOLEHOOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_NLFLJGONCHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNMEOLEHOOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_NLFLJGONCHE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MJIMJDMKNNA = ::System::Void (*)(void*, ::CNMEOLEHOOF*, const ::MethodInfo*);
    struct Hook_MJIMJDMKNNA { static constexpr ::std::uintptr_t rva = 0xDEBA2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJIMJDMKNNA"; using Fn = Fn_MJIMJDMKNNA; };
    ::System::Void MJIMJDMKNNA(::CNMEOLEHOOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MJIMJDMKNNA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CNMEOLEHOOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MJIMJDMKNNA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCIHINMJMBE = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_OCIHINMJMBE { static constexpr ::std::uintptr_t rva = 0xDEB98A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIHINMJMBE"; using Fn = Fn_OCIHINMJMBE; };
    ::System::Void OCIHINMJMBE(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OCIHINMJMBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OCIHINMJMBE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCIHINMJMBE_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OCIHINMJMBE_2 { static constexpr ::std::uintptr_t rva = 0xDEBB920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIHINMJMBE"; using Fn = Fn_OCIHINMJMBE_2; };
    ::System::Void OCIHINMJMBE_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OCIHINMJMBE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_OCIHINMJMBE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CDGPLNADJLD = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_CDGPLNADJLD { static constexpr ::std::uintptr_t rva = 0xDEBA720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CDGPLNADJLD"; using Fn = Fn_CDGPLNADJLD; };
    ::System::Void CDGPLNADJLD(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CDGPLNADJLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_CDGPLNADJLD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNEOGHHJDJL = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_FNEOGHHJDJL { static constexpr ::std::uintptr_t rva = 0xDEBA180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEOGHHJDJL"; using Fn = Fn_FNEOGHHJDJL; };
    ::System::Void FNEOGHHJDJL(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_FNEOGHHJDJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_FNEOGHHJDJL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FNEOGHHJDJL_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNEOGHHJDJL_2 { static constexpr ::std::uintptr_t rva = 0xDEBC900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNEOGHHJDJL"; using Fn = Fn_FNEOGHHJDJL_2; };
    ::System::Void FNEOGHHJDJL_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_FNEOGHHJDJL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_FNEOGHHJDJL_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_KAGEIMIHJHP = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_KAGEIMIHJHP { static constexpr ::std::uintptr_t rva = 0xDEBB650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGEIMIHJHP"; using Fn = Fn_KAGEIMIHJHP; };
    ::System::Void KAGEIMIHJHP(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_KAGEIMIHJHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_KAGEIMIHJHP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMONCLEJKJK = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_HMONCLEJKJK { static constexpr ::std::uintptr_t rva = 0xDEB9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HMONCLEJKJK"; using Fn = Fn_HMONCLEJKJK; };
    ::System::Void HMONCLEJKJK(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_HMONCLEJKJK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_HMONCLEJKJK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHPIHFLFANE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NHPIHFLFANE { static constexpr ::std::uintptr_t rva = 0xDEB9150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPIHFLFANE"; using Fn = Fn_NHPIHFLFANE; };
    ::System::Void NHPIHFLFANE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_NHPIHFLFANE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_NHPIHFLFANE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BJNPMGKHDEO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BJNPMGKHDEO { static constexpr ::std::uintptr_t rva = 0xDEB6A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJNPMGKHDEO"; using Fn = Fn_BJNPMGKHDEO; };
    ::System::Void BJNPMGKHDEO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_BJNPMGKHDEO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_BJNPMGKHDEO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::DialogRenderer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xDEB90D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::DialogRenderer* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DialogRenderer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MILJKPAJLNJ = ::System::Void (*)(::Il2CppList<::UnityEngine::Material*>**, ::Il2CppList<::UnityEngine::Material*>**, const ::MethodInfo*);
    struct Hook_MILJKPAJLNJ { static constexpr ::std::uintptr_t rva = 0xDEBCC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MILJKPAJLNJ"; using Fn = Fn_MILJKPAJLNJ; };
    static ::System::Void MILJKPAJLNJ(::Il2CppList<::UnityEngine::Material*>** a1, ::Il2CppList<::UnityEngine::Material*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MILJKPAJLNJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::UnityEngine::Material*>**, ::Il2CppList<::UnityEngine::Material*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DIALOGRENDERERBEHAVIOR_MILJKPAJLNJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DialogRendererBehavior) == 0x88, "DialogRendererBehavior size mismatch");
static_assert(offsetof(DialogRendererBehavior, m_OwnerTransform) == 0x38, "DialogRendererBehavior.m_OwnerTransform offset mismatch");
static_assert(offsetof(DialogRendererBehavior, m_DialogCameraTransform) == 0x40, "DialogRendererBehavior.m_DialogCameraTransform offset mismatch");
static_assert(offsetof(DialogRendererBehavior, m_MainCamera) == 0x48, "DialogRendererBehavior.m_MainCamera offset mismatch");
static_assert(offsetof(DialogRendererBehavior, m_MainCameraTransform) == 0x50, "DialogRendererBehavior.m_MainCameraTransform offset mismatch");
static_assert(offsetof(DialogRendererBehavior, m_DialogTargetRenderers) == 0x58, "DialogRendererBehavior.m_DialogTargetRenderers offset mismatch");
static_assert(offsetof(DialogRendererBehavior, m_DialogTargetRenderables) == 0x60, "DialogRendererBehavior.m_DialogTargetRenderables offset mismatch");
static_assert(offsetof(DialogRendererBehavior, m_DialogTargetBounds) == 0x68, "DialogRendererBehavior.m_DialogTargetBounds offset mismatch");
static_assert(offsetof(DialogRendererBehavior, m_NeedUpdateRenderer) == 0x80, "DialogRendererBehavior.m_NeedUpdateRenderer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
