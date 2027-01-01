#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BATTLEREPORTCUSTOMVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F525BE0)
#define RPG_GAMECORE_BATTLEREPORTCUSTOMVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F525A80)

namespace RPG::GameCore {
namespace offsets {
struct BattleReportCustomValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17900u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReportKey = 0x10u;
    static constexpr ::std::size_t kField_DefaultValue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F525BE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F525A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleReportCustomValue_TypeDefinitionIndex = 17900u;
#pragma pack(push, 1)
class BattleReportCustomValue : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* ReportKey; // 0x10
    ::RPG::GameCore::FixPoint DefaultValue; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F525BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEREPORTCUSTOMVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEREPORTCUSTOMVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleReportCustomValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F525A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleReportCustomValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEREPORTCUSTOMVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleReportCustomValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEREPORTCUSTOMVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleReportCustomValue) == 0x20, "BattleReportCustomValue size mismatch");
static_assert(offsetof(BattleReportCustomValue, ReportKey) == 0x10, "BattleReportCustomValue.ReportKey offset mismatch");
static_assert(offsetof(BattleReportCustomValue, DefaultValue) == 0x18, "BattleReportCustomValue.DefaultValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
