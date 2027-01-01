#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattlePerformActorFindType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEPERFORMCAPTUREACTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5230B0)
#define RPG_GAMECORE_BATTLEPERFORMCAPTUREACTOR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F522EF0)

namespace RPG::GameCore {
namespace offsets {
struct BattlePerformCaptureActor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24481u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UniqueName = 0x10u;
    static constexpr ::std::size_t kField_StageInitKey = 0x18u;
    static constexpr ::std::size_t kField_FindType = 0x20u;
    static constexpr ::std::size_t kField_CharacterID = 0x24u;
    static constexpr ::std::size_t kField_EntityType = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5230B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F522EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePerformCaptureActor_TypeDefinitionIndex = 24481u;
#pragma pack(push, 1)
class BattlePerformCaptureActor : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* UniqueName; // 0x10
    ::System::String* StageInitKey; // 0x18
    ::RPG::GameCore::BattlePerformActorFindType FindType; // 0x20
    ::System::UInt32 CharacterID; // 0x24
    ::RPG::GameCore::EntityType EntityType; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5230B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMCAPTUREACTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMCAPTUREACTOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformCaptureActor**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F522EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePerformCaptureActor** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMCAPTUREACTOR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformCaptureActor**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMCAPTUREACTOR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePerformCaptureActor) == 0x30, "BattlePerformCaptureActor size mismatch");
static_assert(offsetof(BattlePerformCaptureActor, UniqueName) == 0x10, "BattlePerformCaptureActor.UniqueName offset mismatch");
static_assert(offsetof(BattlePerformCaptureActor, StageInitKey) == 0x18, "BattlePerformCaptureActor.StageInitKey offset mismatch");
static_assert(offsetof(BattlePerformCaptureActor, FindType) == 0x20, "BattlePerformCaptureActor.FindType offset mismatch");
static_assert(offsetof(BattlePerformCaptureActor, CharacterID) == 0x24, "BattlePerformCaptureActor.CharacterID offset mismatch");
static_assert(offsetof(BattlePerformCaptureActor, EntityType) == 0x28, "BattlePerformCaptureActor.EntityType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
