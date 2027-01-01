#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define BMLOBBDPFCO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA0C300)
#define BMLOBBDPFCO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA0C2A0)
#define BMLOBBDPFCO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA0C340)

namespace offsets {
struct BMLOBBDPFCO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24757u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x18u;
    static constexpr ::std::size_t kField_OFBPKCNCGFG = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_GFNAPNFFGPJ = 0x30u;
    static constexpr ::std::size_t kField_EKGDOELGLFK = 0x38u;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x39u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA0C300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA0C2A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA0C340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BMLOBBDPFCO_TypeDefinitionIndex = 24757u;
#pragma pack(push, 1)
class BMLOBBDPFCO : public ::RPG::GameCore::TaskConfig {
public:
    ::NILMOLIGDGM* EABKOHGCHFP; // 0x18
    ::RPG::GameCore::DynamicFloat* OFBPKCNCGFG; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::System::String* GFNAPNFFGPJ; // 0x30
    ::System::Boolean EKGDOELGLFK; // 0x38
    ::System::Boolean CAGCHKJHMPD; // 0x39
    ::std::uint8_t _tail_pad_0x3A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA0C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLOBBDPFCO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLOBBDPFCO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BMLOBBDPFCO**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA0C2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BMLOBBDPFCO** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLOBBDPFCO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BMLOBBDPFCO**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLOBBDPFCO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::BMLOBBDPFCO*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA0C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::BMLOBBDPFCO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BMLOBBDPFCO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BMLOBBDPFCO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BMLOBBDPFCO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BMLOBBDPFCO) == 0x40, "BMLOBBDPFCO size mismatch");
static_assert(offsetof(BMLOBBDPFCO, EABKOHGCHFP) == 0x18, "BMLOBBDPFCO.EABKOHGCHFP offset mismatch");
static_assert(offsetof(BMLOBBDPFCO, OFBPKCNCGFG) == 0x20, "BMLOBBDPFCO.OFBPKCNCGFG offset mismatch");
static_assert(offsetof(BMLOBBDPFCO, HILNFHCPEAD) == 0x28, "BMLOBBDPFCO.HILNFHCPEAD offset mismatch");
static_assert(offsetof(BMLOBBDPFCO, GFNAPNFFGPJ) == 0x30, "BMLOBBDPFCO.GFNAPNFFGPJ offset mismatch");
static_assert(offsetof(BMLOBBDPFCO, EKGDOELGLFK) == 0x38, "BMLOBBDPFCO.EKGDOELGLFK offset mismatch");
static_assert(offsetof(BMLOBBDPFCO, CAGCHKJHMPD) == 0x39, "BMLOBBDPFCO.CAGCHKJHMPD offset mismatch");
UNITYSDK_DIAG_POP
