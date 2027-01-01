#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERLEAVESTAGE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F631DB0)
#define RPG_GAMECORE_CHARACTERLEAVESTAGE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F631D70)
#define RPG_GAMECORE_CHARACTERLEAVESTAGE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F631DC0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterLeaveStage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23817u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_AliveOnly = 0x20u;
    static constexpr ::std::size_t kField_ReasonKey = 0x28u;
    static constexpr ::std::size_t kField_RefreshFormation = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F631DB0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F631D70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F631DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterLeaveStage_TypeDefinitionIndex = 23817u;
#pragma pack(push, 1)
class CharacterLeaveStage : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean AliveOnly; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* ReasonKey; // 0x28
    ::System::Boolean RefreshFormation; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F631DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERLEAVESTAGE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERLEAVESTAGE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterLeaveStage**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F631D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterLeaveStage** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERLEAVESTAGE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterLeaveStage**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERLEAVESTAGE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterLeaveStage*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F631DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterLeaveStage* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERLEAVESTAGE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterLeaveStage*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERLEAVESTAGE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterLeaveStage) == 0x38, "CharacterLeaveStage size mismatch");
static_assert(offsetof(CharacterLeaveStage, TargetType) == 0x18, "CharacterLeaveStage.TargetType offset mismatch");
static_assert(offsetof(CharacterLeaveStage, AliveOnly) == 0x20, "CharacterLeaveStage.AliveOnly offset mismatch");
static_assert(offsetof(CharacterLeaveStage, ReasonKey) == 0x28, "CharacterLeaveStage.ReasonKey offset mismatch");
static_assert(offsetof(CharacterLeaveStage, RefreshFormation) == 0x30, "CharacterLeaveStage.RefreshFormation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
