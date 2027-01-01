#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GFNEIHJFCEK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE9A7F0)
#define GFNEIHJFCEK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE9A7C0)
#define GFNEIHJFCEK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EE9A800)

namespace offsets {
struct GFNEIHJFCEK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24202u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNBLBDLALGE = 0x18u;
    static constexpr ::std::size_t kField_KKHMOJLEPFP = 0x20u;
    static constexpr ::std::size_t kField_ADGJCGAHHJG = 0x28u;
    static constexpr ::std::size_t kField_ECNKCCNJNPJ = 0x30u;
    static constexpr ::std::size_t kField_JGNLDDCGADA = 0x38u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x40u;
    static constexpr ::std::size_t kField_HHBJNOFIPBF = 0x48u;
    static constexpr ::std::size_t kField_ENNJNFLANBI = 0x50u;
    static constexpr ::std::size_t kField_FPIJPODLMJH = 0x51u;
    static constexpr ::std::size_t kField_BIADECNNCJA = 0x52u;
    static constexpr ::std::size_t kField_OMDDHOJDHKH = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE9A7F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE9A7C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EE9A800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GFNEIHJFCEK_TypeDefinitionIndex = 24202u;
#pragma pack(push, 1)
class GFNEIHJFCEK : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* JNBLBDLALGE; // 0x18
    ::RPG::GameCore::DynamicFloat* KKHMOJLEPFP; // 0x20
    ::RPG::GameCore::DynamicFloat* ADGJCGAHHJG; // 0x28
    ::System::String* ECNKCCNJNPJ; // 0x30
    ::RPG::GameCore::DynamicFloat* JGNLDDCGADA; // 0x38
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x40
    ::RPG::GameCore::DynamicFloat* HHBJNOFIPBF; // 0x48
    ::System::Boolean ENNJNFLANBI; // 0x50
    ::System::Boolean FPIJPODLMJH; // 0x51
    ::System::Boolean BIADECNNCJA; // 0x52
    ::std::uint8_t _pad_0x53[0x1];
    ::RPG::MVector3 OMDDHOJDHKH; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE9A7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNEIHJFCEK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNEIHJFCEK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GFNEIHJFCEK**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE9A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GFNEIHJFCEK** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNEIHJFCEK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GFNEIHJFCEK**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNEIHJFCEK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GFNEIHJFCEK*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EE9A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GFNEIHJFCEK* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GFNEIHJFCEK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GFNEIHJFCEK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GFNEIHJFCEK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GFNEIHJFCEK) == 0x60, "GFNEIHJFCEK size mismatch");
static_assert(offsetof(GFNEIHJFCEK, JNBLBDLALGE) == 0x18, "GFNEIHJFCEK.JNBLBDLALGE offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, KKHMOJLEPFP) == 0x20, "GFNEIHJFCEK.KKHMOJLEPFP offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, ADGJCGAHHJG) == 0x28, "GFNEIHJFCEK.ADGJCGAHHJG offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, ECNKCCNJNPJ) == 0x30, "GFNEIHJFCEK.ECNKCCNJNPJ offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, JGNLDDCGADA) == 0x38, "GFNEIHJFCEK.JGNLDDCGADA offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, HILNFHCPEAD) == 0x40, "GFNEIHJFCEK.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, HHBJNOFIPBF) == 0x48, "GFNEIHJFCEK.HHBJNOFIPBF offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, ENNJNFLANBI) == 0x50, "GFNEIHJFCEK.ENNJNFLANBI offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, FPIJPODLMJH) == 0x51, "GFNEIHJFCEK.FPIJPODLMJH offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, BIADECNNCJA) == 0x52, "GFNEIHJFCEK.BIADECNNCJA offset mismatch");
static_assert(offsetof(GFNEIHJFCEK, OMDDHOJDHKH) == 0x54, "GFNEIHJFCEK.OMDDHOJDHKH offset mismatch");
UNITYSDK_DIAG_POP
