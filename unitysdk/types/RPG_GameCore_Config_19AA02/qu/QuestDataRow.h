#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/qu/QuestUnlockType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_QUESTDATAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA50D00)
#define RPG_GAMECORE_QUESTDATAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA504C0)

namespace RPG::GameCore {
namespace offsets {
struct QuestDataRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15093u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnlockParamList = 0x10u;
    static constexpr ::std::size_t kField_ImagePath = 0x18u;
    static constexpr ::std::size_t kField_QuestType = 0x20u;
    static constexpr ::std::size_t kField_RewardID = 0x24u;
    static constexpr ::std::size_t kField_QuestTitle = 0x28u;
    static constexpr ::std::size_t kField_UnlockType = 0x38u;
    static constexpr ::std::size_t kField_FinishWayID = 0x3Cu;
    static constexpr ::std::size_t kField_GotoID = 0x40u;
    static constexpr ::std::size_t kField_QuestID = 0x44u;
    static constexpr ::std::size_t kField_QuestDisplay = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA50D00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA504C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuestDataRow_TypeDefinitionIndex = 15093u;
#pragma pack(push, 1)
class QuestDataRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* UnlockParamList; // 0x10
    ::System::String* ImagePath; // 0x18
    ::System::UInt32 QuestType; // 0x20
    ::System::UInt32 RewardID; // 0x24
    ::RPG::Client::TextID QuestTitle; // 0x28
    ::RPG::GameCore::QuestUnlockType UnlockType; // 0x38
    ::System::UInt32 FinishWayID; // 0x3C
    ::System::UInt32 GotoID; // 0x40
    ::System::UInt32 QuestID; // 0x44
    ::RPG::Client::TextID QuestDisplay; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA50D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QUESTDATAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QUESTDATAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QuestDataRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA504C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::QuestDataRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_QUESTDATAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::QuestDataRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_QUESTDATAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuestDataRow) == 0x58, "QuestDataRow size mismatch");
static_assert(offsetof(QuestDataRow, UnlockParamList) == 0x10, "QuestDataRow.UnlockParamList offset mismatch");
static_assert(offsetof(QuestDataRow, ImagePath) == 0x18, "QuestDataRow.ImagePath offset mismatch");
static_assert(offsetof(QuestDataRow, QuestType) == 0x20, "QuestDataRow.QuestType offset mismatch");
static_assert(offsetof(QuestDataRow, RewardID) == 0x24, "QuestDataRow.RewardID offset mismatch");
static_assert(offsetof(QuestDataRow, QuestTitle) == 0x28, "QuestDataRow.QuestTitle offset mismatch");
static_assert(offsetof(QuestDataRow, UnlockType) == 0x38, "QuestDataRow.UnlockType offset mismatch");
static_assert(offsetof(QuestDataRow, FinishWayID) == 0x3C, "QuestDataRow.FinishWayID offset mismatch");
static_assert(offsetof(QuestDataRow, GotoID) == 0x40, "QuestDataRow.GotoID offset mismatch");
static_assert(offsetof(QuestDataRow, QuestID) == 0x44, "QuestDataRow.QuestID offset mismatch");
static_assert(offsetof(QuestDataRow, QuestDisplay) == 0x48, "QuestDataRow.QuestDisplay offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
