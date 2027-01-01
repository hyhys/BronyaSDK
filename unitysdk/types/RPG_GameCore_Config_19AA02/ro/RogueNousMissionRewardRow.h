#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ROGUENOUSMISSIONREWARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FADE740)
#define RPG_GAMECORE_ROGUENOUSMISSIONREWARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FADE0A0)

namespace RPG::GameCore {
namespace offsets {
struct RogueNousMissionRewardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15447u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_MissionRewardID = 0x18u;
    static constexpr ::std::size_t kField_UnlockID = 0x1Cu;
    static constexpr ::std::size_t kField_TabTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FADE740u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FADE0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueNousMissionRewardRow_TypeDefinitionIndex = 15447u;
#pragma pack(push, 1)
class RogueNousMissionRewardRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 MissionRewardID; // 0x18
    ::System::UInt32 UnlockID; // 0x1C
    ::RPG::Client::TextID TabTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FADE740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSMISSIONREWARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSMISSIONREWARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousMissionRewardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FADE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RogueNousMissionRewardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ROGUENOUSMISSIONREWARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RogueNousMissionRewardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ROGUENOUSMISSIONREWARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueNousMissionRewardRow) == 0x30, "RogueNousMissionRewardRow size mismatch");
static_assert(offsetof(RogueNousMissionRewardRow, QuestList) == 0x10, "RogueNousMissionRewardRow.QuestList offset mismatch");
static_assert(offsetof(RogueNousMissionRewardRow, MissionRewardID) == 0x18, "RogueNousMissionRewardRow.MissionRewardID offset mismatch");
static_assert(offsetof(RogueNousMissionRewardRow, UnlockID) == 0x1C, "RogueNousMissionRewardRow.UnlockID offset mismatch");
static_assert(offsetof(RogueNousMissionRewardRow, TabTitle) == 0x20, "RogueNousMissionRewardRow.TabTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
