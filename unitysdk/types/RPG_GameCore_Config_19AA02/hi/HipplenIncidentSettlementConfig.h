#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F85AE10)
#define RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F859E30)
#define RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F85AFE0)

namespace RPG::GameCore {
namespace offsets {
struct HipplenIncidentSettlementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17583u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ID = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_DialogID = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F85AE10u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F859E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F85AFE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenIncidentSettlementConfig_TypeDefinitionIndex = 17583u;
#pragma pack(push, 1)
class HipplenIncidentSettlementConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 ID; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* ImagePath; // 0x18
    ::System::UInt32 DialogID; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F85AE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentSettlementConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F859E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentSettlementConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentSettlementConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentSettlementConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F85AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentSettlementConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentSettlementConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTSETTLEMENTCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenIncidentSettlementConfig) == 0x28, "HipplenIncidentSettlementConfig size mismatch");
static_assert(offsetof(HipplenIncidentSettlementConfig, ID) == 0x10, "HipplenIncidentSettlementConfig.ID offset mismatch");
static_assert(offsetof(HipplenIncidentSettlementConfig, ImagePath) == 0x18, "HipplenIncidentSettlementConfig.ImagePath offset mismatch");
static_assert(offsetof(HipplenIncidentSettlementConfig, DialogID) == 0x20, "HipplenIncidentSettlementConfig.DialogID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
