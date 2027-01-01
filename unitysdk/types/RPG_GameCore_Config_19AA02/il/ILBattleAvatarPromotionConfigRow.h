#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyTargetType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_ILBATTLEAVATARPROMOTIONCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F862510)
#define RPG_GAMECORE_ILBATTLEAVATARPROMOTIONCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8620D0)

namespace RPG::GameCore {
namespace offsets {
struct ILBattleAvatarPromotionConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14304u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ParamList = 0x10u;
    static constexpr ::std::size_t kField_Trigger = 0x18u;
    static constexpr ::std::size_t kField_Param = 0x20u;
    static constexpr ::std::size_t kField_PropertyType = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_AvatarID = 0x30u;
    static constexpr ::std::size_t kField_IsProperty = 0x34u;
    static constexpr ::std::size_t kField_PromotionDesc = 0x38u;
    static constexpr ::std::size_t kField_UnlockLevel = 0x48u;
    static constexpr ::std::size_t kField_PropertyTarget = 0x4Cu;
    static constexpr ::std::size_t kField_UnlockStar = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F862510u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8620D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILBattleAvatarPromotionConfigRow_TypeDefinitionIndex = 14304u;
#pragma pack(push, 1)
class ILBattleAvatarPromotionConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::FixPoint>* ParamList; // 0x10
    ::System::String* Trigger; // 0x18
    ::RPG::GameCore::FixPoint Param; // 0x20
    ::RPG::GameCore::IdleLiveAvatarPropertyType PropertyType; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::UInt32 AvatarID; // 0x30
    ::System::Boolean IsProperty; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::RPG::Client::TextID PromotionDesc; // 0x38
    ::System::UInt32 UnlockLevel; // 0x48
    ::RPG::GameCore::IdleLiveAvatarPropertyTargetType PropertyTarget; // 0x4C
    ::System::UInt32 UnlockStar; // 0x50
    ::std::uint8_t _tail_pad_0x54[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F862510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARPROMOTIONCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARPROMOTIONCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8620D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ILBATTLEAVATARPROMOTIONCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ILBattleAvatarPromotionConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ILBATTLEAVATARPROMOTIONCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILBattleAvatarPromotionConfigRow) == 0x58, "ILBattleAvatarPromotionConfigRow size mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, ParamList) == 0x10, "ILBattleAvatarPromotionConfigRow.ParamList offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, Trigger) == 0x18, "ILBattleAvatarPromotionConfigRow.Trigger offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, Param) == 0x20, "ILBattleAvatarPromotionConfigRow.Param offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, PropertyType) == 0x28, "ILBattleAvatarPromotionConfigRow.PropertyType offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, ID) == 0x2C, "ILBattleAvatarPromotionConfigRow.ID offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, AvatarID) == 0x30, "ILBattleAvatarPromotionConfigRow.AvatarID offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, IsProperty) == 0x34, "ILBattleAvatarPromotionConfigRow.IsProperty offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, PromotionDesc) == 0x38, "ILBattleAvatarPromotionConfigRow.PromotionDesc offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, UnlockLevel) == 0x48, "ILBattleAvatarPromotionConfigRow.UnlockLevel offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, PropertyTarget) == 0x4C, "ILBattleAvatarPromotionConfigRow.PropertyTarget offset mismatch");
static_assert(offsetof(ILBattleAvatarPromotionConfigRow, UnlockStar) == 0x50, "ILBattleAvatarPromotionConfigRow.UnlockStar offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
