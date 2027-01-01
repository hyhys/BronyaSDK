#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_BOXINGCLUBACTIVITYQUESTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F5382A0)
#define RPG_GAMECORE_BOXINGCLUBACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F538100)

namespace RPG::GameCore {
namespace offsets {
struct BoxingClubActivityQuestConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13360u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_ChallengeID = 0x20u;
    static constexpr ::std::size_t kField_ID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F5382A0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F538100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BoxingClubActivityQuestConfigRow_TypeDefinitionIndex = 13360u;
#pragma pack(push, 1)
class BoxingClubActivityQuestConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::String* Name; // 0x18
    ::System::UInt32 ChallengeID; // 0x20
    ::System::UInt32 ID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F5382A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBACTIVITYQUESTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBACTIVITYQUESTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubActivityQuestConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F538100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BoxingClubActivityQuestConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BOXINGCLUBACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BoxingClubActivityQuestConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BOXINGCLUBACTIVITYQUESTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BoxingClubActivityQuestConfigRow) == 0x28, "BoxingClubActivityQuestConfigRow size mismatch");
static_assert(offsetof(BoxingClubActivityQuestConfigRow, QuestList) == 0x10, "BoxingClubActivityQuestConfigRow.QuestList offset mismatch");
static_assert(offsetof(BoxingClubActivityQuestConfigRow, Name) == 0x18, "BoxingClubActivityQuestConfigRow.Name offset mismatch");
static_assert(offsetof(BoxingClubActivityQuestConfigRow, ChallengeID) == 0x20, "BoxingClubActivityQuestConfigRow.ChallengeID offset mismatch");
static_assert(offsetof(BoxingClubActivityQuestConfigRow, ID) == 0x24, "BoxingClubActivityQuestConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
