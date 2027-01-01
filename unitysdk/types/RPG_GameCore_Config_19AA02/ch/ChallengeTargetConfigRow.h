#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChallengeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHALLENGETARGETCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F623FB0)
#define RPG_GAMECORE_CHALLENGETARGETCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F623D10)

namespace RPG::GameCore {
namespace offsets {
struct ChallengeTargetConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13407u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChallengeTargetType = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_ChallengeTargetName = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::size_t kField_ChallengeTargetParam1 = 0x2Cu;
    static constexpr ::std::size_t kField_ChallengeTargetParam3 = 0x30u;
    static constexpr ::std::size_t kField_ChallengeTargetParam2 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F623FB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F623D10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeTargetConfigRow_TypeDefinitionIndex = 13407u;
#pragma pack(push, 1)
class ChallengeTargetConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChallengeType ChallengeTargetType; // 0x10
    ::System::UInt32 ID; // 0x14
    ::RPG::Client::TextID ChallengeTargetName; // 0x18
    ::System::UInt32 RewardID; // 0x28
    ::System::UInt32 ChallengeTargetParam1; // 0x2C
    ::System::UInt32 ChallengeTargetParam3; // 0x30
    ::System::UInt32 ChallengeTargetParam2; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F623FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGETARGETCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGETARGETCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeTargetConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F623D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChallengeTargetConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHALLENGETARGETCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChallengeTargetConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHALLENGETARGETCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeTargetConfigRow) == 0x38, "ChallengeTargetConfigRow size mismatch");
static_assert(offsetof(ChallengeTargetConfigRow, ChallengeTargetType) == 0x10, "ChallengeTargetConfigRow.ChallengeTargetType offset mismatch");
static_assert(offsetof(ChallengeTargetConfigRow, ID) == 0x14, "ChallengeTargetConfigRow.ID offset mismatch");
static_assert(offsetof(ChallengeTargetConfigRow, ChallengeTargetName) == 0x18, "ChallengeTargetConfigRow.ChallengeTargetName offset mismatch");
static_assert(offsetof(ChallengeTargetConfigRow, RewardID) == 0x28, "ChallengeTargetConfigRow.RewardID offset mismatch");
static_assert(offsetof(ChallengeTargetConfigRow, ChallengeTargetParam1) == 0x2C, "ChallengeTargetConfigRow.ChallengeTargetParam1 offset mismatch");
static_assert(offsetof(ChallengeTargetConfigRow, ChallengeTargetParam3) == 0x30, "ChallengeTargetConfigRow.ChallengeTargetParam3 offset mismatch");
static_assert(offsetof(ChallengeTargetConfigRow, ChallengeTargetParam2) == 0x34, "ChallengeTargetConfigRow.ChallengeTargetParam2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
