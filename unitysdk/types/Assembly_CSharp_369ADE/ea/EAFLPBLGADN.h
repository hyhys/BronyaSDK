#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAKLLNKNLLD.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define EAFLPBLGADN_CCTOR_OFFSET UNITYSDK_OFFSET(0x14B04EF0)
#define EAFLPBLGADN_DLLADOODLNP_OFFSET UNITYSDK_OFFSET(0x14B03790)
#define EAFLPBLGADN_HPLFBELPGBG_OFFSET UNITYSDK_OFFSET(0x14B03940)
#define EAFLPBLGADN_KDCNDIDBOPB_OFFSET UNITYSDK_OFFSET(0x14B03AD0)
#define EAFLPBLGADN_PACOAACHPGM_OFFSET UNITYSDK_OFFSET(0x14B03C20)
#define EAFLPBLGADN_NIIMKKBBCNE_OFFSET UNITYSDK_OFFSET(0x14B04A80)
#define EAFLPBLGADN_AMDNNEPJFBK_OFFSET UNITYSDK_OFFSET(0x14B04940)
#define EAFLPBLGADN_BKGKNCNHPNK_OFFSET UNITYSDK_OFFSET(0x14B045A0)
#define EAFLPBLGADN_LJNLOIIBPLN_OFFSET UNITYSDK_OFFSET(0x14B04CA0)

namespace offsets {
struct EAFLPBLGADN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56381u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_BOMOHKGJCHP = 0x387E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x14B04EF0u;
    static constexpr ::std::uintptr_t kRva_DLLADOODLNP = 0x14B03790u;
    static constexpr ::std::uintptr_t kRva_HPLFBELPGBG = 0x14B03940u;
    static constexpr ::std::uintptr_t kRva_KDCNDIDBOPB = 0x14B03AD0u;
    static constexpr ::std::uintptr_t kRva_PACOAACHPGM = 0x14B03C20u;
    static constexpr ::std::uintptr_t kRva_NIIMKKBBCNE = 0x14B04A80u;
    static constexpr ::std::uintptr_t kRva_AMDNNEPJFBK = 0x14B04940u;
    static constexpr ::std::uintptr_t kRva_BKGKNCNHPNK = 0x14B045A0u;
    static constexpr ::std::uintptr_t kRva_LJNLOIIBPLN = 0x14B04CA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EAFLPBLGADN_TypeDefinitionIndex = 56381u;
#pragma pack(push, 1)
class EAFLPBLGADN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::GameCore::RtAbilityConfig** StaticGet_BOMOHKGJCHP() noexcept {
        return reinterpret_cast<::RPG::GameCore::RtAbilityConfig**>(::Il2CppClass::GetStaticFieldFromIndex(EAFLPBLGADN_TypeDefinitionIndex, 0x387E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x14B04EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_DLLADOODLNP = ::RPG::GameCore::RtModifierConfig* (*)(::System::String*, ::FGMHNMKDFMA*, const ::MethodInfo*);
    struct Hook_DLLADOODLNP { static constexpr ::std::uintptr_t rva = 0x14B03790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLLADOODLNP"; using Fn = Fn_DLLADOODLNP; };
    static ::RPG::GameCore::RtModifierConfig* DLLADOODLNP(::System::String* a1, ::FGMHNMKDFMA* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_DLLADOODLNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RtModifierConfig* (*)(::System::String*, ::FGMHNMKDFMA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_DLLADOODLNP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HPLFBELPGBG = ::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*);
    struct Hook_HPLFBELPGBG { static constexpr ::std::uintptr_t rva = 0x14B03940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPLFBELPGBG"; using Fn = Fn_HPLFBELPGBG; };
    static ::System::Void HPLFBELPGBG(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_HPLFBELPGBG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_HPLFBELPGBG_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_KDCNDIDBOPB = ::FGMHNMKDFMA* (*)(::BGMKDGACBNI*, const ::MethodInfo*);
    struct Hook_KDCNDIDBOPB { static constexpr ::std::uintptr_t rva = 0x14B03AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCNDIDBOPB"; using Fn = Fn_KDCNDIDBOPB; };
    static ::FGMHNMKDFMA* KDCNDIDBOPB(::BGMKDGACBNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_KDCNDIDBOPB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FGMHNMKDFMA* (*)(::BGMKDGACBNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_KDCNDIDBOPB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PACOAACHPGM = ::NAKLLNKNLLD (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::System::String*, ::RPG::GameCore::RtModifierConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PACOAACHPGM { static constexpr ::std::uintptr_t rva = 0x14B03C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PACOAACHPGM"; using Fn = Fn_PACOAACHPGM; };
    static ::NAKLLNKNLLD PACOAACHPGM(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::RPG::GameCore::FixPoint a3, ::System::String* a4, ::RPG::GameCore::RtModifierConfig* a5, ::RPG::GameCore::FixPoint a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_PACOAACHPGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NAKLLNKNLLD (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::System::String*, ::RPG::GameCore::RtModifierConfig*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_PACOAACHPGM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_NIIMKKBBCNE = ::Il2CppObject* (*)(::BGMKDGACBNI*, const ::MethodInfo*);
    struct Hook_NIIMKKBBCNE { static constexpr ::std::uintptr_t rva = 0x14B04A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIIMKKBBCNE"; using Fn = Fn_NIIMKKBBCNE; };
    static ::Il2CppObject* NIIMKKBBCNE(::BGMKDGACBNI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_NIIMKKBBCNE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::BGMKDGACBNI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_NIIMKKBBCNE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AMDNNEPJFBK = ::System::Boolean (*)(::CBPHAOJJAMH*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*);
    struct Hook_AMDNNEPJFBK { static constexpr ::std::uintptr_t rva = 0x14B04940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMDNNEPJFBK"; using Fn = Fn_AMDNNEPJFBK; };
    static ::System::Boolean AMDNNEPJFBK(::CBPHAOJJAMH* a1, ::RPG::GameCore::EnumStatusType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_AMDNNEPJFBK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CBPHAOJJAMH*, ::RPG::GameCore::EnumStatusType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_AMDNNEPJFBK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BKGKNCNHPNK = ::System::Boolean (*)(::CBPHAOJJAMH*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*);
    struct Hook_BKGKNCNHPNK { static constexpr ::std::uintptr_t rva = 0x14B045A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BKGKNCNHPNK"; using Fn = Fn_BKGKNCNHPNK; };
    static ::System::Boolean BKGKNCNHPNK(::CBPHAOJJAMH* a1, ::RPG::GameCore::GameEntity* a2, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_BKGKNCNHPNK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::CBPHAOJJAMH*, ::RPG::GameCore::GameEntity*, ::Il2CppArray<::RPG::GameCore::RtBehaviorFlag>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_BKGKNCNHPNK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_LJNLOIIBPLN = ::MNBNFBAMKKI* (*)(::BGMKDGACBNI*, ::System::String*, ::Il2CppList<::CFJJFFMMEAF>*, const ::MethodInfo*);
    struct Hook_LJNLOIIBPLN { static constexpr ::std::uintptr_t rva = 0x14B04CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJNLOIIBPLN"; using Fn = Fn_LJNLOIIBPLN; };
    static ::MNBNFBAMKKI* LJNLOIIBPLN(::BGMKDGACBNI* a1, ::System::String* a2, ::Il2CppList<::CFJJFFMMEAF>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EAFLPBLGADN_LJNLOIIBPLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNBNFBAMKKI* (*)(::BGMKDGACBNI*, ::System::String*, ::Il2CppList<::CFJJFFMMEAF>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EAFLPBLGADN_LJNLOIIBPLN_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EAFLPBLGADN) == 0x10, "EAFLPBLGADN size mismatch");
UNITYSDK_DIAG_POP
