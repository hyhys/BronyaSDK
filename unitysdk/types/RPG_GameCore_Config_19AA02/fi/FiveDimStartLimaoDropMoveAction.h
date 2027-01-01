#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77E170)
#define RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77E140)
#define RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F77E180)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimStartLimaoDropMoveAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19471u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Gravity = 0x10u;
    static constexpr ::std::size_t kField_Radius = 0x14u;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::size_t kField_MaxDropDistance = 0x1Cu;
    static constexpr ::std::size_t kField_OnDropEvent = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77E170u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77E140u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F77E180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimStartLimaoDropMoveAction_TypeDefinitionIndex = 19471u;
#pragma pack(push, 1)
class FiveDimStartLimaoDropMoveAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Single Gravity; // 0x10
    ::System::Single Radius; // 0x14
    ::System::Single Speed; // 0x18
    ::System::Single MaxDropDistance; // 0x1C
    ::RPG::GameCore::LittleGameEvent* OnDropEvent; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartLimaoDropMoveAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77E140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartLimaoDropMoveAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartLimaoDropMoveAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartLimaoDropMoveAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F77E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimStartLimaoDropMoveAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimStartLimaoDropMoveAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSTARTLIMAODROPMOVEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimStartLimaoDropMoveAction) == 0x28, "FiveDimStartLimaoDropMoveAction size mismatch");
static_assert(offsetof(FiveDimStartLimaoDropMoveAction, Gravity) == 0x10, "FiveDimStartLimaoDropMoveAction.Gravity offset mismatch");
static_assert(offsetof(FiveDimStartLimaoDropMoveAction, Radius) == 0x14, "FiveDimStartLimaoDropMoveAction.Radius offset mismatch");
static_assert(offsetof(FiveDimStartLimaoDropMoveAction, Speed) == 0x18, "FiveDimStartLimaoDropMoveAction.Speed offset mismatch");
static_assert(offsetof(FiveDimStartLimaoDropMoveAction, MaxDropDistance) == 0x1C, "FiveDimStartLimaoDropMoveAction.MaxDropDistance offset mismatch");
static_assert(offsetof(FiveDimStartLimaoDropMoveAction, OnDropEvent) == 0x20, "FiveDimStartLimaoDropMoveAction.OnDropEvent offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
