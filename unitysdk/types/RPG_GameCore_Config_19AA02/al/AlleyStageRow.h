#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ALLEYSTAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4A8C70)
#define RPG_GAMECORE_ALLEYSTAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F4A84B0)

namespace RPG::GameCore {
namespace offsets {
struct AlleyStageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13070u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StageAlleyEvent = 0x10u;
    static constexpr ::std::size_t kField_StageSpecialOrder = 0x18u;
    static constexpr ::std::size_t kField_StageTitle = 0x20u;
    static constexpr ::std::size_t kField_StageDesc = 0x30u;
    static constexpr ::std::size_t kField_StageID = 0x40u;
    static constexpr ::std::size_t kField_TakeMainMission = 0x44u;
    static constexpr ::std::size_t kField_StageMainMission = 0x48u;
    static constexpr ::std::size_t kField_StageTarget = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4A8C70u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F4A84B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyStageRow_TypeDefinitionIndex = 13070u;
#pragma pack(push, 1)
class AlleyStageRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* StageAlleyEvent; // 0x10
    ::Il2CppArray<::System::UInt32>* StageSpecialOrder; // 0x18
    ::RPG::Client::TextID StageTitle; // 0x20
    ::RPG::Client::TextID StageDesc; // 0x30
    ::System::UInt32 StageID; // 0x40
    ::System::UInt32 TakeMainMission; // 0x44
    ::System::UInt32 StageMainMission; // 0x48
    ::System::UInt32 StageTarget; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4A8C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSTAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSTAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyStageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F4A84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::AlleyStageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ALLEYSTAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::AlleyStageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ALLEYSTAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyStageRow) == 0x50, "AlleyStageRow size mismatch");
static_assert(offsetof(AlleyStageRow, StageAlleyEvent) == 0x10, "AlleyStageRow.StageAlleyEvent offset mismatch");
static_assert(offsetof(AlleyStageRow, StageSpecialOrder) == 0x18, "AlleyStageRow.StageSpecialOrder offset mismatch");
static_assert(offsetof(AlleyStageRow, StageTitle) == 0x20, "AlleyStageRow.StageTitle offset mismatch");
static_assert(offsetof(AlleyStageRow, StageDesc) == 0x30, "AlleyStageRow.StageDesc offset mismatch");
static_assert(offsetof(AlleyStageRow, StageID) == 0x40, "AlleyStageRow.StageID offset mismatch");
static_assert(offsetof(AlleyStageRow, TakeMainMission) == 0x44, "AlleyStageRow.TakeMainMission offset mismatch");
static_assert(offsetof(AlleyStageRow, StageMainMission) == 0x48, "AlleyStageRow.StageMainMission offset mismatch");
static_assert(offsetof(AlleyStageRow, StageTarget) == 0x4C, "AlleyStageRow.StageTarget offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
