#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SOTaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/so/SO_PositionType.h"

#define RPG_GAMECORE_SO_MOVETO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB299F0)
#define RPG_GAMECORE_SO_MOVETO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB2A830)
#define RPG_GAMECORE_SO_MOVETO_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB29A00)

namespace RPG::GameCore {
namespace offsets {
struct SO_MoveTo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21039u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PositionType = 0x18u;
    static constexpr ::std::size_t kField_MoveStance = 0x1Cu;
    static constexpr ::std::size_t kField_SkipStartTurn = 0x20u;
    static constexpr ::std::size_t kField_FinishAfterStop = 0x21u;
    static constexpr ::std::size_t kField_AccurateStop = 0x22u;
    static constexpr ::std::size_t kField_AlignRotation = 0x23u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB299F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB2A830u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB29A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SO_MoveTo_TypeDefinitionIndex = 21039u;
#pragma pack(push, 1)
class SO_MoveTo : public ::RPG::GameCore::SOTaskConfig {
public:
    ::RPG::GameCore::SO_PositionType PositionType; // 0x18
    ::RPG::GameCore::CharacterMotionFlag MoveStance; // 0x1C
    ::System::Boolean SkipStartTurn; // 0x20
    ::System::Boolean FinishAfterStop; // 0x21
    ::System::Boolean AccurateStop; // 0x22
    ::System::Boolean AlignRotation; // 0x23
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB299F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_MOVETO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_MOVETO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_MoveTo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB2A830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_MoveTo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_MOVETO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_MoveTo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_MOVETO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_MoveTo*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB29A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SO_MoveTo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SO_MOVETO_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SO_MoveTo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SO_MOVETO_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SO_MoveTo) == 0x28, "SO_MoveTo size mismatch");
static_assert(offsetof(SO_MoveTo, PositionType) == 0x18, "SO_MoveTo.PositionType offset mismatch");
static_assert(offsetof(SO_MoveTo, MoveStance) == 0x1C, "SO_MoveTo.MoveStance offset mismatch");
static_assert(offsetof(SO_MoveTo, SkipStartTurn) == 0x20, "SO_MoveTo.SkipStartTurn offset mismatch");
static_assert(offsetof(SO_MoveTo, FinishAfterStop) == 0x21, "SO_MoveTo.FinishAfterStop offset mismatch");
static_assert(offsetof(SO_MoveTo, AccurateStop) == 0x22, "SO_MoveTo.AccurateStop offset mismatch");
static_assert(offsetof(SO_MoveTo, AlignRotation) == 0x23, "SO_MoveTo.AlignRotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
