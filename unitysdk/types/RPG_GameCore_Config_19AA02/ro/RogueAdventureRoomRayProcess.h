#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA93F40)
#define RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA93ED0)
#define RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FA93F80)

namespace RPG::GameCore {
namespace offsets {
struct RogueAdventureRoomRayProcess_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23333u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RayModule1 = 0x18u;
    static constexpr ::std::size_t kField_RayModule2 = 0x20u;
    static constexpr ::std::size_t kField_RayModule3 = 0x28u;
    static constexpr ::std::size_t kField_RayModule4 = 0x30u;
    static constexpr ::std::size_t kField_RayModule5 = 0x38u;
    static constexpr ::std::size_t kField_RayModule6 = 0x40u;
    static constexpr ::std::size_t kField_RayModule7 = 0x48u;
    static constexpr ::std::size_t kField_RayModule8 = 0x50u;
    static constexpr ::std::size_t kField_AnchorMiddle = 0x58u;
    static constexpr ::std::size_t kField_RaySpeed = 0x60u;
    static constexpr ::std::size_t kField_HitRadius = 0x64u;
    static constexpr ::std::size_t kField_PositionScore = 0x68u;
    static constexpr ::std::size_t kField_TurnModuleNum = 0x70u;
    static constexpr ::std::size_t kField_TurnMinScore = 0x78u;
    static constexpr ::std::size_t kField_PreSightTime = 0x80u;
    static constexpr ::std::size_t kField_ShotTime = 0x84u;
    static constexpr ::std::size_t kField_HomeingTime = 0x88u;
    static constexpr ::std::size_t kField_EffectWidthMultiplier = 0x8Cu;
    static constexpr ::std::size_t kField_EffectTimeScale = 0x90u;
    static constexpr ::std::size_t kField_EffectPath = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA93F40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA93ED0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FA93F80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAdventureRoomRayProcess_TypeDefinitionIndex = 23333u;
#pragma pack(push, 1)
class RogueAdventureRoomRayProcess : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* RayModule1; // 0x18
    ::RPG::GameCore::DynamicString* RayModule2; // 0x20
    ::RPG::GameCore::DynamicString* RayModule3; // 0x28
    ::RPG::GameCore::DynamicString* RayModule4; // 0x30
    ::RPG::GameCore::DynamicString* RayModule5; // 0x38
    ::RPG::GameCore::DynamicString* RayModule6; // 0x40
    ::RPG::GameCore::DynamicString* RayModule7; // 0x48
    ::RPG::GameCore::DynamicString* RayModule8; // 0x50
    ::RPG::GameCore::DynamicString* AnchorMiddle; // 0x58
    ::System::Single RaySpeed; // 0x60
    ::System::Single HitRadius; // 0x64
    ::Il2CppArray<::System::UInt32>* PositionScore; // 0x68
    ::Il2CppArray<::System::UInt32>* TurnModuleNum; // 0x70
    ::Il2CppArray<::System::UInt32>* TurnMinScore; // 0x78
    ::System::UInt32 PreSightTime; // 0x80
    ::System::UInt32 ShotTime; // 0x84
    ::System::UInt32 HomeingTime; // 0x88
    ::System::Single EffectWidthMultiplier; // 0x8C
    ::System::Single EffectTimeScale; // 0x90
    ::std::uint8_t _pad_0x94[0x4];
    ::System::String* EffectPath; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA93F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdventureRoomRayProcess**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA93ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAdventureRoomRayProcess** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdventureRoomRayProcess**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdventureRoomRayProcess*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FA93F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueAdventureRoomRayProcess* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueAdventureRoomRayProcess*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUEADVENTUREROOMRAYPROCESS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAdventureRoomRayProcess) == 0xA0, "RogueAdventureRoomRayProcess size mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule1) == 0x18, "RogueAdventureRoomRayProcess.RayModule1 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule2) == 0x20, "RogueAdventureRoomRayProcess.RayModule2 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule3) == 0x28, "RogueAdventureRoomRayProcess.RayModule3 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule4) == 0x30, "RogueAdventureRoomRayProcess.RayModule4 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule5) == 0x38, "RogueAdventureRoomRayProcess.RayModule5 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule6) == 0x40, "RogueAdventureRoomRayProcess.RayModule6 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule7) == 0x48, "RogueAdventureRoomRayProcess.RayModule7 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RayModule8) == 0x50, "RogueAdventureRoomRayProcess.RayModule8 offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, AnchorMiddle) == 0x58, "RogueAdventureRoomRayProcess.AnchorMiddle offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, RaySpeed) == 0x60, "RogueAdventureRoomRayProcess.RaySpeed offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, HitRadius) == 0x64, "RogueAdventureRoomRayProcess.HitRadius offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, PositionScore) == 0x68, "RogueAdventureRoomRayProcess.PositionScore offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, TurnModuleNum) == 0x70, "RogueAdventureRoomRayProcess.TurnModuleNum offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, TurnMinScore) == 0x78, "RogueAdventureRoomRayProcess.TurnMinScore offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, PreSightTime) == 0x80, "RogueAdventureRoomRayProcess.PreSightTime offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, ShotTime) == 0x84, "RogueAdventureRoomRayProcess.ShotTime offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, HomeingTime) == 0x88, "RogueAdventureRoomRayProcess.HomeingTime offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, EffectWidthMultiplier) == 0x8C, "RogueAdventureRoomRayProcess.EffectWidthMultiplier offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, EffectTimeScale) == 0x90, "RogueAdventureRoomRayProcess.EffectTimeScale offset mismatch");
static_assert(offsetof(RogueAdventureRoomRayProcess, EffectPath) == 0x98, "RogueAdventureRoomRayProcess.EffectPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
