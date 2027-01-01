#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/hi/HipplenInteractLikeType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ACTIVITYHIPPLENINTERACTPROPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F411190)
#define RPG_GAMECORE_ACTIVITYHIPPLENINTERACTPROPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F410E80)

namespace RPG::GameCore {
namespace offsets {
struct ActivityHipplenInteractPropRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12071u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallIconPath = 0x10u;
    static constexpr ::std::size_t kField_IconPath = 0x18u;
    static constexpr ::std::size_t kField_StringParam = 0x20u;
    static constexpr ::std::size_t kField_LikeType = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_UnlockCycleID = 0x30u;
    static constexpr ::std::size_t kField_UnlockPhaseID = 0x34u;
    static constexpr ::std::size_t kField_Name = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F411190u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F410E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenInteractPropRow_TypeDefinitionIndex = 12071u;
#pragma pack(push, 1)
class ActivityHipplenInteractPropRow : public ::Il2CppObject {
public:
    ::System::String* SmallIconPath; // 0x10
    ::System::String* IconPath; // 0x18
    ::System::String* StringParam; // 0x20
    ::RPG::GameCore::HipplenInteractLikeType LikeType; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 UnlockCycleID; // 0x30
    ::System::UInt32 UnlockPhaseID; // 0x34
    ::RPG::Client::TextID Name; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F411190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENINTERACTPROPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENINTERACTPROPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenInteractPropRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F410E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityHipplenInteractPropRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYHIPPLENINTERACTPROPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityHipplenInteractPropRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYHIPPLENINTERACTPROPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenInteractPropRow) == 0x48, "ActivityHipplenInteractPropRow size mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, SmallIconPath) == 0x10, "ActivityHipplenInteractPropRow.SmallIconPath offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, IconPath) == 0x18, "ActivityHipplenInteractPropRow.IconPath offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, StringParam) == 0x20, "ActivityHipplenInteractPropRow.StringParam offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, LikeType) == 0x28, "ActivityHipplenInteractPropRow.LikeType offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, ID) == 0x2C, "ActivityHipplenInteractPropRow.ID offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, UnlockCycleID) == 0x30, "ActivityHipplenInteractPropRow.UnlockCycleID offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, UnlockPhaseID) == 0x34, "ActivityHipplenInteractPropRow.UnlockPhaseID offset mismatch");
static_assert(offsetof(ActivityHipplenInteractPropRow, Name) == 0x38, "ActivityHipplenInteractPropRow.Name offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
