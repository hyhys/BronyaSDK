#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildCardInfluenceScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildCardType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ev/EvolveBuildSeason.h"

#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDCARDROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FF570)
#define RPG_GAMECORE_ACTIVITYEVOLVEBUILDCARDROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FED90)

namespace RPG::GameCore {
namespace offsets {
struct ActivityEvolveBuildCardRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11846u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ItemIcon = 0x10u;
    static constexpr ::std::size_t kField_ItemMiniIcon = 0x18u;
    static constexpr ::std::size_t kField_ParamList = 0x20u;
    static constexpr ::std::size_t kField_CardSelectablePeriod = 0x28u;
    static constexpr ::std::size_t kField_UnlockQuest = 0x30u;
    static constexpr ::std::size_t kField_LvID = 0x34u;
    static constexpr ::std::size_t kField_InfluenceScope = 0x38u;
    static constexpr ::std::size_t kField_Type = 0x3Cu;
    static constexpr ::std::size_t kField_Season = 0x40u;
    static constexpr ::std::size_t kField_ID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FF570u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FED90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityEvolveBuildCardRow_TypeDefinitionIndex = 11846u;
#pragma pack(push, 1)
class ActivityEvolveBuildCardRow : public ::Il2CppObject {
public:
    ::System::String* ItemIcon; // 0x10
    ::System::String* ItemMiniIcon; // 0x18
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x20
    ::Il2CppArray<::System::UInt32>* CardSelectablePeriod; // 0x28
    ::System::UInt32 UnlockQuest; // 0x30
    ::System::UInt32 LvID; // 0x34
    ::RPG::GameCore::EvolveBuildCardInfluenceScope InfluenceScope; // 0x38
    ::RPG::GameCore::EvolveBuildCardType Type; // 0x3C
    ::RPG::GameCore::EvolveBuildSeason Season; // 0x40
    ::System::UInt32 ID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FF570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDCARDROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDCARDROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveBuildCardRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityEvolveBuildCardRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEVOLVEBUILDCARDROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEvolveBuildCardRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEVOLVEBUILDCARDROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityEvolveBuildCardRow) == 0x48, "ActivityEvolveBuildCardRow size mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, ItemIcon) == 0x10, "ActivityEvolveBuildCardRow.ItemIcon offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, ItemMiniIcon) == 0x18, "ActivityEvolveBuildCardRow.ItemMiniIcon offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, ParamList) == 0x20, "ActivityEvolveBuildCardRow.ParamList offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, CardSelectablePeriod) == 0x28, "ActivityEvolveBuildCardRow.CardSelectablePeriod offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, UnlockQuest) == 0x30, "ActivityEvolveBuildCardRow.UnlockQuest offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, LvID) == 0x34, "ActivityEvolveBuildCardRow.LvID offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, InfluenceScope) == 0x38, "ActivityEvolveBuildCardRow.InfluenceScope offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, Type) == 0x3C, "ActivityEvolveBuildCardRow.Type offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, Season) == 0x40, "ActivityEvolveBuildCardRow.Season offset mismatch");
static_assert(offsetof(ActivityEvolveBuildCardRow, ID) == 0x44, "ActivityEvolveBuildCardRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
