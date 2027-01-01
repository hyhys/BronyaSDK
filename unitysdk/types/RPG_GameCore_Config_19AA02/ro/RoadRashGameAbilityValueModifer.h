#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/er/ERoadRashGameAbilityValueModifyType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEABILITYVALUEMODIFER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D45E0)
#define RPG_CLIENT_ROADRASHGAMEABILITYVALUEMODIFER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D43E0)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameAbilityValueModifer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10600u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Priority = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::size_t kField_Type = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D45E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D43E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameAbilityValueModifer_TypeDefinitionIndex = 10600u;
#pragma pack(push, 1)
class RoadRashGameAbilityValueModifer : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FixPoint Priority; // 0x10
    ::RPG::GameCore::FixPoint Value; // 0x18
    ::RPG::Client::ERoadRashGameAbilityValueModifyType Type; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D45E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYVALUEMODIFER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYVALUEMODIFER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityValueModifer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameAbilityValueModifer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEABILITYVALUEMODIFER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameAbilityValueModifer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEABILITYVALUEMODIFER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameAbilityValueModifer) == 0x28, "RoadRashGameAbilityValueModifer size mismatch");
static_assert(offsetof(RoadRashGameAbilityValueModifer, Priority) == 0x10, "RoadRashGameAbilityValueModifer.Priority offset mismatch");
static_assert(offsetof(RoadRashGameAbilityValueModifer, Value) == 0x18, "RoadRashGameAbilityValueModifer.Value offset mismatch");
static_assert(offsetof(RoadRashGameAbilityValueModifer, Type) == 0x20, "RoadRashGameAbilityValueModifer.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
