#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenStatType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENSTATCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4123B0)
#define RPG_GAMECORE_ACTIVITYHIPPLENSTATCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F412110)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenStatConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12077u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OutlineIconPath = 0x10u;
    static constexpr ::std::size_t kField_BgColor = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x28u;
    static constexpr ::std::size_t kField_Name = 0x30u;
    static constexpr ::std::size_t kField_StatType = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4123B0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F412110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenStatConfigRow_TypeDefinitionIndex = 12077u;
#pragma pack(push, 1)
class ActivityHipplenStatConfigRow : public ::Il2CppObject {
public:
    ::System::String* OutlineIconPath; // 0x10
    ::System::String* BgColor; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::String* SmallIconPath; // 0x28
    ::RPG::Client::TextID Name; // 0x30
    ::RPG::GameCore::HipplenStatType StatType; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4123B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENSTATCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENSTATCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenStatConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F412110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenStatConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENSTATCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenStatConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENSTATCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenStatConfigRow) == 0x48, "ActivityHipplenStatConfigRow size mismatch");
static_assert(offsetof(ActivityHipplenStatConfigRow, OutlineIconPath) == 0x10, "ActivityHipplenStatConfigRow.OutlineIconPath offset mismatch");
static_assert(offsetof(ActivityHipplenStatConfigRow, BgColor) == 0x18, "ActivityHipplenStatConfigRow.BgColor offset mismatch");
static_assert(offsetof(ActivityHipplenStatConfigRow, IconPath) == 0x20, "ActivityHipplenStatConfigRow.IconPath offset mismatch");
static_assert(offsetof(ActivityHipplenStatConfigRow, SmallIconPath) == 0x28, "ActivityHipplenStatConfigRow.SmallIconPath offset mismatch");
static_assert(offsetof(ActivityHipplenStatConfigRow, Name) == 0x30, "ActivityHipplenStatConfigRow.Name offset mismatch");
static_assert(offsetof(ActivityHipplenStatConfigRow, StatType) == 0x40, "ActivityHipplenStatConfigRow.StatType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
