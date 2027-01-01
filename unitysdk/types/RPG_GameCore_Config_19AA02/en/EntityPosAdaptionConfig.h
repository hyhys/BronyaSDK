#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterAdventureSomatoType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/en/EntityPosAdaptionOption.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ENTITYPOSADAPTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F71AF60)
#define RPG_GAMECORE_ENTITYPOSADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F71AB70)

namespace RPG::GameCore {
namespace offsets {
struct EntityPosAdaptionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21340u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Option = 0x10u;
    static constexpr ::std::size_t kField_GroundCheckUp = 0x14u;
    static constexpr ::std::size_t kField_GroundCheckDown = 0x18u;
    static constexpr ::std::size_t kField_NavMeshCheckRadius = 0x1Cu;
    static constexpr ::std::size_t kField_PathFindMaxLengthLimit = 0x20u;
    static constexpr ::std::size_t kField_AvoidanceRadius = 0x24u;
    static constexpr ::std::size_t kField_StepGroundCheckDist = 0x28u;
    static constexpr ::std::size_t kField_StepGroundCheckHeight = 0x2Cu;
    static constexpr ::std::size_t kField_StepGroundCheckDown = 0x30u;
    static constexpr ::std::size_t kField_NavMeshEdgeAvoidanceRadius = 0x34u;
    static constexpr ::std::size_t kField_SmoothTime = 0x38u;
    static constexpr ::std::size_t kField_NavMeshSomatoType = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F71AF60u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F71AB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EntityPosAdaptionConfig_TypeDefinitionIndex = 21340u;
#pragma pack(push, 1)
class EntityPosAdaptionConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::EntityPosAdaptionOption Option; // 0x10
    ::System::Single GroundCheckUp; // 0x14
    ::System::Single GroundCheckDown; // 0x18
    ::System::Single NavMeshCheckRadius; // 0x1C
    ::System::Single PathFindMaxLengthLimit; // 0x20
    ::System::Single AvoidanceRadius; // 0x24
    ::System::Single StepGroundCheckDist; // 0x28
    ::System::Single StepGroundCheckHeight; // 0x2C
    ::System::Single StepGroundCheckDown; // 0x30
    ::System::Single NavMeshEdgeAvoidanceRadius; // 0x34
    ::System::Single SmoothTime; // 0x38
    ::RPG::GameCore::CharacterAdventureSomatoType NavMeshSomatoType; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F71AF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYPOSADAPTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYPOSADAPTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityPosAdaptionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F71AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::EntityPosAdaptionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ENTITYPOSADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::EntityPosAdaptionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ENTITYPOSADAPTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EntityPosAdaptionConfig) == 0x40, "EntityPosAdaptionConfig size mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, Option) == 0x10, "EntityPosAdaptionConfig.Option offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, GroundCheckUp) == 0x14, "EntityPosAdaptionConfig.GroundCheckUp offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, GroundCheckDown) == 0x18, "EntityPosAdaptionConfig.GroundCheckDown offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, NavMeshCheckRadius) == 0x1C, "EntityPosAdaptionConfig.NavMeshCheckRadius offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, PathFindMaxLengthLimit) == 0x20, "EntityPosAdaptionConfig.PathFindMaxLengthLimit offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, AvoidanceRadius) == 0x24, "EntityPosAdaptionConfig.AvoidanceRadius offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, StepGroundCheckDist) == 0x28, "EntityPosAdaptionConfig.StepGroundCheckDist offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, StepGroundCheckHeight) == 0x2C, "EntityPosAdaptionConfig.StepGroundCheckHeight offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, StepGroundCheckDown) == 0x30, "EntityPosAdaptionConfig.StepGroundCheckDown offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, NavMeshEdgeAvoidanceRadius) == 0x34, "EntityPosAdaptionConfig.NavMeshEdgeAvoidanceRadius offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, SmoothTime) == 0x38, "EntityPosAdaptionConfig.SmoothTime offset mismatch");
static_assert(offsetof(EntityPosAdaptionConfig, NavMeshSomatoType) == 0x3C, "EntityPosAdaptionConfig.NavMeshSomatoType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
