#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/si/SilverWolfSubTabType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_SILVERWOLFSUBTABROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC42B50)
#define RPG_GAMECORE_SILVERWOLFSUBTABROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC42840)

namespace RPG::GameCore {
namespace offsets {
struct SilverWolfSubTabRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12783u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_QuestList = 0x10u;
    static constexpr ::std::size_t kField_UnlockMission = 0x18u;
    static constexpr ::std::size_t kField_FinalQuest = 0x1Cu;
    static constexpr ::std::size_t kField_Title = 0x20u;
    static constexpr ::std::size_t kField_TabType = 0x30u;
    static constexpr ::std::size_t kField_EntranceID = 0x34u;
    static constexpr ::std::size_t kField_GroupID = 0x38u;
    static constexpr ::std::size_t kField_MappingInfoID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC42B50u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC42840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SilverWolfSubTabRow_TypeDefinitionIndex = 12783u;
#pragma pack(push, 1)
class SilverWolfSubTabRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* QuestList; // 0x10
    ::System::UInt32 UnlockMission; // 0x18
    ::System::UInt32 FinalQuest; // 0x1C
    ::RPG::Client::TextID Title; // 0x20
    ::RPG::GameCore::SilverWolfSubTabType TabType; // 0x30
    ::System::UInt32 EntranceID; // 0x34
    ::System::UInt32 GroupID; // 0x38
    ::System::UInt32 MappingInfoID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC42B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SILVERWOLFSUBTABROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SILVERWOLFSUBTABROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SilverWolfSubTabRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC42840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::SilverWolfSubTabRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SILVERWOLFSUBTABROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SilverWolfSubTabRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SILVERWOLFSUBTABROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SilverWolfSubTabRow) == 0x40, "SilverWolfSubTabRow size mismatch");
static_assert(offsetof(SilverWolfSubTabRow, QuestList) == 0x10, "SilverWolfSubTabRow.QuestList offset mismatch");
static_assert(offsetof(SilverWolfSubTabRow, UnlockMission) == 0x18, "SilverWolfSubTabRow.UnlockMission offset mismatch");
static_assert(offsetof(SilverWolfSubTabRow, FinalQuest) == 0x1C, "SilverWolfSubTabRow.FinalQuest offset mismatch");
static_assert(offsetof(SilverWolfSubTabRow, Title) == 0x20, "SilverWolfSubTabRow.Title offset mismatch");
static_assert(offsetof(SilverWolfSubTabRow, TabType) == 0x30, "SilverWolfSubTabRow.TabType offset mismatch");
static_assert(offsetof(SilverWolfSubTabRow, EntranceID) == 0x34, "SilverWolfSubTabRow.EntranceID offset mismatch");
static_assert(offsetof(SilverWolfSubTabRow, GroupID) == 0x38, "SilverWolfSubTabRow.GroupID offset mismatch");
static_assert(offsetof(SilverWolfSubTabRow, MappingInfoID) == 0x3C, "SilverWolfSubTabRow.MappingInfoID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
