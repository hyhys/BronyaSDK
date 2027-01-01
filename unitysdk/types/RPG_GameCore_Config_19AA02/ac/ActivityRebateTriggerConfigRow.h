#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityRebateTriggerType.h"

#define RPG_GAMECORE_ACTIVITYREBATETRIGGERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F426F60)
#define RPG_GAMECORE_ACTIVITYREBATETRIGGERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F426DF0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityRebateTriggerConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12763u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerID = 0x10u;
    static constexpr ::std::size_t kField_TriggerType = 0x14u;
    static constexpr ::std::size_t kField_Param1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F426F60u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F426DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRebateTriggerConfigRow_TypeDefinitionIndex = 12763u;
#pragma pack(push, 1)
class ActivityRebateTriggerConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 TriggerID; // 0x10
    ::RPG::GameCore::ActivityRebateTriggerType TriggerType; // 0x14
    ::System::UInt32 Param1; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F426F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYREBATETRIGGERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYREBATETRIGGERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRebateTriggerConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F426DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityRebateTriggerConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYREBATETRIGGERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityRebateTriggerConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYREBATETRIGGERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRebateTriggerConfigRow) == 0x20, "ActivityRebateTriggerConfigRow size mismatch");
static_assert(offsetof(ActivityRebateTriggerConfigRow, TriggerID) == 0x10, "ActivityRebateTriggerConfigRow.TriggerID offset mismatch");
static_assert(offsetof(ActivityRebateTriggerConfigRow, TriggerType) == 0x14, "ActivityRebateTriggerConfigRow.TriggerType offset mismatch");
static_assert(offsetof(ActivityRebateTriggerConfigRow, Param1) == 0x18, "ActivityRebateTriggerConfigRow.Param1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
