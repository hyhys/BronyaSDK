#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENENDINGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F410320)
#define RPG_GAMECORE_ACTIVITYHIPPLENENDINGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F40FF40)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenEndingRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12087u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_UnlockDesc = 0x18u;
    static constexpr ::std::size_t kField_RewardID = 0x28u;
    static constexpr ::std::size_t kField_StatType = 0x2Cu;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::size_t kField_Name = 0x40u;
    static constexpr ::std::size_t kField_IsShowInGuidePage = 0x50u;
    static constexpr ::std::size_t kField_ID = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F410320u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F40FF40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenEndingRow_TypeDefinitionIndex = 12087u;
#pragma pack(push, 1)
class ActivityHipplenEndingRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::RPG::Client::TextID UnlockDesc; // 0x18
    ::System::UInt32 RewardID; // 0x28
    ::RPG::GameCore::HipplenStatType StatType; // 0x2C
    ::RPG::Client::TextID Desc; // 0x30
    ::RPG::Client::TextID Name; // 0x40
    ::System::Boolean IsShowInGuidePage; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 ID; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F410320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENENDINGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENENDINGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenEndingRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F40FF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenEndingRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENENDINGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenEndingRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENENDINGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenEndingRow) == 0x58, "ActivityHipplenEndingRow size mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, ImagePath) == 0x10, "ActivityHipplenEndingRow.ImagePath offset mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, UnlockDesc) == 0x18, "ActivityHipplenEndingRow.UnlockDesc offset mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, RewardID) == 0x28, "ActivityHipplenEndingRow.RewardID offset mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, StatType) == 0x2C, "ActivityHipplenEndingRow.StatType offset mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, Desc) == 0x30, "ActivityHipplenEndingRow.Desc offset mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, Name) == 0x40, "ActivityHipplenEndingRow.Name offset mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, IsShowInGuidePage) == 0x50, "ActivityHipplenEndingRow.IsShowInGuidePage offset mismatch");
static_assert(offsetof(ActivityHipplenEndingRow, ID) == 0x54, "ActivityHipplenEndingRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
