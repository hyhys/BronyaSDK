#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/tu/TurnState.h"

#define RPG_GAMECORE_RECORDOPERATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA64180)
#define RPG_GAMECORE_RECORDOPERATION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FA63EF0)

namespace RPG::GameCore {
namespace offsets {
struct RecordOperation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18986u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TurnCounter = 0x10u;
    static constexpr ::std::size_t kField_State = 0x14u;
    static constexpr ::std::size_t kField_OpCounter = 0x18u;
    static constexpr ::std::size_t kField_OpType = 0x1Cu;
    static constexpr ::std::size_t kField_SkillIndex = 0x20u;
    static constexpr ::std::size_t kField_ActionEntityID = 0x24u;
    static constexpr ::std::size_t kField_TargetEntityID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA64180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FA63EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RecordOperation_TypeDefinitionIndex = 18986u;
#pragma pack(push, 1)
class RecordOperation : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 TurnCounter; // 0x10
    ::RPG::GameCore::TurnState State; // 0x14
    ::System::UInt32 OpCounter; // 0x18
    ::System::UInt16 OpType; // 0x1C
    ::std::uint8_t _pad_0x1E[0x2];
    ::System::Int32 SkillIndex; // 0x20
    ::System::UInt32 ActionEntityID; // 0x24
    ::System::UInt32 TargetEntityID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA64180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECORDOPERATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECORDOPERATION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecordOperation**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FA63EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RecordOperation** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RECORDOPERATION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RecordOperation**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RECORDOPERATION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RecordOperation) == 0x30, "RecordOperation size mismatch");
static_assert(offsetof(RecordOperation, TurnCounter) == 0x10, "RecordOperation.TurnCounter offset mismatch");
static_assert(offsetof(RecordOperation, State) == 0x14, "RecordOperation.State offset mismatch");
static_assert(offsetof(RecordOperation, OpCounter) == 0x18, "RecordOperation.OpCounter offset mismatch");
static_assert(offsetof(RecordOperation, OpType) == 0x1C, "RecordOperation.OpType offset mismatch");
static_assert(offsetof(RecordOperation, SkillIndex) == 0x20, "RecordOperation.SkillIndex offset mismatch");
static_assert(offsetof(RecordOperation, ActionEntityID) == 0x24, "RecordOperation.ActionEntityID offset mismatch");
static_assert(offsetof(RecordOperation, TargetEntityID) == 0x28, "RecordOperation.TargetEntityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
