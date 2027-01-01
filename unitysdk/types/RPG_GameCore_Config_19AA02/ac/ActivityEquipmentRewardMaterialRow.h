#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDMATERIALROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3FE360)
#define RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDMATERIALROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3FE180)

namespace RPG::GameCore {
namespace offsets {
struct ActivityEquipmentRewardMaterialRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11810u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ProgressText = 0x10u;
    static constexpr ::std::size_t kField_RealProgress = 0x20u;
    static constexpr ::std::size_t kField_GotoID = 0x24u;
    static constexpr ::std::size_t kField_QuestID = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3FE360u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3FE180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityEquipmentRewardMaterialRow_TypeDefinitionIndex = 11810u;
#pragma pack(push, 1)
class ActivityEquipmentRewardMaterialRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID ProgressText; // 0x10
    ::System::UInt32 RealProgress; // 0x20
    ::System::UInt32 GotoID; // 0x24
    ::System::UInt32 QuestID; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3FE360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDMATERIALROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDMATERIALROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEquipmentRewardMaterialRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3FE180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityEquipmentRewardMaterialRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDMATERIALROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityEquipmentRewardMaterialRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYEQUIPMENTREWARDMATERIALROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityEquipmentRewardMaterialRow) == 0x30, "ActivityEquipmentRewardMaterialRow size mismatch");
static_assert(offsetof(ActivityEquipmentRewardMaterialRow, ProgressText) == 0x10, "ActivityEquipmentRewardMaterialRow.ProgressText offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardMaterialRow, RealProgress) == 0x20, "ActivityEquipmentRewardMaterialRow.RealProgress offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardMaterialRow, GotoID) == 0x24, "ActivityEquipmentRewardMaterialRow.GotoID offset mismatch");
static_assert(offsetof(ActivityEquipmentRewardMaterialRow, QuestID) == 0x28, "ActivityEquipmentRewardMaterialRow.QuestID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
