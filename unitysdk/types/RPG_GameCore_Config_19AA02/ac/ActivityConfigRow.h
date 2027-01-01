#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F7DD0)
#define RPG_GAMECORE_ACTIVITYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F7BE0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11584u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityModuleIDList = 0x10u;
    static constexpr ::std::size_t kField_ResidentModuleList = 0x18u;
    static constexpr ::std::size_t kField_EarlyAccessContentID = 0x20u;
    static constexpr ::std::size_t kField_ActivityID = 0x24u;
    static constexpr ::std::size_t kField_ActivityPanelID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F7DD0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F7BE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityConfigRow_TypeDefinitionIndex = 11584u;
#pragma pack(push, 1)
class ActivityConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ActivityModuleIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* ResidentModuleList; // 0x18
    ::System::UInt32 EarlyAccessContentID; // 0x20
    ::System::UInt32 ActivityID; // 0x24
    ::System::UInt32 ActivityPanelID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F7DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F7BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityConfigRow) == 0x30, "ActivityConfigRow size mismatch");
static_assert(offsetof(ActivityConfigRow, ActivityModuleIDList) == 0x10, "ActivityConfigRow.ActivityModuleIDList offset mismatch");
static_assert(offsetof(ActivityConfigRow, ResidentModuleList) == 0x18, "ActivityConfigRow.ResidentModuleList offset mismatch");
static_assert(offsetof(ActivityConfigRow, EarlyAccessContentID) == 0x20, "ActivityConfigRow.EarlyAccessContentID offset mismatch");
static_assert(offsetof(ActivityConfigRow, ActivityID) == 0x24, "ActivityConfigRow.ActivityID offset mismatch");
static_assert(offsetof(ActivityConfigRow, ActivityPanelID) == 0x28, "ActivityConfigRow.ActivityPanelID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
