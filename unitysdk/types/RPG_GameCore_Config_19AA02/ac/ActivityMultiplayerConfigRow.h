#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYMULTIPLAYERCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4165D0)
#define RPG_GAMECORE_ACTIVITYMULTIPLAYERCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F415E30)

namespace RPG::GameCore {
namespace offsets {
struct ActivityMultiplayerConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11604u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CardColor = 0x10u;
    static constexpr ::std::size_t kField_CardImgPath = 0x18u;
    static constexpr ::std::size_t kField_CompleteCondition = 0x20u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x28u;
    static constexpr ::std::size_t kField_DisplayModuleID = 0x2Cu;
    static constexpr ::std::size_t kField_GuideVideoID = 0x30u;
    static constexpr ::std::size_t kField_ProgramGroupID = 0x34u;
    static constexpr ::std::size_t kField_CurrentModuleID = 0x38u;
    static constexpr ::std::size_t kField_ActivityID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4165D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F415E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityMultiplayerConfigRow_TypeDefinitionIndex = 11604u;
#pragma pack(push, 1)
class ActivityMultiplayerConfigRow : public ::Il2CppObject {
public:
    ::System::String* CardColor; // 0x10
    ::System::String* CardImgPath; // 0x18
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* CompleteCondition; // 0x20
    ::System::UInt32 ActivityModuleID; // 0x28
    ::System::UInt32 DisplayModuleID; // 0x2C
    ::System::UInt32 GuideVideoID; // 0x30
    ::System::UInt32 ProgramGroupID; // 0x34
    ::System::UInt32 CurrentModuleID; // 0x38
    ::System::UInt32 ActivityID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4165D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYMULTIPLAYERCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYMULTIPLAYERCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityMultiplayerConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F415E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityMultiplayerConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYMULTIPLAYERCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityMultiplayerConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYMULTIPLAYERCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityMultiplayerConfigRow) == 0x40, "ActivityMultiplayerConfigRow size mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, CardColor) == 0x10, "ActivityMultiplayerConfigRow.CardColor offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, CardImgPath) == 0x18, "ActivityMultiplayerConfigRow.CardImgPath offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, CompleteCondition) == 0x20, "ActivityMultiplayerConfigRow.CompleteCondition offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, ActivityModuleID) == 0x28, "ActivityMultiplayerConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, DisplayModuleID) == 0x2C, "ActivityMultiplayerConfigRow.DisplayModuleID offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, GuideVideoID) == 0x30, "ActivityMultiplayerConfigRow.GuideVideoID offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, ProgramGroupID) == 0x34, "ActivityMultiplayerConfigRow.ProgramGroupID offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, CurrentModuleID) == 0x38, "ActivityMultiplayerConfigRow.CurrentModuleID offset mismatch");
static_assert(offsetof(ActivityMultiplayerConfigRow, ActivityID) == 0x3C, "ActivityMultiplayerConfigRow.ActivityID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
