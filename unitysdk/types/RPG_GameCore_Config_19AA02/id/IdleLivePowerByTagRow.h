#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/il/ILBattleAvatarTag.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_IDLELIVEPOWERBYTAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F86AC20)
#define RPG_GAMECORE_IDLELIVEPOWERBYTAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F86A9E0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLivePowerByTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12134u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TagAddPower = 0x10u;
    static constexpr ::std::size_t kField_Num = 0x18u;
    static constexpr ::std::size_t kField_AvatarTag = 0x1Cu;
    static constexpr ::std::size_t kField_TagPowerFactor = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F86AC20u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F86A9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLivePowerByTagRow_TypeDefinitionIndex = 12134u;
#pragma pack(push, 1)
class IdleLivePowerByTagRow : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint TagAddPower; // 0x10
    ::System::UInt32 Num; // 0x18
    ::RPG::GameCore::ILBattleAvatarTag AvatarTag; // 0x1C
    ::RPG::GameCore::FixPoint TagPowerFactor; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F86AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEPOWERBYTAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEPOWERBYTAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLivePowerByTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F86A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLivePowerByTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEPOWERBYTAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLivePowerByTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEPOWERBYTAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLivePowerByTagRow) == 0x28, "IdleLivePowerByTagRow size mismatch");
static_assert(offsetof(IdleLivePowerByTagRow, TagAddPower) == 0x10, "IdleLivePowerByTagRow.TagAddPower offset mismatch");
static_assert(offsetof(IdleLivePowerByTagRow, Num) == 0x18, "IdleLivePowerByTagRow.Num offset mismatch");
static_assert(offsetof(IdleLivePowerByTagRow, AvatarTag) == 0x1C, "IdleLivePowerByTagRow.AvatarTag offset mismatch");
static_assert(offsetof(IdleLivePowerByTagRow, TagPowerFactor) == 0x20, "IdleLivePowerByTagRow.TagPowerFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
