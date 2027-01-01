#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_OUTLINEPOSTFXBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xFD0CC10)
#define RPG_OUTLINEPOSTFXBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD0CC30)
#define RPG_OUTLINEPOSTFXBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xFD0BBC0)
#define RPG_OUTLINEPOSTFXBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xFD0BF00)
#define RPG_OUTLINEPOSTFXBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xFD0C430)
#define RPG_OUTLINEPOSTFXBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xFD0C9C0)
#define RPG_OUTLINEPOSTFXBEHAVIOR_HCNNPOEJPMM_OFFSET UNITYSDK_OFFSET(0xFD0C720)
#define RPG_OUTLINEPOSTFXBEHAVIOR_EAHHOGMDPDK_OFFSET UNITYSDK_OFFSET(0xFD0CA30)
#define RPG_OUTLINEPOSTFXBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xFD0CAE0)
#define RPG_OUTLINEPOSTFXBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xFD0CB40)
#define RPG_OUTLINEPOSTFXBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xFD0CBA0)
#define RPG_OUTLINEPOSTFXBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET UNITYSDK_OFFSET(0xFD0BEC0)

namespace RPG {
namespace offsets {
struct OutlinePostFXBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53884u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RTWidth = 0x38u;
    static constexpr ::std::size_t kField_m_RTHeight = 0x3Cu;
    static constexpr ::std::size_t kField__blurredRT = 0x40u;
    static constexpr ::std::size_t kField__glowBlurRT = 0x48u;
    static constexpr ::std::uint32_t kStatic__outlineCmdCb = 0x77A90u;
    static constexpr ::std::uint32_t kStatic__outlineFinalCmdCb = 0x77A98u;
    static constexpr ::std::uint32_t kStatic_m_GlowRangeID = 0x162F0u;
    static constexpr ::std::uint32_t kStatic_m_OutlineColorID = 0x162F4u;
    static constexpr ::std::uint32_t kStatic_m_GlowQuarterID = 0x162F8u;
    static constexpr ::std::uint32_t kStatic_m_GlowIntensityID = 0x162FCu;
    static constexpr ::std::uint32_t kStatic_m_GlowSelfTexID = 0x16300u;
    static constexpr ::std::uint32_t kStatic_m_GlowEighthID = 0x16304u;
    static constexpr ::std::uint32_t kStatic_m_DepthTestBiasID = 0x16308u;
    static constexpr ::std::uint32_t kStatic_m_DepthRTID = 0x1630Cu;
    static constexpr ::std::uint32_t kStatic_m_BlurDirectionID = 0x16310u;
    static constexpr ::std::uint32_t kStatic_m_StitchModeID = 0x16314u;
    static constexpr ::std::uint32_t kStatic_m_ShowPartID = 0x16318u;
    static constexpr ::std::uint32_t kStatic_m_GlowColorID = 0x1631Cu;
    static constexpr ::std::uint32_t kStatic_m_HideNPCPartsID = 0x16320u;
    static constexpr ::std::uint32_t kStatic_m_OutlineMaskRTID = 0x16324u;
    static constexpr ::std::uint32_t kStatic_m_ObjectIdID = 0x16328u;
    static constexpr ::std::uint32_t kStatic_m_EnableDepthTestID = 0x1632Cu;
    static constexpr ::std::uint32_t kStatic_m_OutlineOccludedAlphaID = 0x16330u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD0CC10u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD0CC30u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xFD0BBC0u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xFD0BF00u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xFD0C430u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xFD0C9C0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_HCNNPOEJPMM = 0xFD0C720u;
    static constexpr ::std::uintptr_t kRva_EAHHOGMDPDK = 0xFD0CA30u;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xFD0CAE0u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xFD0CB40u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFD0CBA0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_get_u_OwnerMonoPlugin = 0xFD0BEC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OutlinePostFXBehavior_TypeDefinitionIndex = 53884u;
#pragma pack(push, 1)
class OutlinePostFXBehavior : public ::RPG::Client::TABehaviorBase {
public:
    using KNEPAJDLOAF = ::RPG::OutlinePostFXBehavior__KNEPAJDLOAF;
    using GICJGOPKKEK = ::RPG::OutlinePostFXBehavior__GICJGOPKKEK;
    ::System::Int32 m_RTWidth; // 0x38
    ::System::Int32 m_RTHeight; // 0x3C
    ::UnityEngine::RenderTexture* _blurredRT; // 0x40
    ::UnityEngine::RenderTexture* _glowBlurRT; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::OutlinePostFXBehavior__KNEPAJDLOAF** StaticGet__outlineCmdCb() noexcept {
        return reinterpret_cast<::RPG::OutlinePostFXBehavior__KNEPAJDLOAF**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x77A90u));
    }
    [[nodiscard]] static ::RPG::OutlinePostFXBehavior__GICJGOPKKEK** StaticGet__outlineFinalCmdCb() noexcept {
        return reinterpret_cast<::RPG::OutlinePostFXBehavior__GICJGOPKKEK**>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x77A98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GlowRangeID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x162F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineColorID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x162F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GlowQuarterID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x162F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GlowIntensityID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x162FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GlowSelfTexID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16300u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GlowEighthID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16304u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DepthTestBiasID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16308u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DepthRTID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x1630Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BlurDirectionID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16310u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_StitchModeID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16314u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShowPartID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16318u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GlowColorID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x1631Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_HideNPCPartsID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16320u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineMaskRTID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16324u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ObjectIdID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16328u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_EnableDepthTestID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x1632Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutlineOccludedAlphaID() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(OutlinePostFXBehavior_TypeDefinitionIndex, 0x16330u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD0CC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD0CC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xFD0BBC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xFD0BF00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xFD0C430u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xFD0C9C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_HCNNPOEJPMM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HCNNPOEJPMM { static constexpr ::std::uintptr_t rva = 0xFD0C720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HCNNPOEJPMM"; using Fn = Fn_HCNNPOEJPMM; };
    ::System::Void HCNNPOEJPMM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_HCNNPOEJPMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_HCNNPOEJPMM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAHHOGMDPDK = ::System::Void (*)(::UnityEngine::Texture*, const ::MethodInfo*);
    struct Hook_EAHHOGMDPDK { static constexpr ::std::uintptr_t rva = 0xFD0CA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAHHOGMDPDK"; using Fn = Fn_EAHHOGMDPDK; };
    static ::System::Void EAHHOGMDPDK(::UnityEngine::Texture* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_EAHHOGMDPDK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Texture*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_EAHHOGMDPDK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xFD0CAE0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xFD0CB40u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFD0CBA0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_get_u_OwnerMonoPlugin = ::RPG::OutlinePostFXMonoPlugin* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_OwnerMonoPlugin { static constexpr ::std::uintptr_t rva = 0xFD0BEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__OwnerMonoPlugin"; using Fn = Fn_get_u_OwnerMonoPlugin; };
    ::RPG::OutlinePostFXMonoPlugin* get_u_OwnerMonoPlugin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_OUTLINEPOSTFXBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::OutlinePostFXMonoPlugin* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_OUTLINEPOSTFXBEHAVIOR_GET_OWNERMONOPLUGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OutlinePostFXBehavior) == 0x50, "OutlinePostFXBehavior size mismatch");
static_assert(offsetof(OutlinePostFXBehavior, m_RTWidth) == 0x38, "OutlinePostFXBehavior.m_RTWidth offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior, m_RTHeight) == 0x3C, "OutlinePostFXBehavior.m_RTHeight offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior, _blurredRT) == 0x40, "OutlinePostFXBehavior._blurredRT offset mismatch");
static_assert(offsetof(OutlinePostFXBehavior, _glowBlurRT) == 0x48, "OutlinePostFXBehavior._glowBlurRT offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
