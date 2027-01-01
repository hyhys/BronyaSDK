#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9813A0)
#define RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F981370)
#define RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F9813B0)

namespace RPG::GameCore {
namespace offsets {
struct MoveStageOnTargetForward_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23517u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_StageRootOffset = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9813A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F981370u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F9813B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MoveStageOnTargetForward_TypeDefinitionIndex = 23517u;
#pragma pack(push, 1)
class MoveStageOnTargetForward : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single StageRootOffset; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9813A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveStageOnTargetForward**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F981370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveStageOnTargetForward** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveStageOnTargetForward**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveStageOnTargetForward*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F9813B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::MoveStageOnTargetForward* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MoveStageOnTargetForward*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MOVESTAGEONTARGETFORWARD_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MoveStageOnTargetForward) == 0x28, "MoveStageOnTargetForward size mismatch");
static_assert(offsetof(MoveStageOnTargetForward, TargetType) == 0x18, "MoveStageOnTargetForward.TargetType offset mismatch");
static_assert(offsetof(MoveStageOnTargetForward, StageRootOffset) == 0x20, "MoveStageOnTargetForward.StageRootOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
