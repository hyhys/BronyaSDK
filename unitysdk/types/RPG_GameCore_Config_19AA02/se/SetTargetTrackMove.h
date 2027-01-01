#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SETTARGETTRACKMOVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB7F870)
#define RPG_GAMECORE_SETTARGETTRACKMOVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB7F7F0)
#define RPG_GAMECORE_SETTARGETTRACKMOVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB7F8D0)

namespace RPG::GameCore {
namespace offsets {
struct SetTargetTrackMove_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21152u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_StartPosTarget = 0x20u;
    static constexpr ::std::size_t kField_StartOffset = 0x28u;
    static constexpr ::std::size_t kField_Tracks = 0x38u;
    static constexpr ::std::size_t kField_Speed = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB7F870u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB7F7F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB7F8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetTargetTrackMove_TypeDefinitionIndex = 21152u;
#pragma pack(push, 1)
class SetTargetTrackMove : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::TargetEvaluator* StartPosTarget; // 0x20
    ::RPG::MVector3 StartOffset; // 0x28
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::RPG::GameCore::EntityMoveTrack*>* Tracks; // 0x38
    ::RPG::GameCore::DynamicFloat* Speed; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB7F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETTRACKMOVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETTRACKMOVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTrackMove**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB7F7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetTrackMove** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETTRACKMOVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTrackMove**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETTRACKMOVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTrackMove*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB7F8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetTargetTrackMove* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETTARGETTRACKMOVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetTargetTrackMove*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETTARGETTRACKMOVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetTargetTrackMove) == 0x48, "SetTargetTrackMove size mismatch");
static_assert(offsetof(SetTargetTrackMove, TargetType) == 0x18, "SetTargetTrackMove.TargetType offset mismatch");
static_assert(offsetof(SetTargetTrackMove, StartPosTarget) == 0x20, "SetTargetTrackMove.StartPosTarget offset mismatch");
static_assert(offsetof(SetTargetTrackMove, StartOffset) == 0x28, "SetTargetTrackMove.StartOffset offset mismatch");
static_assert(offsetof(SetTargetTrackMove, Tracks) == 0x38, "SetTargetTrackMove.Tracks offset mismatch");
static_assert(offsetof(SetTargetTrackMove, Speed) == 0x40, "SetTargetTrackMove.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
