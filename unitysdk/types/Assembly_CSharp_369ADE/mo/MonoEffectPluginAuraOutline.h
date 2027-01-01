#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCharaOverlayMatBase.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_CTOR_OFFSET UNITYSDK_OFFSET(0xEBC8F20)
#define RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_CCTOR_OFFSET UNITYSDK_OFFSET(0xEBC8FF0)
#define RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_IFOEAAAKONL_OFFSET UNITYSDK_OFFSET(0xEBC89C0)
#define RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_ANOJNLJFJCG_OFFSET UNITYSDK_OFFSET(0xEBC8D90)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginAuraOutline_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73107u;
    static constexpr ::std::size_t kSize = 0x2A8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AuraScrPosScale = 0x220u;
    static constexpr ::std::size_t kField_OutlineAuraWidth = 0x224u;
    static constexpr ::std::size_t kField_OutlineAuraOffset = 0x228u;
    static constexpr ::std::size_t kField_AuraColor1 = 0x22Cu;
    static constexpr ::std::size_t kField_AuraColor2 = 0x23Cu;
    static constexpr ::std::size_t kField_AuraNoise_ST = 0x24Cu;
    static constexpr ::std::size_t kField_DisStep = 0x25Cu;
    static constexpr ::std::size_t kField_Smooth = 0x26Cu;
    static constexpr ::std::size_t kField_AuraSpeed = 0x27Cu;
    static constexpr ::std::size_t kField_Aurafresnel = 0x28Cu;
    static constexpr ::std::size_t kField_PartsSelection = 0x29Cu;
    static constexpr ::std::size_t kField_HideCharaParts = 0x29Du;
    static constexpr ::std::size_t kField_ShowID0 = 0x29Eu;
    static constexpr ::std::size_t kField_ShowID1 = 0x29Fu;
    static constexpr ::std::size_t kField_ShowID2 = 0x2A0u;
    static constexpr ::std::size_t kField_ShowID3 = 0x2A1u;
    static constexpr ::std::size_t kField_ShowID4 = 0x2A2u;
    static constexpr ::std::size_t kField_ShowID5 = 0x2A3u;
    static constexpr ::std::size_t kField_ShowID6 = 0x2A4u;
    static constexpr ::std::size_t kField_ShowID7 = 0x2A5u;
    static constexpr ::std::uint32_t kStatic_CJNJFEIAECK = 0x6D1F0u;
    static constexpr ::std::uint32_t kStatic_NADJGIMJGIP = 0x15680u;
    static constexpr ::std::uint32_t kStatic_PIMBGNJOEPF = 0x15684u;
    static constexpr ::std::uint32_t kStatic_NFOELAMKEND = 0x15688u;
    static constexpr ::std::uint32_t kStatic_KBGHONJEEAB = 0x1568Cu;
    static constexpr ::std::uint32_t kStatic_IGCLPGGJINP = 0x15690u;
    static constexpr ::std::uint32_t kStatic_EMBEMDDBENG = 0x15694u;
    static constexpr ::std::uint32_t kStatic_GKGDBANLPJD = 0x15698u;
    static constexpr ::std::uint32_t kStatic_DHHCNGLJLEN = 0x1569Cu;
    static constexpr ::std::uint32_t kStatic_BPLIPDPAGGD = 0x156A0u;
    static constexpr ::std::uint32_t kStatic_LGOPPJIALAK = 0x156A4u;
    static constexpr ::std::uint32_t kStatic_IAOODBDDNJI = 0x156A8u;
    static constexpr ::std::uint32_t kStatic_BCPDFKGFOOF = 0x156ACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBC8F20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEBC8FF0u;
    static constexpr ::std::uintptr_t kRva_IFOEAAAKONL = 0xEBC89C0u;
    static constexpr int kSlot_IFOEAAAKONL = 17;
    static constexpr ::std::uintptr_t kRva_ANOJNLJFJCG = 0xEBC8D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginAuraOutline_TypeDefinitionIndex = 73107u;
#pragma pack(push, 1)
class MonoEffectPluginAuraOutline : public ::RPG::Client::MonoEffectPluginCharaOverlayMatBase {
public:
    ::System::Single AuraScrPosScale; // 0x220
    ::System::Single OutlineAuraWidth; // 0x224
    ::System::Single OutlineAuraOffset; // 0x228
    ::UnityEngine::Color AuraColor1; // 0x22C
    ::UnityEngine::Color AuraColor2; // 0x23C
    ::UnityEngine::Vector4 AuraNoise_ST; // 0x24C
    ::UnityEngine::Vector4 DisStep; // 0x25C
    ::UnityEngine::Vector4 Smooth; // 0x26C
    ::UnityEngine::Vector4 AuraSpeed; // 0x27C
    ::UnityEngine::Vector4 Aurafresnel; // 0x28C
    ::System::Boolean PartsSelection; // 0x29C
    ::System::Boolean HideCharaParts; // 0x29D
    ::System::Boolean ShowID0; // 0x29E
    ::System::Boolean ShowID1; // 0x29F
    ::System::Boolean ShowID2; // 0x2A0
    ::System::Boolean ShowID3; // 0x2A1
    ::System::Boolean ShowID4; // 0x2A2
    ::System::Boolean ShowID5; // 0x2A3
    ::System::Boolean ShowID6; // 0x2A4
    ::System::Boolean ShowID7; // 0x2A5
    ::std::uint8_t _tail_pad_0x2A6[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Int32>** StaticGet_CJNJFEIAECK() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x6D1F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NADJGIMJGIP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x15680u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PIMBGNJOEPF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x15684u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NFOELAMKEND() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x15688u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KBGHONJEEAB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x1568Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IGCLPGGJINP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x15690u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EMBEMDDBENG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x15694u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GKGDBANLPJD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x15698u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DHHCNGLJLEN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x1569Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BPLIPDPAGGD() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x156A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LGOPPJIALAK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x156A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IAOODBDDNJI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x156A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BCPDFKGFOOF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(MonoEffectPluginAuraOutline_TypeDefinitionIndex, 0x156ACu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBC8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEBC8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IFOEAAAKONL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IFOEAAAKONL { static constexpr ::std::uintptr_t rva = 0xEBC89C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "IFOEAAAKONL"; using Fn = Fn_IFOEAAAKONL; };
    ::System::Void IFOEAAAKONL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_IFOEAAAKONL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_IFOEAAAKONL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_IFOEAAAKONL() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_ANOJNLJFJCG = ::System::Int32 (*)(void*, ::UnityEngine::Material*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_ANOJNLJFJCG { static constexpr ::std::uintptr_t rva = 0xEBC8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANOJNLJFJCG"; using Fn = Fn_ANOJNLJFJCG; };
    ::System::Int32 ANOJNLJFJCG(::UnityEngine::Material* a1, ::System::Boolean a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_ANOJNLJFJCG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::UnityEngine::Material*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINAURAOUTLINE_ANOJNLJFJCG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginAuraOutline) == 0x2A8, "MonoEffectPluginAuraOutline size mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, AuraScrPosScale) == 0x220, "MonoEffectPluginAuraOutline.AuraScrPosScale offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, OutlineAuraWidth) == 0x224, "MonoEffectPluginAuraOutline.OutlineAuraWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, OutlineAuraOffset) == 0x228, "MonoEffectPluginAuraOutline.OutlineAuraOffset offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, AuraColor1) == 0x22C, "MonoEffectPluginAuraOutline.AuraColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, AuraColor2) == 0x23C, "MonoEffectPluginAuraOutline.AuraColor2 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, AuraNoise_ST) == 0x24C, "MonoEffectPluginAuraOutline.AuraNoise_ST offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, DisStep) == 0x25C, "MonoEffectPluginAuraOutline.DisStep offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, Smooth) == 0x26C, "MonoEffectPluginAuraOutline.Smooth offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, AuraSpeed) == 0x27C, "MonoEffectPluginAuraOutline.AuraSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, Aurafresnel) == 0x28C, "MonoEffectPluginAuraOutline.Aurafresnel offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, PartsSelection) == 0x29C, "MonoEffectPluginAuraOutline.PartsSelection offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, HideCharaParts) == 0x29D, "MonoEffectPluginAuraOutline.HideCharaParts offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID0) == 0x29E, "MonoEffectPluginAuraOutline.ShowID0 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID1) == 0x29F, "MonoEffectPluginAuraOutline.ShowID1 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID2) == 0x2A0, "MonoEffectPluginAuraOutline.ShowID2 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID3) == 0x2A1, "MonoEffectPluginAuraOutline.ShowID3 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID4) == 0x2A2, "MonoEffectPluginAuraOutline.ShowID4 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID5) == 0x2A3, "MonoEffectPluginAuraOutline.ShowID5 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID6) == 0x2A4, "MonoEffectPluginAuraOutline.ShowID6 offset mismatch");
static_assert(offsetof(MonoEffectPluginAuraOutline, ShowID7) == 0x2A5, "MonoEffectPluginAuraOutline.ShowID7 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
