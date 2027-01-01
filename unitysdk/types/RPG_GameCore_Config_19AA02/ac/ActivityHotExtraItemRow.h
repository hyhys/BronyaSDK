#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4130D0)
#define RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F412E00)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHotExtraItemRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12099u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityID = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x14u;
    static constexpr ::std::size_t kField_HintDes = 0x18u;
    static constexpr ::std::size_t kField_ItemDes = 0x28u;
    static constexpr ::std::size_t kField_SortWeight = 0x38u;
    static constexpr ::std::size_t kField_ItemID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4130D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F412E00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHotExtraItemRow_TypeDefinitionIndex = 12099u;
#pragma pack(push, 1)
class ActivityHotExtraItemRow : public ::Il2CppObject {
public:
    ::System::UInt32 ActivityID; // 0x10
    ::System::UInt32 ID; // 0x14
    ::RPG::Client::TextID HintDes; // 0x18
    ::RPG::Client::TextID ItemDes; // 0x28
    ::System::UInt32 SortWeight; // 0x38
    ::System::UInt32 ItemID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4130D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotExtraItemRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F412E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHotExtraItemRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHotExtraItemRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHOTEXTRAITEMROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHotExtraItemRow) == 0x40, "ActivityHotExtraItemRow size mismatch");
static_assert(offsetof(ActivityHotExtraItemRow, ActivityID) == 0x10, "ActivityHotExtraItemRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityHotExtraItemRow, ID) == 0x14, "ActivityHotExtraItemRow.ID offset mismatch");
static_assert(offsetof(ActivityHotExtraItemRow, HintDes) == 0x18, "ActivityHotExtraItemRow.HintDes offset mismatch");
static_assert(offsetof(ActivityHotExtraItemRow, ItemDes) == 0x28, "ActivityHotExtraItemRow.ItemDes offset mismatch");
static_assert(offsetof(ActivityHotExtraItemRow, SortWeight) == 0x38, "ActivityHotExtraItemRow.SortWeight offset mismatch");
static_assert(offsetof(ActivityHotExtraItemRow, ItemID) == 0x3C, "ActivityHotExtraItemRow.ItemID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
