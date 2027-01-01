#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BaseLittleGameAbilityTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3D9860)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F3D9830)
#define RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F3D9870)

namespace RPG::Client {
namespace offsets {
struct RoadRashGameModifier_AbilityMaxUsableCount_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 10601u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AbilityName = 0x18u;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3D9860u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F3D9830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F3D9870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RoadRashGameModifier_AbilityMaxUsableCount_TypeDefinitionIndex = 10601u;
#pragma pack(push, 1)
class RoadRashGameModifier_AbilityMaxUsableCount : public ::RPG::GameCore::BaseLittleGameAbilityTaskConfig {
public:
    ::System::String* AbilityName; // 0x18
    ::RPG::GameCore::FixPoint Value; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3D9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F3D9830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F3D9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::Client::RoadRashGameModifier_AbilityMaxUsableCount*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROADRASHGAMEMODIFIER_ABILITYMAXUSABLECOUNT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RoadRashGameModifier_AbilityMaxUsableCount) == 0x28, "RoadRashGameModifier_AbilityMaxUsableCount size mismatch");
static_assert(offsetof(RoadRashGameModifier_AbilityMaxUsableCount, AbilityName) == 0x18, "RoadRashGameModifier_AbilityMaxUsableCount.AbilityName offset mismatch");
static_assert(offsetof(RoadRashGameModifier_AbilityMaxUsableCount, Value) == 0x20, "RoadRashGameModifier_AbilityMaxUsableCount.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
