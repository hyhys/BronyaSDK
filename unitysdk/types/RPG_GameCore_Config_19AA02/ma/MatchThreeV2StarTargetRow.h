#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ma/MatchThreeV2StarTargetFinishType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_MATCHTHREEV2STARTARGETROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9226B0)
#define RPG_GAMECORE_MATCHTHREEV2STARTARGETROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F922480)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeV2StarTargetRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12368u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishParamList = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_Reward = 0x28u;
    static constexpr ::std::size_t kField_FinishType = 0x2Cu;
    static constexpr ::std::size_t kField_StarTargetID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9226B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F922480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2StarTargetRow_TypeDefinitionIndex = 12368u;
#pragma pack(push, 1)
class MatchThreeV2StarTargetRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* FinishParamList; // 0x10
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 Reward; // 0x28
    ::RPG::GameCore::MatchThreeV2StarTargetFinishType FinishType; // 0x2C
    ::System::UInt32 StarTargetID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9226B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2STARTARGETROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2STARTARGETROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2StarTargetRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F922480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeV2StarTargetRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEV2STARTARGETROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeV2StarTargetRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEV2STARTARGETROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2StarTargetRow) == 0x38, "MatchThreeV2StarTargetRow size mismatch");
static_assert(offsetof(MatchThreeV2StarTargetRow, FinishParamList) == 0x10, "MatchThreeV2StarTargetRow.FinishParamList offset mismatch");
static_assert(offsetof(MatchThreeV2StarTargetRow, Desc) == 0x18, "MatchThreeV2StarTargetRow.Desc offset mismatch");
static_assert(offsetof(MatchThreeV2StarTargetRow, Reward) == 0x28, "MatchThreeV2StarTargetRow.Reward offset mismatch");
static_assert(offsetof(MatchThreeV2StarTargetRow, FinishType) == 0x2C, "MatchThreeV2StarTargetRow.FinishType offset mismatch");
static_assert(offsetof(MatchThreeV2StarTargetRow, StarTargetID) == 0x30, "MatchThreeV2StarTargetRow.StarTargetID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
