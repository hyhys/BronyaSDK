#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_FUNCTIONHUDSPECIALCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F798A00)
#define RPG_GAMECORE_FUNCTIONHUDSPECIALCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F7986A0)

namespace RPG::GameCore {
namespace offsets {
struct FunctionHudSpecialConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13746u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ActivityModuleIDList = 0x10u;
    static constexpr ::std::size_t kField_HideConditions = 0x18u;
    static constexpr ::std::size_t kField_OverrideIconPath = 0x20u;
    static constexpr ::std::size_t kField_FirstWorldText = 0x28u;
    static constexpr ::std::size_t kField_NotInScheduleToast = 0x30u;
    static constexpr ::std::size_t kField_ID = 0x40u;
    static constexpr ::std::size_t kField_IsLargeBtn = 0x44u;
    static constexpr ::std::size_t kField_ControlRightHud = 0x45u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F798A00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F7986A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FunctionHudSpecialConfigRow_TypeDefinitionIndex = 13746u;
#pragma pack(push, 1)
class FunctionHudSpecialConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* ActivityModuleIDList; // 0x10
    ::Il2CppArray<::RPG::GameCore::ConditionParam*>* HideConditions; // 0x18
    ::System::String* OverrideIconPath; // 0x20
    ::System::String* FirstWorldText; // 0x28
    ::RPG::Client::TextID NotInScheduleToast; // 0x30
    ::System::UInt32 ID; // 0x40
    ::System::Boolean IsLargeBtn; // 0x44
    ::System::Boolean ControlRightHud; // 0x45
    ::std::uint8_t _tail_pad_0x46[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F798A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCTIONHUDSPECIALCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCTIONHUDSPECIALCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunctionHudSpecialConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F7986A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::FunctionHudSpecialConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FUNCTIONHUDSPECIALCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FunctionHudSpecialConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FUNCTIONHUDSPECIALCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FunctionHudSpecialConfigRow) == 0x48, "FunctionHudSpecialConfigRow size mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, ActivityModuleIDList) == 0x10, "FunctionHudSpecialConfigRow.ActivityModuleIDList offset mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, HideConditions) == 0x18, "FunctionHudSpecialConfigRow.HideConditions offset mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, OverrideIconPath) == 0x20, "FunctionHudSpecialConfigRow.OverrideIconPath offset mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, FirstWorldText) == 0x28, "FunctionHudSpecialConfigRow.FirstWorldText offset mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, NotInScheduleToast) == 0x30, "FunctionHudSpecialConfigRow.NotInScheduleToast offset mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, ID) == 0x40, "FunctionHudSpecialConfigRow.ID offset mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, IsLargeBtn) == 0x44, "FunctionHudSpecialConfigRow.IsLargeBtn offset mismatch");
static_assert(offsetof(FunctionHudSpecialConfigRow, ControlRightHud) == 0x45, "FunctionHudSpecialConfigRow.ControlRightHud offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
