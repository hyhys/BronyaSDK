#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenWorkType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENWORKROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F412DF0)
#define RPG_GAMECORE_ACTIVITYHIPPLENWORKROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F412A80)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenWorkRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12051u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WorkSmallIcon = 0x10u;
    static constexpr ::std::size_t kField_WorkIcon = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x20u;
    static constexpr ::std::size_t kField_Param = 0x24u;
    static constexpr ::std::size_t kField_WorkTitle = 0x28u;
    static constexpr ::std::size_t kField_Cost = 0x38u;
    static constexpr ::std::size_t kField_Type = 0x3Cu;
    static constexpr ::std::size_t kField_WorkDesc = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F412DF0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F412A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenWorkRow_TypeDefinitionIndex = 12051u;
#pragma pack(push, 1)
class ActivityHipplenWorkRow : public ::Il2CppObject {
public:
    ::System::String* WorkSmallIcon; // 0x10
    ::System::String* WorkIcon; // 0x18
    ::System::UInt32 ID; // 0x20
    ::System::UInt32 Param; // 0x24
    ::RPG::Client::TextID WorkTitle; // 0x28
    ::System::UInt32 Cost; // 0x38
    ::RPG::GameCore::HipplenWorkType Type; // 0x3C
    ::RPG::Client::TextID WorkDesc; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F412DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENWORKROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENWORKROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenWorkRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F412A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenWorkRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENWORKROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenWorkRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENWORKROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenWorkRow) == 0x50, "ActivityHipplenWorkRow size mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, WorkSmallIcon) == 0x10, "ActivityHipplenWorkRow.WorkSmallIcon offset mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, WorkIcon) == 0x18, "ActivityHipplenWorkRow.WorkIcon offset mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, ID) == 0x20, "ActivityHipplenWorkRow.ID offset mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, Param) == 0x24, "ActivityHipplenWorkRow.Param offset mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, WorkTitle) == 0x28, "ActivityHipplenWorkRow.WorkTitle offset mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, Cost) == 0x38, "ActivityHipplenWorkRow.Cost offset mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, Type) == 0x3C, "ActivityHipplenWorkRow.Type offset mismatch");
static_assert(offsetof(ActivityHipplenWorkRow, WorkDesc) == 0x40, "ActivityHipplenWorkRow.WorkDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
