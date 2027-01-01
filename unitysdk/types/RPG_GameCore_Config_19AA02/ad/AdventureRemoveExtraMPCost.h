#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4876C0)
#define RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F487690)
#define RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4876D0)

namespace RPG::GameCore {
namespace offsets {
struct AdventureRemoveExtraMPCost_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22843u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SkillIndex = 0x18u;
    static constexpr ::std::size_t kField_ExtraCost = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4876C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F487690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4876D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureRemoveExtraMPCost_TypeDefinitionIndex = 22843u;
#pragma pack(push, 1)
class AdventureRemoveExtraMPCost : public ::RPG::GameCore::TaskConfig {
public:
    ::System::UInt32 SkillIndex; // 0x18
    ::System::UInt32 ExtraCost; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4876C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRemoveExtraMPCost**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F487690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureRemoveExtraMPCost** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRemoveExtraMPCost**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRemoveExtraMPCost*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4876D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::AdventureRemoveExtraMPCost* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AdventureRemoveExtraMPCost*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ADVENTUREREMOVEEXTRAMPCOST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureRemoveExtraMPCost) == 0x20, "AdventureRemoveExtraMPCost size mismatch");
static_assert(offsetof(AdventureRemoveExtraMPCost, SkillIndex) == 0x18, "AdventureRemoveExtraMPCost.SkillIndex offset mismatch");
static_assert(offsetof(AdventureRemoveExtraMPCost, ExtraCost) == 0x1C, "AdventureRemoveExtraMPCost.ExtraCost offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
