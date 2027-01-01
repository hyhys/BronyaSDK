#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenIncidentSettlementConfig.h"

#define RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85ABF0)
#define RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F85ABA0)
#define RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F85AC00)

namespace RPG::GameCore {
namespace offsets {
struct HipplenIncidentRandomSettlementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17584u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Weight = 0x28u;
    static constexpr ::std::size_t kField_Ratio = 0x2Cu;
    static constexpr ::std::size_t kField_IsSuccess = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85ABF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F85ABA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F85AC00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenIncidentRandomSettlementConfig_TypeDefinitionIndex = 17584u;
#pragma pack(push, 1)
class HipplenIncidentRandomSettlementConfig : public ::RPG::GameCore::HipplenIncidentSettlementConfig {
public:
    ::System::UInt32 Weight; // 0x28
    ::System::UInt32 Ratio; // 0x2C
    ::System::Boolean IsSuccess; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F85ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F85AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentRandomSettlementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTRANDOMSETTLEMENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenIncidentRandomSettlementConfig) == 0x38, "HipplenIncidentRandomSettlementConfig size mismatch");
static_assert(offsetof(HipplenIncidentRandomSettlementConfig, Weight) == 0x28, "HipplenIncidentRandomSettlementConfig.Weight offset mismatch");
static_assert(offsetof(HipplenIncidentRandomSettlementConfig, Ratio) == 0x2C, "HipplenIncidentRandomSettlementConfig.Ratio offset mismatch");
static_assert(offsetof(HipplenIncidentRandomSettlementConfig, IsSuccess) == 0x30, "HipplenIncidentRandomSettlementConfig.IsSuccess offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
