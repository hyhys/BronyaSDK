#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GUIDEROGUEDATACONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F83D530)
#define RPG_GAMECORE_GUIDEROGUEDATACONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F83D1A0)

namespace RPG::GameCore {
namespace offsets {
struct GuideRogueDataConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13832u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpenConditions = 0x10u;
    static constexpr ::std::size_t kField_UnlockConditions = 0x18u;
    static constexpr ::std::size_t kField_TabIconPath = 0x20u;
    static constexpr ::std::size_t kField_IconPath = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_RelatedID = 0x40u;
    static constexpr ::std::size_t kField_Priority = 0x44u;
    static constexpr ::std::size_t kField_ID = 0x48u;
    static constexpr ::std::size_t kField_TabID = 0x4Cu;
    static constexpr ::std::size_t kField_MapEntranceID = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F83D530u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F83D1A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GuideRogueDataConfigRow_TypeDefinitionIndex = 13832u;
#pragma pack(push, 1)
class GuideRogueDataConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* OpenConditions; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* UnlockConditions; // 0x18
    ::System::String* TabIconPath; // 0x20
    ::System::String* IconPath; // 0x28
    ::RPG::Client::TextID Name; // 0x30
    ::System::UInt32 RelatedID; // 0x40
    ::System::UInt32 Priority; // 0x44
    ::System::UInt32 ID; // 0x48
    ::System::UInt32 TabID; // 0x4C
    ::System::UInt32 MapEntranceID; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F83D530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEROGUEDATACONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEROGUEDATACONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideRogueDataConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F83D1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::GuideRogueDataConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GUIDEROGUEDATACONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GuideRogueDataConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GUIDEROGUEDATACONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GuideRogueDataConfigRow) == 0x58, "GuideRogueDataConfigRow size mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, OpenConditions) == 0x10, "GuideRogueDataConfigRow.OpenConditions offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, UnlockConditions) == 0x18, "GuideRogueDataConfigRow.UnlockConditions offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, TabIconPath) == 0x20, "GuideRogueDataConfigRow.TabIconPath offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, IconPath) == 0x28, "GuideRogueDataConfigRow.IconPath offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, Name) == 0x30, "GuideRogueDataConfigRow.Name offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, RelatedID) == 0x40, "GuideRogueDataConfigRow.RelatedID offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, Priority) == 0x44, "GuideRogueDataConfigRow.Priority offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, ID) == 0x48, "GuideRogueDataConfigRow.ID offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, TabID) == 0x4C, "GuideRogueDataConfigRow.TabID offset mismatch");
static_assert(offsetof(GuideRogueDataConfigRow, MapEntranceID) == 0x50, "GuideRogueDataConfigRow.MapEntranceID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
