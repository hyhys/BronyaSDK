#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidCollectionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONMODEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F422D80)
#define RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONMODEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4226E0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRaidCollectionModeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12742u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RaidCollectionGroupList = 0x10u;
    static constexpr ::std::size_t kField_RaidCollectionTabName = 0x18u;
    static constexpr ::std::size_t kField_RaidCollectionType = 0x28u;
    static constexpr ::std::size_t kField_RaidCollectionTabID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F422D80u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4226E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRaidCollectionModeRow_TypeDefinitionIndex = 12742u;
#pragma pack(push, 1)
class ActivityRaidCollectionModeRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* RaidCollectionGroupList; // 0x10
    ::RPG::Client::TextID RaidCollectionTabName; // 0x18
    ::RPG::GameCore::RaidCollectionType RaidCollectionType; // 0x28
    ::System::UInt32 RaidCollectionTabID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F422D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONMODEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONMODEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionModeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4226E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRaidCollectionModeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONMODEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRaidCollectionModeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYRAIDCOLLECTIONMODEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRaidCollectionModeRow) == 0x30, "ActivityRaidCollectionModeRow size mismatch");
static_assert(offsetof(ActivityRaidCollectionModeRow, RaidCollectionGroupList) == 0x10, "ActivityRaidCollectionModeRow.RaidCollectionGroupList offset mismatch");
static_assert(offsetof(ActivityRaidCollectionModeRow, RaidCollectionTabName) == 0x18, "ActivityRaidCollectionModeRow.RaidCollectionTabName offset mismatch");
static_assert(offsetof(ActivityRaidCollectionModeRow, RaidCollectionType) == 0x28, "ActivityRaidCollectionModeRow.RaidCollectionType offset mismatch");
static_assert(offsetof(ActivityRaidCollectionModeRow, RaidCollectionTabID) == 0x2C, "ActivityRaidCollectionModeRow.RaidCollectionTabID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
