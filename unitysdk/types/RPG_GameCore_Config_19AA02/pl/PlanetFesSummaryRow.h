#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pl/PlanetFesSummaryNominateType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_PLANETFESSUMMARYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9EF090)
#define RPG_GAMECORE_PLANETFESSUMMARYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9EEE30)

namespace RPG::GameCore {
namespace offsets {
struct PlanetFesSummaryRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12698u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Name = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_TargetNum = 0x24u;
    static constexpr ::std::size_t kField_Description = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9EF090u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9EEE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlanetFesSummaryRow_TypeDefinitionIndex = 12698u;
#pragma pack(push, 1)
class PlanetFesSummaryRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID Name; // 0x10
    ::RPG::GameCore::PlanetFesSummaryNominateType ID; // 0x20
    ::System::UInt32 TargetNum; // 0x24
    ::RPG::Client::TextID Description; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9EF090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESSUMMARYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESSUMMARYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesSummaryRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9EEE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PlanetFesSummaryRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PLANETFESSUMMARYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PlanetFesSummaryRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PLANETFESSUMMARYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlanetFesSummaryRow) == 0x38, "PlanetFesSummaryRow size mismatch");
static_assert(offsetof(PlanetFesSummaryRow, Name) == 0x10, "PlanetFesSummaryRow.Name offset mismatch");
static_assert(offsetof(PlanetFesSummaryRow, ID) == 0x20, "PlanetFesSummaryRow.ID offset mismatch");
static_assert(offsetof(PlanetFesSummaryRow, TargetNum) == 0x24, "PlanetFesSummaryRow.TargetNum offset mismatch");
static_assert(offsetof(PlanetFesSummaryRow, Description) == 0x28, "PlanetFesSummaryRow.Description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
