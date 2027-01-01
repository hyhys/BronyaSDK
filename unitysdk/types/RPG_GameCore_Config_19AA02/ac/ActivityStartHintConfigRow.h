#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYSTARTHINTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F42A750)
#define RPG_GAMECORE_ACTIVITYSTARTHINTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F42A100)

namespace RPG::GameCore {
namespace offsets {
struct ActivityStartHintConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11592u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UIPrefab = 0x10u;
    static constexpr ::std::size_t kField_ActivityModuleID = 0x18u;
    static constexpr ::std::size_t kField_ActivityStartHintID = 0x1Cu;
    static constexpr ::std::size_t kField_ToastDesc = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F42A750u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F42A100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityStartHintConfigRow_TypeDefinitionIndex = 11592u;
#pragma pack(push, 1)
class ActivityStartHintConfigRow : public ::Il2CppObject {
public:
    ::System::String* UIPrefab; // 0x10
    ::System::UInt32 ActivityModuleID; // 0x18
    ::System::UInt32 ActivityStartHintID; // 0x1C
    ::RPG::Client::TextID ToastDesc; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F42A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSTARTHINTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSTARTHINTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityStartHintConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F42A100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityStartHintConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYSTARTHINTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityStartHintConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYSTARTHINTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityStartHintConfigRow) == 0x30, "ActivityStartHintConfigRow size mismatch");
static_assert(offsetof(ActivityStartHintConfigRow, UIPrefab) == 0x10, "ActivityStartHintConfigRow.UIPrefab offset mismatch");
static_assert(offsetof(ActivityStartHintConfigRow, ActivityModuleID) == 0x18, "ActivityStartHintConfigRow.ActivityModuleID offset mismatch");
static_assert(offsetof(ActivityStartHintConfigRow, ActivityStartHintID) == 0x1C, "ActivityStartHintConfigRow.ActivityStartHintID offset mismatch");
static_assert(offsetof(ActivityStartHintConfigRow, ToastDesc) == 0x20, "ActivityStartHintConfigRow.ToastDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
