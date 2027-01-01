#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYNEWBIEPROMOTEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4174E0)
#define RPG_GAMECORE_ACTIVITYNEWBIEPROMOTEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F416E10)

namespace RPG::GameCore {
namespace offsets {
struct ActivityNewbiePromoteRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11608u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FinishQuest = 0x10u;
    static constexpr ::std::size_t kField_DisplayItem = 0x14u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_SortID = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4174E0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F416E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityNewbiePromoteRow_TypeDefinitionIndex = 11608u;
#pragma pack(push, 1)
class ActivityNewbiePromoteRow : public ::Il2CppObject {
public:
    ::System::UInt32 FinishQuest; // 0x10
    ::System::UInt32 DisplayItem; // 0x14
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 ID; // 0x28
    ::System::UInt32 SortID; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4174E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYNEWBIEPROMOTEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYNEWBIEPROMOTEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityNewbiePromoteRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F416E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityNewbiePromoteRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYNEWBIEPROMOTEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityNewbiePromoteRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYNEWBIEPROMOTEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityNewbiePromoteRow) == 0x30, "ActivityNewbiePromoteRow size mismatch");
static_assert(offsetof(ActivityNewbiePromoteRow, FinishQuest) == 0x10, "ActivityNewbiePromoteRow.FinishQuest offset mismatch");
static_assert(offsetof(ActivityNewbiePromoteRow, DisplayItem) == 0x14, "ActivityNewbiePromoteRow.DisplayItem offset mismatch");
static_assert(offsetof(ActivityNewbiePromoteRow, Desc) == 0x18, "ActivityNewbiePromoteRow.Desc offset mismatch");
static_assert(offsetof(ActivityNewbiePromoteRow, ID) == 0x28, "ActivityNewbiePromoteRow.ID offset mismatch");
static_assert(offsetof(ActivityNewbiePromoteRow, SortID) == 0x2C, "ActivityNewbiePromoteRow.SortID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
