#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/MoveOffsetCoordType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBattleAnimMoveOption.h"

#define FPOFOJLALIE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EE77E40)
#define FPOFOJLALIE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EE777E0)

namespace offsets {
struct FPOFOJLALIE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25194u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HODCCEFFCEJ = 0x10u;
    static constexpr ::std::size_t kField_FMHMAHCNDGB = 0x18u;
    static constexpr ::std::size_t kField_DLOECBHBAGB = 0x20u;
    static constexpr ::std::size_t kField_NNNAGHMNFKB = 0x28u;
    static constexpr ::std::size_t kField_HILNFHCPEAD = 0x30u;
    static constexpr ::std::size_t kField_GHFFPEIHHKG = 0x38u;
    static constexpr ::std::size_t kField_GJOLEJOOEIG = 0x40u;
    static constexpr ::std::size_t kField_NALEDFKPFLD = 0x48u;
    static constexpr ::std::size_t kField_GBIOGILHAHO = 0x50u;
    static constexpr ::std::size_t kField_KJIOHLANNHA = 0x58u;
    static constexpr ::std::size_t kField_EKOHAKKJLFL = 0x60u;
    static constexpr ::std::size_t kField_ALEGIFEHGLH = 0x68u;
    static constexpr ::std::size_t kField_OLFKAMLFJLH = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EE77E40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1EE777E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FPOFOJLALIE_TypeDefinitionIndex = 25194u;
#pragma pack(push, 1)
class FPOFOJLALIE : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::DynamicFloat* HODCCEFFCEJ; // 0x10
    ::RPG::GameCore::DynamicFloat* FMHMAHCNDGB; // 0x18
    ::RPG::GameCore::DynamicFloat* DLOECBHBAGB; // 0x20
    ::RPG::GameCore::DynamicFloat* NNNAGHMNFKB; // 0x28
    ::RPG::GameCore::TargetEvaluator* HILNFHCPEAD; // 0x30
    ::RPG::GameCore::DynamicFloat* GHFFPEIHHKG; // 0x38
    ::RPG::GameCore::DynamicFloat* GJOLEJOOEIG; // 0x40
    ::RPG::GameCore::DynamicFloat* NALEDFKPFLD; // 0x48
    ::System::String* GBIOGILHAHO; // 0x50
    ::RPG::GameCore::DynamicFloat* KJIOHLANNHA; // 0x58
    ::RPG::GameCore::DynamicFloat* EKOHAKKJLFL; // 0x60
    ::RPG::GameCore::RtBattleAnimMoveOption ALEGIFEHGLH; // 0x68
    ::RPG::GameCore::MoveOffsetCoordType OLFKAMLFJLH; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EE77E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPOFOJLALIE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPOFOJLALIE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::FPOFOJLALIE**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1EE777E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::FPOFOJLALIE** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FPOFOJLALIE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::FPOFOJLALIE**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FPOFOJLALIE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FPOFOJLALIE) == 0x70, "FPOFOJLALIE size mismatch");
static_assert(offsetof(FPOFOJLALIE, HODCCEFFCEJ) == 0x10, "FPOFOJLALIE.HODCCEFFCEJ offset mismatch");
static_assert(offsetof(FPOFOJLALIE, FMHMAHCNDGB) == 0x18, "FPOFOJLALIE.FMHMAHCNDGB offset mismatch");
static_assert(offsetof(FPOFOJLALIE, DLOECBHBAGB) == 0x20, "FPOFOJLALIE.DLOECBHBAGB offset mismatch");
static_assert(offsetof(FPOFOJLALIE, NNNAGHMNFKB) == 0x28, "FPOFOJLALIE.NNNAGHMNFKB offset mismatch");
static_assert(offsetof(FPOFOJLALIE, HILNFHCPEAD) == 0x30, "FPOFOJLALIE.HILNFHCPEAD offset mismatch");
static_assert(offsetof(FPOFOJLALIE, GHFFPEIHHKG) == 0x38, "FPOFOJLALIE.GHFFPEIHHKG offset mismatch");
static_assert(offsetof(FPOFOJLALIE, GJOLEJOOEIG) == 0x40, "FPOFOJLALIE.GJOLEJOOEIG offset mismatch");
static_assert(offsetof(FPOFOJLALIE, NALEDFKPFLD) == 0x48, "FPOFOJLALIE.NALEDFKPFLD offset mismatch");
static_assert(offsetof(FPOFOJLALIE, GBIOGILHAHO) == 0x50, "FPOFOJLALIE.GBIOGILHAHO offset mismatch");
static_assert(offsetof(FPOFOJLALIE, KJIOHLANNHA) == 0x58, "FPOFOJLALIE.KJIOHLANNHA offset mismatch");
static_assert(offsetof(FPOFOJLALIE, EKOHAKKJLFL) == 0x60, "FPOFOJLALIE.EKOHAKKJLFL offset mismatch");
static_assert(offsetof(FPOFOJLALIE, ALEGIFEHGLH) == 0x68, "FPOFOJLALIE.ALEGIFEHGLH offset mismatch");
static_assert(offsetof(FPOFOJLALIE, OLFKAMLFJLH) == 0x6C, "FPOFOJLALIE.OLFKAMLFJLH offset mismatch");
UNITYSDK_DIAG_POP
