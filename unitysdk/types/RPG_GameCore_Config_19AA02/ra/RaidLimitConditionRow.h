#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pa/ParamType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ra/RaidLimitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RAIDLIMITCONDITIONROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA59DC0)
#define RPG_GAMECORE_RAIDLIMITCONDITIONROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA59620)

namespace RPG::GameCore {
namespace offsets {
struct RaidLimitConditionRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15118u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamIntList = 0x10u;
    static constexpr ::std::size_t kField_ParamInt2 = 0x18u;
    static constexpr ::std::size_t kField_ParamInt1 = 0x1Cu;
    static constexpr ::std::size_t kField_ParamType = 0x20u;
    static constexpr ::std::size_t kField_LimitType = 0x24u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_LimitDesc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA59DC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA59620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RaidLimitConditionRow_TypeDefinitionIndex = 15118u;
#pragma pack(push, 1)
class RaidLimitConditionRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ParamIntList; // 0x10
    ::System::UInt32 ParamInt2; // 0x18
    ::System::UInt32 ParamInt1; // 0x1C
    ::RPG::GameCore::ParamType ParamType; // 0x20
    ::RPG::GameCore::RaidLimitType LimitType; // 0x24
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID LimitDesc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA59DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDLIMITCONDITIONROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDLIMITCONDITIONROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidLimitConditionRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA59620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RaidLimitConditionRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RAIDLIMITCONDITIONROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RaidLimitConditionRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RAIDLIMITCONDITIONROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RaidLimitConditionRow) == 0x40, "RaidLimitConditionRow size mismatch");
static_assert(offsetof(RaidLimitConditionRow, ParamIntList) == 0x10, "RaidLimitConditionRow.ParamIntList offset mismatch");
static_assert(offsetof(RaidLimitConditionRow, ParamInt2) == 0x18, "RaidLimitConditionRow.ParamInt2 offset mismatch");
static_assert(offsetof(RaidLimitConditionRow, ParamInt1) == 0x1C, "RaidLimitConditionRow.ParamInt1 offset mismatch");
static_assert(offsetof(RaidLimitConditionRow, ParamType) == 0x20, "RaidLimitConditionRow.ParamType offset mismatch");
static_assert(offsetof(RaidLimitConditionRow, LimitType) == 0x24, "RaidLimitConditionRow.LimitType offset mismatch");
static_assert(offsetof(RaidLimitConditionRow, ID) == 0x28, "RaidLimitConditionRow.ID offset mismatch");
static_assert(offsetof(RaidLimitConditionRow, LimitDesc) == 0x30, "RaidLimitConditionRow.LimitDesc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
