#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceActionBase.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceMoveState.h"

#define RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F608330)
#define RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6082E0)
#define RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F608340)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceActionApplyMoveStateInGridMoveDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19126u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveState = 0x10u;
    static constexpr ::std::size_t kField_EnableOnPreMoveState = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F608330u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6082E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F608340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceActionApplyMoveStateInGridMoveDirection_TypeDefinitionIndex = 19126u;
#pragma pack(push, 1)
class CakeRaceActionApplyMoveStateInGridMoveDirection : public ::RPG::GameCore::CakeRaceActionBase {
public:
    ::RPG::GameCore::CakeRaceMoveState MoveState; // 0x10
    ::RPG::GameCore::CakeRaceMoveState EnableOnPreMoveState; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F608330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionApplyMoveStateInGridMoveDirection**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6082E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionApplyMoveStateInGridMoveDirection** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionApplyMoveStateInGridMoveDirection**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionApplyMoveStateInGridMoveDirection*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F608340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceActionApplyMoveStateInGridMoveDirection* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceActionApplyMoveStateInGridMoveDirection*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEACTIONAPPLYMOVESTATEINGRIDMOVEDIRECTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceActionApplyMoveStateInGridMoveDirection) == 0x18, "CakeRaceActionApplyMoveStateInGridMoveDirection size mismatch");
static_assert(offsetof(CakeRaceActionApplyMoveStateInGridMoveDirection, MoveState) == 0x10, "CakeRaceActionApplyMoveStateInGridMoveDirection.MoveState offset mismatch");
static_assert(offsetof(CakeRaceActionApplyMoveStateInGridMoveDirection, EnableOnPreMoveState) == 0x14, "CakeRaceActionApplyMoveStateInGridMoveDirection.EnableOnPreMoveState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
