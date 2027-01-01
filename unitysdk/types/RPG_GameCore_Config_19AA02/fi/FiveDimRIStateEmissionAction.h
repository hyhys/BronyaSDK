#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mc/MColor.h"

#define RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F775BC0)
#define RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F775B90)
#define RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F775BD0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimRIStateEmissionAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19476u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_EmissionColor = 0x14u;
    static constexpr ::std::size_t kField_IntensityFrom = 0x24u;
    static constexpr ::std::size_t kField_IntensityTo = 0x28u;
    static constexpr ::std::size_t kField_Interval = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F775BC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F775B90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F775BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRIStateEmissionAction_TypeDefinitionIndex = 19476u;
#pragma pack(push, 1)
class FiveDimRIStateEmissionAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::MColor EmissionColor; // 0x14
    ::System::Single IntensityFrom; // 0x24
    ::System::Single IntensityTo; // 0x28
    ::System::Single Interval; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F775BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRIStateEmissionAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F775B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimRIStateEmissionAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRIStateEmissionAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRIStateEmissionAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F775BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimRIStateEmissionAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimRIStateEmissionAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMRISTATEEMISSIONACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRIStateEmissionAction) == 0x30, "FiveDimRIStateEmissionAction size mismatch");
static_assert(offsetof(FiveDimRIStateEmissionAction, Enable) == 0x10, "FiveDimRIStateEmissionAction.Enable offset mismatch");
static_assert(offsetof(FiveDimRIStateEmissionAction, EmissionColor) == 0x14, "FiveDimRIStateEmissionAction.EmissionColor offset mismatch");
static_assert(offsetof(FiveDimRIStateEmissionAction, IntensityFrom) == 0x24, "FiveDimRIStateEmissionAction.IntensityFrom offset mismatch");
static_assert(offsetof(FiveDimRIStateEmissionAction, IntensityTo) == 0x28, "FiveDimRIStateEmissionAction.IntensityTo offset mismatch");
static_assert(offsetof(FiveDimRIStateEmissionAction, Interval) == 0x2C, "FiveDimRIStateEmissionAction.Interval offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
