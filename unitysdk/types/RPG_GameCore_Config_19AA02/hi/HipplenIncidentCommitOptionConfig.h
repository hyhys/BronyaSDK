#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenIncidentOptionConfig.h"

#define RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F859FF0)
#define RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F859FA0)
#define RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F85A000)

namespace RPG::GameCore {
namespace offsets {
struct HipplenIncidentCommitOptionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17592u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Settlement = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F859FF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F859FA0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F85A000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenIncidentCommitOptionConfig_TypeDefinitionIndex = 17592u;
#pragma pack(push, 1)
class HipplenIncidentCommitOptionConfig : public ::RPG::GameCore::HipplenIncidentOptionConfig {
public:
    ::RPG::GameCore::HipplenIncidentSettlementConfig* Settlement; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F859FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentCommitOptionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F859FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentCommitOptionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentCommitOptionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentCommitOptionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F85A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenIncidentCommitOptionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenIncidentCommitOptionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENINCIDENTCOMMITOPTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenIncidentCommitOptionConfig) == 0x20, "HipplenIncidentCommitOptionConfig size mismatch");
static_assert(offsetof(HipplenIncidentCommitOptionConfig, Settlement) == 0x18, "HipplenIncidentCommitOptionConfig.Settlement offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
