#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define MECFAIHLBFM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F1DFD90)
#define MECFAIHLBFM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F1DFD60)
#define MECFAIHLBFM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F1DFDA0)

namespace offsets {
struct MECFAIHLBFM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23156u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGGCOJBIMKH = 0x18u;
    static constexpr ::std::size_t kField_LAEOOOLKFEF = 0x20u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x28u;
    static constexpr ::std::size_t kField_CAJPPBDLFEF = 0x30u;
    static constexpr ::std::size_t kField_PCNMDMDIFKF = 0x38u;
    static constexpr ::std::size_t kField_CNGCNFCJEKL = 0x40u;
    static constexpr ::std::size_t kField_EOPBPNBAHLD = 0x48u;
    static constexpr ::std::size_t kField_BFNDNNPKHHE = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F1DFD90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F1DFD60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F1DFDA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MECFAIHLBFM_TypeDefinitionIndex = 23156u;
#pragma pack(push, 1)
class MECFAIHLBFM : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* BGGCOJBIMKH; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* LAEOOOLKFEF; // 0x20
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* CAJPPBDLFEF; // 0x30
    ::System::String* PCNMDMDIFKF; // 0x38
    ::System::String* CNGCNFCJEKL; // 0x40
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* EOPBPNBAHLD; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* BFNDNNPKHHE; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F1DFD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECFAIHLBFM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECFAIHLBFM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::MECFAIHLBFM**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F1DFD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::MECFAIHLBFM** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECFAIHLBFM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MECFAIHLBFM**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECFAIHLBFM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::MECFAIHLBFM*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F1DFDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::MECFAIHLBFM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MECFAIHLBFM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::MECFAIHLBFM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MECFAIHLBFM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MECFAIHLBFM) == 0x58, "MECFAIHLBFM size mismatch");
static_assert(offsetof(MECFAIHLBFM, BGGCOJBIMKH) == 0x18, "MECFAIHLBFM.BGGCOJBIMKH offset mismatch");
static_assert(offsetof(MECFAIHLBFM, LAEOOOLKFEF) == 0x20, "MECFAIHLBFM.LAEOOOLKFEF offset mismatch");
static_assert(offsetof(MECFAIHLBFM, HILNFHCPEAD) == 0x28, "MECFAIHLBFM.HILNFHCPEAD offset mismatch");
static_assert(offsetof(MECFAIHLBFM, CAJPPBDLFEF) == 0x30, "MECFAIHLBFM.CAJPPBDLFEF offset mismatch");
static_assert(offsetof(MECFAIHLBFM, PCNMDMDIFKF) == 0x38, "MECFAIHLBFM.PCNMDMDIFKF offset mismatch");
static_assert(offsetof(MECFAIHLBFM, CNGCNFCJEKL) == 0x40, "MECFAIHLBFM.CNGCNFCJEKL offset mismatch");
static_assert(offsetof(MECFAIHLBFM, EOPBPNBAHLD) == 0x48, "MECFAIHLBFM.EOPBPNBAHLD offset mismatch");
static_assert(offsetof(MECFAIHLBFM, BFNDNNPKHHE) == 0x50, "MECFAIHLBFM.BFNDNNPKHHE offset mismatch");
UNITYSDK_DIAG_POP
