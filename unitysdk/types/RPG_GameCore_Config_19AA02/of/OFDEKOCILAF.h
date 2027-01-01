#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityTypeMask.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtStackSkillTargetRedirectPhase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTypeMask.h"

#define OFDEKOCILAF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3035A0)
#define OFDEKOCILAF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F303550)
#define OFDEKOCILAF_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3035C0)
#define OFDEKOCILAF_LJACLBNEEEB_OFFSET UNITYSDK_OFFSET(0x1F3038A0)
#define OFDEKOCILAF_EOJLPDGNHEK_OFFSET UNITYSDK_OFFSET(0x1F3038F0)

namespace offsets {
struct OFDEKOCILAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25344u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IBHNJCENMPL = 0x20u;
    static constexpr ::std::size_t kField_PCBEIEAONIF = 0x28u;
    static constexpr ::std::size_t kField_OBMPNGFPNMG = 0x30u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x34u;
    static constexpr ::std::size_t kField_IFDLJDHLPJM = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3035A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F303550u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3035C0u;
    static constexpr ::std::uintptr_t kRva_LJACLBNEEEB = 0x1F3038A0u;
    static constexpr ::std::uintptr_t kRva_EOJLPDGNHEK = 0x1F3038F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OFDEKOCILAF_TypeDefinitionIndex = 25344u;
#pragma pack(push, 1)
class OFDEKOCILAF : public ::RPG::GameCore::PredicateConfig {
public:
    ::RPG::GameCore::TargetEvaluator* IBHNJCENMPL; // 0x20
    ::RPG::GameCore::EntityTypeMask PCBEIEAONIF; // 0x28
    ::RPG::GameCore::TeamTypeMask OBMPNGFPNMG; // 0x30
    ::std::uint8_t _pad_0x32[0x2];
    ::System::Int32 NALMBOOCCIN; // 0x34
    ::RPG::GameCore::RtStackSkillTargetRedirectPhase IFDLJDHLPJM; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3035A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDEKOCILAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDEKOCILAF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OFDEKOCILAF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F303550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OFDEKOCILAF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDEKOCILAF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OFDEKOCILAF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDEKOCILAF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::OFDEKOCILAF*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3035C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::OFDEKOCILAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDEKOCILAF_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OFDEKOCILAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDEKOCILAF_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LJACLBNEEEB = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OFDEKOCILAF**, const ::MethodInfo*);
    struct Hook_LJACLBNEEEB { static constexpr ::std::uintptr_t rva = 0x1F3038A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJACLBNEEEB"; using Fn = Fn_LJACLBNEEEB; };
    static ::System::Void LJACLBNEEEB(::SimpleJSON::JSONNode* a1, ::OFDEKOCILAF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDEKOCILAF_LJACLBNEEEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OFDEKOCILAF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDEKOCILAF_LJACLBNEEEB_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EOJLPDGNHEK = ::System::Void (*)(::SimpleJSON::JSONNode*, ::OFDEKOCILAF*, const ::MethodInfo*);
    struct Hook_EOJLPDGNHEK { static constexpr ::std::uintptr_t rva = 0x1F3038F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EOJLPDGNHEK"; using Fn = Fn_EOJLPDGNHEK; };
    static ::System::Void EOJLPDGNHEK(::SimpleJSON::JSONNode* a1, ::OFDEKOCILAF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OFDEKOCILAF_EOJLPDGNHEK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::SimpleJSON::JSONNode*, ::OFDEKOCILAF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OFDEKOCILAF_EOJLPDGNHEK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OFDEKOCILAF) == 0x40, "OFDEKOCILAF size mismatch");
static_assert(offsetof(OFDEKOCILAF, IBHNJCENMPL) == 0x20, "OFDEKOCILAF.IBHNJCENMPL offset mismatch");
static_assert(offsetof(OFDEKOCILAF, PCBEIEAONIF) == 0x28, "OFDEKOCILAF.PCBEIEAONIF offset mismatch");
static_assert(offsetof(OFDEKOCILAF, OBMPNGFPNMG) == 0x30, "OFDEKOCILAF.OBMPNGFPNMG offset mismatch");
static_assert(offsetof(OFDEKOCILAF, NALMBOOCCIN) == 0x34, "OFDEKOCILAF.NALMBOOCCIN offset mismatch");
static_assert(offsetof(OFDEKOCILAF, IFDLJDHLPJM) == 0x38, "OFDEKOCILAF.IFDLJDHLPJM offset mismatch");
UNITYSDK_DIAG_POP
