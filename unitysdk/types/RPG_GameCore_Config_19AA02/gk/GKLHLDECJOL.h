#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/he/HealFormulaType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define GKLHLDECJOL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEBC010)
#define GKLHLDECJOL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEBBF40)
#define GKLHLDECJOL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEBC0C0)

namespace offsets {
struct GKLHLDECJOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25280u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MDFKCMGPPDM = 0x18u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x20u;
    static constexpr ::std::size_t kField_AJHHCOHFIFA = 0x28u;
    static constexpr ::std::size_t kField_AIMHHKODFJN = 0x30u;
    static constexpr ::std::size_t kField_EJFFMIDKADF = 0x38u;
    static constexpr ::std::size_t kField_IOJIDFGLBFD = 0x40u;
    static constexpr ::std::size_t kField_LGLBKAAMKDI = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EEBC010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EEBBF40u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1EEBC0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GKLHLDECJOL_TypeDefinitionIndex = 25280u;
#pragma pack(push, 1)
class GKLHLDECJOL : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicFloat* MDFKCMGPPDM; // 0x18
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x20
    ::RPG::GameCore::DynamicFloat* AJHHCOHFIFA; // 0x28
    ::RPG::GameCore::DamageDisplayData* AIMHHKODFJN; // 0x30
    ::RPG::GameCore::TargetEvaluator* EJFFMIDKADF; // 0x38
    ::System::Boolean IOJIDFGLBFD; // 0x40
    ::std::uint8_t _pad_0x41[0x3];
    ::RPG::GameCore::HealFormulaType LGLBKAAMKDI; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EEBC010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHLDECJOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHLDECJOL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::GKLHLDECJOL**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EEBBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::GKLHLDECJOL** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHLDECJOL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GKLHLDECJOL**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHLDECJOL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::GKLHLDECJOL*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1EEBC0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::GKLHLDECJOL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GKLHLDECJOL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::GKLHLDECJOL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GKLHLDECJOL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GKLHLDECJOL) == 0x48, "GKLHLDECJOL size mismatch");
static_assert(offsetof(GKLHLDECJOL, MDFKCMGPPDM) == 0x18, "GKLHLDECJOL.MDFKCMGPPDM offset mismatch");
static_assert(offsetof(GKLHLDECJOL, HILNFHCPEAD) == 0x20, "GKLHLDECJOL.HILNFHCPEAD offset mismatch");
static_assert(offsetof(GKLHLDECJOL, AJHHCOHFIFA) == 0x28, "GKLHLDECJOL.AJHHCOHFIFA offset mismatch");
static_assert(offsetof(GKLHLDECJOL, AIMHHKODFJN) == 0x30, "GKLHLDECJOL.AIMHHKODFJN offset mismatch");
static_assert(offsetof(GKLHLDECJOL, EJFFMIDKADF) == 0x38, "GKLHLDECJOL.EJFFMIDKADF offset mismatch");
static_assert(offsetof(GKLHLDECJOL, IOJIDFGLBFD) == 0x40, "GKLHLDECJOL.IOJIDFGLBFD offset mismatch");
static_assert(offsetof(GKLHLDECJOL, LGLBKAAMKDI) == 0x44, "GKLHLDECJOL.LGLBKAAMKDI offset mismatch");
UNITYSDK_DIAG_POP
