#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattlePerformActorCreateType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEPERFORMCREATEACTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F523540)
#define RPG_GAMECORE_BATTLEPERFORMCREATEACTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F523230)

namespace RPG::GameCore {
namespace offsets {
struct BattlePerformCreateActor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24482u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_StageInitKey = 0x18u;
    static constexpr ::std::size_t kField_CharacterType = 0x20u;
    static constexpr ::std::size_t kField_CharacterID = 0x24u;
    static constexpr ::std::size_t kField_UsePlayableGraphEmo = 0x28u;
    static constexpr ::std::size_t kField_OverridePrefab = 0x29u;
    static constexpr ::std::size_t kField_ModelPath = 0x30u;
    static constexpr ::std::size_t kField_JsonPath = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F523540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F523230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePerformCreateActor_TypeDefinitionIndex = 24482u;
#pragma pack(push, 1)
class BattlePerformCreateActor : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UniqueName; // 0x10
    ::System::String* StageInitKey; // 0x18
    ::RPG::GameCore::BattlePerformActorCreateType CharacterType; // 0x20
    ::System::UInt32 CharacterID; // 0x24
    ::System::Boolean UsePlayableGraphEmo; // 0x28
    ::System::Boolean OverridePrefab; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::System::String* ModelPath; // 0x30
    ::System::String* JsonPath; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F523540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMCREATEACTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMCREATEACTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformCreateActor**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F523230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePerformCreateActor** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMCREATEACTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformCreateActor**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMCREATEACTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePerformCreateActor) == 0x40, "BattlePerformCreateActor size mismatch");
static_assert(offsetof(BattlePerformCreateActor, UniqueName) == 0x10, "BattlePerformCreateActor.UniqueName offset mismatch");
static_assert(offsetof(BattlePerformCreateActor, StageInitKey) == 0x18, "BattlePerformCreateActor.StageInitKey offset mismatch");
static_assert(offsetof(BattlePerformCreateActor, CharacterType) == 0x20, "BattlePerformCreateActor.CharacterType offset mismatch");
static_assert(offsetof(BattlePerformCreateActor, CharacterID) == 0x24, "BattlePerformCreateActor.CharacterID offset mismatch");
static_assert(offsetof(BattlePerformCreateActor, UsePlayableGraphEmo) == 0x28, "BattlePerformCreateActor.UsePlayableGraphEmo offset mismatch");
static_assert(offsetof(BattlePerformCreateActor, OverridePrefab) == 0x29, "BattlePerformCreateActor.OverridePrefab offset mismatch");
static_assert(offsetof(BattlePerformCreateActor, ModelPath) == 0x30, "BattlePerformCreateActor.ModelPath offset mismatch");
static_assert(offsetof(BattlePerformCreateActor, JsonPath) == 0x38, "BattlePerformCreateActor.JsonPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
