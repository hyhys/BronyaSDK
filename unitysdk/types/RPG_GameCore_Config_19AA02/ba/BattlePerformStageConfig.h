#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F523AA0)
#define RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5238A0)
#define RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_EKBGBBACMFL_OFFSET UNITYSDK_OFFSET(0x1F523AB0)
#define RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_LKAIBBCCKHB_OFFSET UNITYSDK_OFFSET(0x1F523B90)

namespace RPG::GameCore {
namespace offsets {
struct BattlePerformStageConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18927u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GraphEmoAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_GraphEmoAvatarServantIDs = 0x18u;
    static constexpr ::std::size_t kField_GraphEmoMonsterIDs = 0x20u;
    static constexpr ::std::size_t kField_ActorInitList = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F523AA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5238A0u;
    static constexpr ::std::uintptr_t kRva_EKBGBBACMFL = 0x1F523AB0u;
    static constexpr ::std::uintptr_t kRva_LKAIBBCCKHB = 0x1F523B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePerformStageConfig_TypeDefinitionIndex = 18927u;
#pragma pack(push, 1)
class BattlePerformStageConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::System::UInt32>* GraphEmoAvatarIDs; // 0x10
    ::Il2CppArray<::System::UInt32>* GraphEmoAvatarServantIDs; // 0x18
    ::Il2CppArray<::System::UInt32>* GraphEmoMonsterIDs; // 0x20
    ::Il2CppArray<::RPG::GameCore::BattlePerformActorInit*>* ActorInitList; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F523AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformStageConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5238A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePerformStageConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePerformStageConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EKBGBBACMFL = ::RPG::GameCore::BattlePerformStageConfig* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EKBGBBACMFL { static constexpr ::std::uintptr_t rva = 0x1F523AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKBGBBACMFL"; using Fn = Fn_EKBGBBACMFL; };
    static ::RPG::GameCore::BattlePerformStageConfig* EKBGBBACMFL(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_EKBGBBACMFL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattlePerformStageConfig* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_EKBGBBACMFL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LKAIBBCCKHB = ::RPG::GameCore::BattlePerformActorInit* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LKAIBBCCKHB { static constexpr ::std::uintptr_t rva = 0x1F523B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKAIBBCCKHB"; using Fn = Fn_LKAIBBCCKHB; };
    ::RPG::GameCore::BattlePerformActorInit* LKAIBBCCKHB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_LKAIBBCCKHB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattlePerformActorInit* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPERFORMSTAGECONFIG_LKAIBBCCKHB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePerformStageConfig) == 0x30, "BattlePerformStageConfig size mismatch");
static_assert(offsetof(BattlePerformStageConfig, GraphEmoAvatarIDs) == 0x10, "BattlePerformStageConfig.GraphEmoAvatarIDs offset mismatch");
static_assert(offsetof(BattlePerformStageConfig, GraphEmoAvatarServantIDs) == 0x18, "BattlePerformStageConfig.GraphEmoAvatarServantIDs offset mismatch");
static_assert(offsetof(BattlePerformStageConfig, GraphEmoMonsterIDs) == 0x20, "BattlePerformStageConfig.GraphEmoMonsterIDs offset mismatch");
static_assert(offsetof(BattlePerformStageConfig, ActorInitList) == 0x28, "BattlePerformStageConfig.ActorInitList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
