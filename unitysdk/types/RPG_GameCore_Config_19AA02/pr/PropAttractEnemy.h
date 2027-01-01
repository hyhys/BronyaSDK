#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttractEnemySelectMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropAttractEnemyBehaviourType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_PROPATTRACTENEMY_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA36020)
#define RPG_GAMECORE_PROPATTRACTENEMY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA35FE0)
#define RPG_GAMECORE_PROPATTRACTENEMY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA36030)

namespace RPG::GameCore {
namespace offsets {
struct PropAttractEnemy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21159u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SelectMode = 0x18u;
    static constexpr ::std::size_t kField_Distance = 0x1Cu;
    static constexpr ::std::size_t kField_BehaviourType = 0x20u;
    static constexpr ::std::size_t kField_DeltaValue = 0x24u;
    static constexpr ::std::size_t kField_IsUseDistanceFunction = 0x28u;
    static constexpr ::std::size_t kField_MinDistanX = 0x2Cu;
    static constexpr ::std::size_t kField_MinDistanY = 0x30u;
    static constexpr ::std::size_t kField_IsCheckStageCollider = 0x34u;
    static constexpr ::std::size_t kField_GroupID = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA36020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA35FE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA36030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropAttractEnemy_TypeDefinitionIndex = 21159u;
#pragma pack(push, 1)
class PropAttractEnemy : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::AttractEnemySelectMode SelectMode; // 0x18
    ::System::Single Distance; // 0x1C
    ::RPG::GameCore::PropAttractEnemyBehaviourType BehaviourType; // 0x20
    ::System::Single DeltaValue; // 0x24
    ::System::Boolean IsUseDistanceFunction; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single MinDistanX; // 0x2C
    ::System::Single MinDistanY; // 0x30
    ::System::Boolean IsCheckStageCollider; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::GameCore::DynamicFloat* GroupID; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA36020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPATTRACTENEMY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPATTRACTENEMY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttractEnemy**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA35FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropAttractEnemy** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPATTRACTENEMY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttractEnemy**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPATTRACTENEMY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttractEnemy*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA36030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::PropAttractEnemy* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPATTRACTENEMY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PropAttractEnemy*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPATTRACTENEMY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropAttractEnemy) == 0x40, "PropAttractEnemy size mismatch");
static_assert(offsetof(PropAttractEnemy, SelectMode) == 0x18, "PropAttractEnemy.SelectMode offset mismatch");
static_assert(offsetof(PropAttractEnemy, Distance) == 0x1C, "PropAttractEnemy.Distance offset mismatch");
static_assert(offsetof(PropAttractEnemy, BehaviourType) == 0x20, "PropAttractEnemy.BehaviourType offset mismatch");
static_assert(offsetof(PropAttractEnemy, DeltaValue) == 0x24, "PropAttractEnemy.DeltaValue offset mismatch");
static_assert(offsetof(PropAttractEnemy, IsUseDistanceFunction) == 0x28, "PropAttractEnemy.IsUseDistanceFunction offset mismatch");
static_assert(offsetof(PropAttractEnemy, MinDistanX) == 0x2C, "PropAttractEnemy.MinDistanX offset mismatch");
static_assert(offsetof(PropAttractEnemy, MinDistanY) == 0x30, "PropAttractEnemy.MinDistanY offset mismatch");
static_assert(offsetof(PropAttractEnemy, IsCheckStageCollider) == 0x34, "PropAttractEnemy.IsCheckStageCollider offset mismatch");
static_assert(offsetof(PropAttractEnemy, GroupID) == 0x38, "PropAttractEnemy.GroupID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
