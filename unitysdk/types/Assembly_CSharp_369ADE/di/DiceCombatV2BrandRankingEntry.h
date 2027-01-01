#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0xDF04090)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_GET_PERCENT_OFFSET UNITYSDK_OFFSET(0xDF039C0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_SET_PERCENT_OFFSET UNITYSDK_OFFSET(0xDF039D0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_HHADJHHHPHE_OFFSET UNITYSDK_OFFSET(0xDF039E0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_BIBHAKPJGEE_OFFSET UNITYSDK_OFFSET(0xDF03BE0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_LKGLDIJPMAI_OFFSET UNITYSDK_OFFSET(0xDF03DC0)
#define RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_MNMENALBNEE_OFFSET UNITYSDK_OFFSET(0xDF03F00)

namespace RPG::Client::DiceCombat {
namespace offsets {
struct DiceCombatV2BrandRankingEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79776u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RankText = 0x18u;
    static constexpr ::std::size_t kField_m_RankSlider = 0x20u;
    static constexpr ::std::size_t kField_m_RankHorizontalSlider = 0x28u;
    static constexpr ::std::size_t kField_m_RankSliderAnimation = 0x30u;
    static constexpr ::std::size_t kField_m_PercentText = 0x38u;
    static constexpr ::std::size_t kField_m_PercentSlider = 0x40u;
    static constexpr ::std::size_t kField_m_Percent_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_OAIEBAKJKIG = 0x4Cu;
    static constexpr ::std::size_t kField_DLDPAGEBIKA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF04090u;
    static constexpr ::std::uintptr_t kRva_get_Percent = 0xDF039C0u;
    static constexpr ::std::uintptr_t kRva_set_Percent = 0xDF039D0u;
    static constexpr ::std::uintptr_t kRva_HHADJHHHPHE = 0xDF039E0u;
    static constexpr ::std::uintptr_t kRva_BIBHAKPJGEE = 0xDF03BE0u;
    static constexpr ::std::uintptr_t kRva_LKGLDIJPMAI = 0xDF03DC0u;
    static constexpr ::std::uintptr_t kRva_MNMENALBNEE = 0xDF03F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatV2BrandRankingEntry_TypeDefinitionIndex = 79776u;
#pragma pack(push, 1)
class DiceCombatV2BrandRankingEntry : public ::UnityEngine::MonoBehaviour {
public:
    ::RPG::Client::LocalizedText* m_RankText; // 0x18
    ::UnityEngine::UI::Slider* m_RankSlider; // 0x20
    ::UnityEngine::UI::Slider* m_RankHorizontalSlider; // 0x28
    ::RPG::Client::UIValueChangeAnimation* m_RankSliderAnimation; // 0x30
    ::RPG::Client::LocalizedText* m_PercentText; // 0x38
    ::UnityEngine::UI::Slider* m_PercentSlider; // 0x40
    ::System::Single m_Percent_k_u_BackingField; // 0x48
    ::System::Int32 OAIEBAKJKIG; // 0x4C
    ::System::Boolean DLDPAGEBIKA; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF04090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Percent = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Percent { static constexpr ::std::uintptr_t rva = 0xDF039C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Percent"; using Fn = Fn_get_Percent; };
    ::System::Single get_Percent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_GET_PERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_GET_PERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Percent = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Percent { static constexpr ::std::uintptr_t rva = 0xDF039D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Percent"; using Fn = Fn_set_Percent; };
    ::System::Void set_Percent(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_SET_PERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_SET_PERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HHADJHHHPHE = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_HHADJHHHPHE { static constexpr ::std::uintptr_t rva = 0xDF039E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HHADJHHHPHE"; using Fn = Fn_HHADJHHHPHE; };
    ::System::Void HHADJHHHPHE(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_HHADJHHHPHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_HHADJHHHPHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIBHAKPJGEE = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIBHAKPJGEE { static constexpr ::std::uintptr_t rva = 0xDF03BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIBHAKPJGEE"; using Fn = Fn_BIBHAKPJGEE; };
    ::System::Void BIBHAKPJGEE(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_BIBHAKPJGEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_BIBHAKPJGEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LKGLDIJPMAI = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LKGLDIJPMAI { static constexpr ::std::uintptr_t rva = 0xDF03DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKGLDIJPMAI"; using Fn = Fn_LKGLDIJPMAI; };
    ::System::Void LKGLDIJPMAI(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_LKGLDIJPMAI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_LKGLDIJPMAI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MNMENALBNEE = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_MNMENALBNEE { static constexpr ::std::uintptr_t rva = 0xDF03F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNMENALBNEE"; using Fn = Fn_MNMENALBNEE; };
    ::System::Void MNMENALBNEE(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_MNMENALBNEE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICECOMBAT_DICECOMBATV2BRANDRANKINGENTRY_MNMENALBNEE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatV2BrandRankingEntry) == 0x58, "DiceCombatV2BrandRankingEntry size mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, m_RankText) == 0x18, "DiceCombatV2BrandRankingEntry.m_RankText offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, m_RankSlider) == 0x20, "DiceCombatV2BrandRankingEntry.m_RankSlider offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, m_RankHorizontalSlider) == 0x28, "DiceCombatV2BrandRankingEntry.m_RankHorizontalSlider offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, m_RankSliderAnimation) == 0x30, "DiceCombatV2BrandRankingEntry.m_RankSliderAnimation offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, m_PercentText) == 0x38, "DiceCombatV2BrandRankingEntry.m_PercentText offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, m_PercentSlider) == 0x40, "DiceCombatV2BrandRankingEntry.m_PercentSlider offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, m_Percent_k_u_BackingField) == 0x48, "DiceCombatV2BrandRankingEntry.m_Percent_k_u_BackingField offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, OAIEBAKJKIG) == 0x4C, "DiceCombatV2BrandRankingEntry.OAIEBAKJKIG offset mismatch");
static_assert(offsetof(DiceCombatV2BrandRankingEntry, DLDPAGEBIKA) == 0x50, "DiceCombatV2BrandRankingEntry.DLDPAGEBIKA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceCombat
