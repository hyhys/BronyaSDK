#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_STAGEINVASIONROGUECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC69930)
#define RPG_GAMECORE_STAGEINVASIONROGUECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC69810)

namespace RPG::GameCore {
namespace offsets {
struct StageInvasionRogueConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15689u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_InvasionID = 0x10u;
    static constexpr ::std::size_t kField_ChallengeID = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC69930u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC69810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageInvasionRogueConfigRow_TypeDefinitionIndex = 15689u;
#pragma pack(push, 1)
class StageInvasionRogueConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 InvasionID; // 0x10
    ::System::UInt32 ChallengeID; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC69930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONROGUECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONROGUECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionRogueConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC69810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StageInvasionRogueConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAGEINVASIONROGUECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StageInvasionRogueConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAGEINVASIONROGUECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageInvasionRogueConfigRow) == 0x18, "StageInvasionRogueConfigRow size mismatch");
static_assert(offsetof(StageInvasionRogueConfigRow, InvasionID) == 0x10, "StageInvasionRogueConfigRow.InvasionID offset mismatch");
static_assert(offsetof(StageInvasionRogueConfigRow, ChallengeID) == 0x14, "StageInvasionRogueConfigRow.ChallengeID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
