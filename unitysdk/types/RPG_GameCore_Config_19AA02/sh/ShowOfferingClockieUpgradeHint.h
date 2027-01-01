#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC3B9B0)
#define RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC3B980)
#define RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC3B9C0)

namespace RPG::GameCore {
namespace offsets {
struct ShowOfferingClockieUpgradeHint_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22979u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OfferingTypeID = 0x18u;
    static constexpr ::std::size_t kField_PhaseID = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC3B9B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC3B980u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC3B9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShowOfferingClockieUpgradeHint_TypeDefinitionIndex = 22979u;
#pragma pack(push, 1)
class ShowOfferingClockieUpgradeHint : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 OfferingTypeID; // 0x18
    ::System::UInt32 PhaseID; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC3B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowOfferingClockieUpgradeHint**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC3B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowOfferingClockieUpgradeHint** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowOfferingClockieUpgradeHint**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowOfferingClockieUpgradeHint*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC3B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ShowOfferingClockieUpgradeHint* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ShowOfferingClockieUpgradeHint*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHOWOFFERINGCLOCKIEUPGRADEHINT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShowOfferingClockieUpgradeHint) == 0x20, "ShowOfferingClockieUpgradeHint size mismatch");
static_assert(offsetof(ShowOfferingClockieUpgradeHint, OfferingTypeID) == 0x18, "ShowOfferingClockieUpgradeHint.OfferingTypeID offset mismatch");
static_assert(offsetof(ShowOfferingClockieUpgradeHint, PhaseID) == 0x1C, "ShowOfferingClockieUpgradeHint.PhaseID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
