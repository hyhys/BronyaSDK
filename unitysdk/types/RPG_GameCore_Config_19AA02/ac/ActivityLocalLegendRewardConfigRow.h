#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActivityLocalLegendRewardType.h"

#define RPG_GAMECORE_ACTIVITYLOCALLEGENDREWARDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F414140)
#define RPG_GAMECORE_ACTIVITYLOCALLEGENDREWARDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F413FA0)

namespace RPG::GameCore {
namespace offsets {
struct ActivityLocalLegendRewardConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Sort = 0x10u;
    static constexpr ::std::size_t kField_TaskType = 0x14u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F414140u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F413FA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendRewardConfigRow_TypeDefinitionIndex = 12265u;
#pragma pack(push, 1)
class ActivityLocalLegendRewardConfigRow : public ::Il2CppObject {
public:
    ::System::Int32 Sort; // 0x10
    ::RPG::GameCore::ActivityLocalLegendRewardType TaskType; // 0x14
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F414140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYLOCALLEGENDREWARDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYLOCALLEGENDREWARDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityLocalLegendRewardConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F413FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityLocalLegendRewardConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYLOCALLEGENDREWARDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityLocalLegendRewardConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYLOCALLEGENDREWARDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendRewardConfigRow) == 0x20, "ActivityLocalLegendRewardConfigRow size mismatch");
static_assert(offsetof(ActivityLocalLegendRewardConfigRow, Sort) == 0x10, "ActivityLocalLegendRewardConfigRow.Sort offset mismatch");
static_assert(offsetof(ActivityLocalLegendRewardConfigRow, TaskType) == 0x14, "ActivityLocalLegendRewardConfigRow.TaskType offset mismatch");
static_assert(offsetof(ActivityLocalLegendRewardConfigRow, ID) == 0x18, "ActivityLocalLegendRewardConfigRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
