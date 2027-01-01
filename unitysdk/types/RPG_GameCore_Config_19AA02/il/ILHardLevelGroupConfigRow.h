#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_ILHARDLEVELGROUPCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8645D0)
#define RPG_GAMECORE_ILHARDLEVELGROUPCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F864320)

namespace RPG::GameCore {
namespace offsets {
struct ILHardLevelGroupConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14322u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefenceRatio = 0x10u;
    static constexpr ::std::size_t kField_AttackRatio = 0x18u;
    static constexpr ::std::size_t kField_HardLevelGroup = 0x20u;
    static constexpr ::std::size_t kField_Level = 0x24u;
    static constexpr ::std::size_t kField_HPRatio = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8645D0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F864320u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILHardLevelGroupConfigRow_TypeDefinitionIndex = 14322u;
#pragma pack(push, 1)
class ILHardLevelGroupConfigRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint DefenceRatio; // 0x10
    ::RPG::GameCore::FixPoint AttackRatio; // 0x18
    ::System::UInt32 HardLevelGroup; // 0x20
    ::System::UInt32 Level; // 0x24
    ::RPG::GameCore::FixPoint HPRatio; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8645D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILHARDLEVELGROUPCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILHARDLEVELGROUPCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILHardLevelGroupConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F864320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILHardLevelGroupConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILHARDLEVELGROUPCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILHardLevelGroupConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILHARDLEVELGROUPCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILHardLevelGroupConfigRow) == 0x30, "ILHardLevelGroupConfigRow size mismatch");
static_assert(offsetof(ILHardLevelGroupConfigRow, DefenceRatio) == 0x10, "ILHardLevelGroupConfigRow.DefenceRatio offset mismatch");
static_assert(offsetof(ILHardLevelGroupConfigRow, AttackRatio) == 0x18, "ILHardLevelGroupConfigRow.AttackRatio offset mismatch");
static_assert(offsetof(ILHardLevelGroupConfigRow, HardLevelGroup) == 0x20, "ILHardLevelGroupConfigRow.HardLevelGroup offset mismatch");
static_assert(offsetof(ILHardLevelGroupConfigRow, Level) == 0x24, "ILHardLevelGroupConfigRow.Level offset mismatch");
static_assert(offsetof(ILHardLevelGroupConfigRow, HPRatio) == 0x28, "ILHardLevelGroupConfigRow.HPRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
