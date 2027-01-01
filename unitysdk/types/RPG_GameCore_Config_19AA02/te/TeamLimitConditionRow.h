#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamLimitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_TEAMLIMITCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCD4880)
#define RPG_GAMECORE_TEAMLIMITCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FCD3D50)

namespace RPG::GameCore {
namespace offsets {
struct TeamLimitConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15803u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamIntList = 0x10u;
    static constexpr ::std::size_t kField_LimitDesc = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_LimitType = 0x2Cu;
    static constexpr ::std::size_t kField_ParamInt1 = 0x30u;
    static constexpr ::std::size_t kField_ParamInt2 = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCD4880u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FCD3D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TeamLimitConditionRow_TypeDefinitionIndex = 15803u;
#pragma pack(push, 1)
class TeamLimitConditionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamIntList; // 0x10
    ::RPG::Client::TextID LimitDesc; // 0x18
    ::System::UInt32 ID; // 0x28
    ::RPG::GameCore::TeamLimitType LimitType; // 0x2C
    ::System::UInt32 ParamInt1; // 0x30
    ::System::UInt32 ParamInt2; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCD4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLIMITCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLIMITCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLimitConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FCD3D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::TeamLimitConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TEAMLIMITCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::TeamLimitConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TEAMLIMITCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TeamLimitConditionRow) == 0x38, "TeamLimitConditionRow size mismatch");
static_assert(offsetof(TeamLimitConditionRow, ParamIntList) == 0x10, "TeamLimitConditionRow.ParamIntList offset mismatch");
static_assert(offsetof(TeamLimitConditionRow, LimitDesc) == 0x18, "TeamLimitConditionRow.LimitDesc offset mismatch");
static_assert(offsetof(TeamLimitConditionRow, ID) == 0x28, "TeamLimitConditionRow.ID offset mismatch");
static_assert(offsetof(TeamLimitConditionRow, LimitType) == 0x2C, "TeamLimitConditionRow.LimitType offset mismatch");
static_assert(offsetof(TeamLimitConditionRow, ParamInt1) == 0x30, "TeamLimitConditionRow.ParamInt1 offset mismatch");
static_assert(offsetof(TeamLimitConditionRow, ParamInt2) == 0x34, "TeamLimitConditionRow.ParamInt2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
