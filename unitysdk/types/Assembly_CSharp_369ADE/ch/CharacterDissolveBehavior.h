#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TABehaviorBase.h"

#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CTOR_OFFSET UNITYSDK_OFFSET(0xDC663B0)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CCTOR_OFFSET UNITYSDK_OFFSET(0xDC66420)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xDC64870)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_PCNAKDOLCCD_OFFSET UNITYSDK_OFFSET(0xDC64910)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_MFCDKJIHDEH_OFFSET UNITYSDK_OFFSET(0xDC64D50)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CGEJMGFOLMP_OFFSET UNITYSDK_OFFSET(0xDC64DB0)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_JPKHCNDFAEL_OFFSET UNITYSDK_OFFSET(0xDC64E10)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_OIBPOPCFDHA_OFFSET UNITYSDK_OFFSET(0xDC64E70)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_TICK_OFFSET UNITYSDK_OFFSET(0xDC64ED0)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_OCIHINMJMBE_OFFSET UNITYSDK_OFFSET(0xDC64F30)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_DNMKDPFNPGP_OFFSET UNITYSDK_OFFSET(0xDC65050)
#define RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_GET_OWNER_OFFSET UNITYSDK_OFFSET(0xDC64CD0)

namespace RPG::Client {
namespace offsets {
struct CharacterDissolveBehavior_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73444u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Renderer = 0x38u;
    static constexpr ::std::size_t kField_m_MatIndexes = 0x40u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOutlineColor2ShaderProperty = 0x910u;
    static constexpr ::std::uint32_t kStatic_m_DissolveDistortionIntensityShaderProperty = 0x914u;
    static constexpr ::std::uint32_t kStatic_m_DissolveComponentShaderProperty = 0x918u;
    static constexpr ::std::uint32_t kStatic_m_DissoveOnShaderProperty = 0x91Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapShaderProperty = 0x920u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOutlineColor1ShaderProperty = 0x924u;
    static constexpr ::std::uint32_t kStatic_m_DissolveShadowOffShaderProperty = 0x928u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMapAddShaderProperty = 0x92Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveOutlineSize1ShaderProperty = 0x930u;
    static constexpr ::std::uint32_t kStatic_m_DissolveMaskShaderProperty = 0x934u;
    static constexpr ::std::uint32_t kStatic_m_DissolveStShaderProperty = 0x938u;
    static constexpr ::std::uint32_t kStatic_m_DistortionStShaderProperty = 0x93Cu;
    static constexpr ::std::uint32_t kStatic_m_DitherAlphaShaderProperty = 0x940u;
    static constexpr ::std::uint32_t kStatic_m_DissolveRateShaderProperty = 0x944u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOutlineSmoothStepShaderProperty = 0x948u;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVShaderProperty = 0x94Cu;
    static constexpr ::std::uint32_t kStatic_m_DissolveMaskUVSetShaderProperty = 0x950u;
    static constexpr ::std::uint32_t kStatic_m_DissolveUVSpeedShaderProperty = 0x954u;
    static constexpr ::std::uint32_t kStatic_m_UsingDitherAlphaShaderProperty = 0x958u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOutlineOffsetShaderProperty = 0x95Cu;
    static constexpr ::std::uint32_t kStatic_m_DissoveDirecMaskShaderProperty = 0x960u;
    static constexpr ::std::uint32_t kStatic_m_DissolveOutlineSize2ShaderProperty = 0x964u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC663B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDC66420u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xDC64870u;
    static constexpr int kSlot_KPJGDHLENIP = 20;
    static constexpr ::std::uintptr_t kRva_PCNAKDOLCCD = 0xDC64910u;
    static constexpr int kSlot_PCNAKDOLCCD = 21;
    static constexpr ::std::uintptr_t kRva_MFCDKJIHDEH = 0xDC64D50u;
    static constexpr int kSlot_MFCDKJIHDEH = 22;
    static constexpr ::std::uintptr_t kRva_CGEJMGFOLMP = 0xDC64DB0u;
    static constexpr int kSlot_CGEJMGFOLMP = 23;
    static constexpr ::std::uintptr_t kRva_JPKHCNDFAEL = 0xDC64E10u;
    static constexpr int kSlot_JPKHCNDFAEL = 24;
    static constexpr ::std::uintptr_t kRva_OIBPOPCFDHA = 0xDC64E70u;
    static constexpr int kSlot_OIBPOPCFDHA = 25;
    static constexpr ::std::uintptr_t kRva_Tick = 0xDC64ED0u;
    static constexpr int kSlot_Tick = 28;
    static constexpr ::std::uintptr_t kRva_OCIHINMJMBE = 0xDC64F30u;
    static constexpr ::std::uintptr_t kRva_DNMKDPFNPGP = 0xDC65050u;
    static constexpr ::std::uintptr_t kRva_get_u_Owner = 0xDC64CD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterDissolveBehavior_TypeDefinitionIndex = 73444u;
#pragma pack(push, 1)
class CharacterDissolveBehavior : public ::RPG::Client::TABehaviorBase {
public:
    ::UnityEngine::Renderer* m_Renderer; // 0x38
    ::Il2CppList<::System::Int32>* m_MatIndexes; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOutlineColor2ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x910u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveDistortionIntensityShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x914u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveComponentShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x918u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissoveOnShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x91Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x920u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOutlineColor1ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x924u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveShadowOffShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x928u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMapAddShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x92Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOutlineSize1ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x930u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMaskShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x934u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveStShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x938u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DistortionStShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x93Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DitherAlphaShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x940u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveRateShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x944u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOutlineSmoothStepShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x948u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x94Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveMaskUVSetShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x950u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveUVSpeedShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x954u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UsingDitherAlphaShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x958u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOutlineOffsetShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x95Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissoveDirecMaskShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x960u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DissolveOutlineSize2ShaderProperty() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CharacterDissolveBehavior_TypeDefinitionIndex, 0x964u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC663B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDC66420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xDC64870u; static constexpr int slot = 20; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_PCNAKDOLCCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNAKDOLCCD { static constexpr ::std::uintptr_t rva = 0xDC64910u; static constexpr int slot = 21; static constexpr ::std::string_view name = "PCNAKDOLCCD"; using Fn = Fn_PCNAKDOLCCD; };
    ::System::Void PCNAKDOLCCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_PCNAKDOLCCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_PCNAKDOLCCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PCNAKDOLCCD() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_MFCDKJIHDEH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MFCDKJIHDEH { static constexpr ::std::uintptr_t rva = 0xDC64D50u; static constexpr int slot = 22; static constexpr ::std::string_view name = "MFCDKJIHDEH"; using Fn = Fn_MFCDKJIHDEH; };
    ::System::Void MFCDKJIHDEH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_MFCDKJIHDEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_MFCDKJIHDEH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_MFCDKJIHDEH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CGEJMGFOLMP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CGEJMGFOLMP { static constexpr ::std::uintptr_t rva = 0xDC64DB0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "CGEJMGFOLMP"; using Fn = Fn_CGEJMGFOLMP; };
    ::System::Void CGEJMGFOLMP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CGEJMGFOLMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_CGEJMGFOLMP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CGEJMGFOLMP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_JPKHCNDFAEL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JPKHCNDFAEL { static constexpr ::std::uintptr_t rva = 0xDC64E10u; static constexpr int slot = 24; static constexpr ::std::string_view name = "JPKHCNDFAEL"; using Fn = Fn_JPKHCNDFAEL; };
    ::System::Void JPKHCNDFAEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_JPKHCNDFAEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_JPKHCNDFAEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_JPKHCNDFAEL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_OIBPOPCFDHA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OIBPOPCFDHA { static constexpr ::std::uintptr_t rva = 0xDC64E70u; static constexpr int slot = 25; static constexpr ::std::string_view name = "OIBPOPCFDHA"; using Fn = Fn_OIBPOPCFDHA; };
    ::System::Void OIBPOPCFDHA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_OIBPOPCFDHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_OIBPOPCFDHA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OIBPOPCFDHA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xDC64ED0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_OCIHINMJMBE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OCIHINMJMBE { static constexpr ::std::uintptr_t rva = 0xDC64F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCIHINMJMBE"; using Fn = Fn_OCIHINMJMBE; };
    ::System::Void OCIHINMJMBE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_OCIHINMJMBE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_OCIHINMJMBE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNMKDPFNPGP = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DNMKDPFNPGP { static constexpr ::std::uintptr_t rva = 0xDC65050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNMKDPFNPGP"; using Fn = Fn_DNMKDPFNPGP; };
    ::System::Void DNMKDPFNPGP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_DNMKDPFNPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_DNMKDPFNPGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Owner = ::RPG::Client::CharacterDissolve* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Owner { static constexpr ::std::uintptr_t rva = 0xDC64CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Owner"; using Fn = Fn_get_u_Owner; };
    ::RPG::Client::CharacterDissolve* get_u_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CharacterDissolve* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHARACTERDISSOLVEBEHAVIOR_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterDissolveBehavior) == 0x48, "CharacterDissolveBehavior size mismatch");
static_assert(offsetof(CharacterDissolveBehavior, m_Renderer) == 0x38, "CharacterDissolveBehavior.m_Renderer offset mismatch");
static_assert(offsetof(CharacterDissolveBehavior, m_MatIndexes) == 0x40, "CharacterDissolveBehavior.m_MatIndexes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
