#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/id/IdleLiveAvatarPropertyType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_IDLELIVEAVATARPROPERTYCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F865250)
#define RPG_GAMECORE_IDLELIVEAVATARPROPERTYCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F864D20)

namespace RPG::GameCore {
namespace offsets {
struct IdleLiveAvatarPropertyConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12132u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_PropertyDesc = 0x18u;
    static constexpr ::std::size_t kField_PropertyType = 0x28u;
    static constexpr ::std::size_t kField_BaseProperty = 0x2Cu;
    static constexpr ::std::size_t kField_IsDisplay = 0x30u;
    static constexpr ::std::size_t kField_Order = 0x34u;
    static constexpr ::std::size_t kField_PropertyName = 0x38u;
    static constexpr ::std::size_t kField_FrontPowerFactor = 0x48u;
    static constexpr ::std::size_t kField_BackgroundPowerFactor = 0x50u;
    static constexpr ::std::size_t kField_CaptainPowerFactor = 0x58u;
    static constexpr ::std::size_t kField_SupportPowerFactor = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F865250u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F864D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IdleLiveAvatarPropertyConfigRow_TypeDefinitionIndex = 12132u;
#pragma pack(push, 1)
class IdleLiveAvatarPropertyConfigRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID PropertyDesc; // 0x18
    ::RPG::GameCore::IdleLiveAvatarPropertyType PropertyType; // 0x28
    ::RPG::GameCore::IdleLiveAvatarPropertyType BaseProperty; // 0x2C
    ::System::Boolean IsDisplay; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::System::UInt32 Order; // 0x34
    ::RPG::Client::TextID PropertyName; // 0x38
    ::RPG::GameCore::FixPoint FrontPowerFactor; // 0x48
    ::RPG::GameCore::FixPoint BackgroundPowerFactor; // 0x50
    ::RPG::GameCore::FixPoint CaptainPowerFactor; // 0x58
    ::RPG::GameCore::FixPoint SupportPowerFactor; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F865250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARPROPERTYCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARPROPERTYCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarPropertyConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F864D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::IdleLiveAvatarPropertyConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_IDLELIVEAVATARPROPERTYCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::IdleLiveAvatarPropertyConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_IDLELIVEAVATARPROPERTYCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IdleLiveAvatarPropertyConfigRow) == 0x68, "IdleLiveAvatarPropertyConfigRow size mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, IconPath) == 0x10, "IdleLiveAvatarPropertyConfigRow.IconPath offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, PropertyDesc) == 0x18, "IdleLiveAvatarPropertyConfigRow.PropertyDesc offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, PropertyType) == 0x28, "IdleLiveAvatarPropertyConfigRow.PropertyType offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, BaseProperty) == 0x2C, "IdleLiveAvatarPropertyConfigRow.BaseProperty offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, IsDisplay) == 0x30, "IdleLiveAvatarPropertyConfigRow.IsDisplay offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, Order) == 0x34, "IdleLiveAvatarPropertyConfigRow.Order offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, PropertyName) == 0x38, "IdleLiveAvatarPropertyConfigRow.PropertyName offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, FrontPowerFactor) == 0x48, "IdleLiveAvatarPropertyConfigRow.FrontPowerFactor offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, BackgroundPowerFactor) == 0x50, "IdleLiveAvatarPropertyConfigRow.BackgroundPowerFactor offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, CaptainPowerFactor) == 0x58, "IdleLiveAvatarPropertyConfigRow.CaptainPowerFactor offset mismatch");
static_assert(offsetof(IdleLiveAvatarPropertyConfigRow, SupportPowerFactor) == 0x60, "IdleLiveAvatarPropertyConfigRow.SupportPowerFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
