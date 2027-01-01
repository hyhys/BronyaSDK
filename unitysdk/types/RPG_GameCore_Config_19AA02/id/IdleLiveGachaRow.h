#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEGACHAROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F869140)
#define RPG_GAMECORE_IDLELIVEGACHAROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F868DC0)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveGachaRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12192u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_StarProbabilityList = 0x10u;
    static constexpr ::std::size_t kField_WorldTagList = 0x18u;
    static constexpr ::std::size_t kField_GachaID = 0x20u;
    static constexpr ::std::size_t kField_GachaName = 0x28u;
    static constexpr ::std::size_t kField_CrystalProbability = 0x38u;
    static constexpr ::std::size_t kField_IsAvatarGroupUp = 0x40u;
    static constexpr ::std::size_t kField_IsStarUp = 0x41u;
    static constexpr ::std::size_t kField_UpgradeCount = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F869140u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F868DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveGachaRow_TypeDefinitionIndex = 12192u;
#pragma pack(push, 1)
class IdleLiveGachaRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* StarProbabilityList; // 0x10
    ::Il2CppArray<::System::UInt32>* WorldTagList; // 0x18
    ::System::UInt32 GachaID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID GachaName; // 0x28
    ::RPG::GameCore::FixPoint CrystalProbability; // 0x38
    ::System::Boolean IsAvatarGroupUp; // 0x40
    ::System::Boolean IsStarUp; // 0x41
    ::std::uint8_t _pad_0x42[0x2];
    ::System::UInt32 UpgradeCount; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F869140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGACHAROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGACHAROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGachaRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F868DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveGachaRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEGACHAROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveGachaRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEGACHAROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveGachaRow) == 0x48, "IdleLiveGachaRow size mismatch");
static_assert(offsetof(IdleLiveGachaRow, StarProbabilityList) == 0x10, "IdleLiveGachaRow.StarProbabilityList offset mismatch");
static_assert(offsetof(IdleLiveGachaRow, WorldTagList) == 0x18, "IdleLiveGachaRow.WorldTagList offset mismatch");
static_assert(offsetof(IdleLiveGachaRow, GachaID) == 0x20, "IdleLiveGachaRow.GachaID offset mismatch");
static_assert(offsetof(IdleLiveGachaRow, GachaName) == 0x28, "IdleLiveGachaRow.GachaName offset mismatch");
static_assert(offsetof(IdleLiveGachaRow, CrystalProbability) == 0x38, "IdleLiveGachaRow.CrystalProbability offset mismatch");
static_assert(offsetof(IdleLiveGachaRow, IsAvatarGroupUp) == 0x40, "IdleLiveGachaRow.IsAvatarGroupUp offset mismatch");
static_assert(offsetof(IdleLiveGachaRow, IsStarUp) == 0x41, "IdleLiveGachaRow.IsStarUp offset mismatch");
static_assert(offsetof(IdleLiveGachaRow, UpgradeCount) == 0x44, "IdleLiveGachaRow.UpgradeCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
