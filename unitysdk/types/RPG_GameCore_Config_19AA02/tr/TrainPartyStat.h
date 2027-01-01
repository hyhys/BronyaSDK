#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tr/TrainPartyStatType.h"

#define RPG_GAMECORE_TRAINPARTYSTAT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF2700)
#define RPG_GAMECORE_TRAINPARTYSTAT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FCF25A0)

namespace RPG::GameCore {
namespace offsets {
struct TrainPartyStat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10937u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StatType = 0x10u;
    static constexpr ::std::size_t kField_UpdateValue = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF2700u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FCF25A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyStat_TypeDefinitionIndex = 10937u;
#pragma pack(push, 1)
class TrainPartyStat : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::TrainPartyStatType StatType; // 0x10
    ::System::Int32 UpdateValue; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF2700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSTAT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSTAT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyStat**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FCF25A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::TrainPartyStat** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAINPARTYSTAT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TrainPartyStat**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAINPARTYSTAT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyStat) == 0x18, "TrainPartyStat size mismatch");
static_assert(offsetof(TrainPartyStat, StatType) == 0x10, "TrainPartyStat.StatType offset mismatch");
static_assert(offsetof(TrainPartyStat, UpdateValue) == 0x14, "TrainPartyStat.UpdateValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
