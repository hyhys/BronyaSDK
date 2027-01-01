#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_STAMINAITEMCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC73DA0)
#define RPG_GAMECORE_STAMINAITEMCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FC736C0)

namespace RPG::GameCore {
namespace offsets {
struct StaminaItemConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15027u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsAlwaysShown = 0x10u;
    static constexpr ::std::size_t kField_Desc = 0x18u;
    static constexpr ::std::size_t kField_ItemID = 0x28u;
    static constexpr ::std::size_t kField_SortWeight = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC73DA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FC736C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StaminaItemConfigRow_TypeDefinitionIndex = 15027u;
#pragma pack(push, 1)
class StaminaItemConfigRow : public ::Il2CppObject {
public:
    ::System::Boolean IsAlwaysShown; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::RPG::Client::TextID Desc; // 0x18
    ::System::UInt32 ItemID; // 0x28
    ::System::UInt32 SortWeight; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC73DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAMINAITEMCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAMINAITEMCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaminaItemConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FC736C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::StaminaItemConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_STAMINAITEMCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::StaminaItemConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_STAMINAITEMCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StaminaItemConfigRow) == 0x30, "StaminaItemConfigRow size mismatch");
static_assert(offsetof(StaminaItemConfigRow, IsAlwaysShown) == 0x10, "StaminaItemConfigRow.IsAlwaysShown offset mismatch");
static_assert(offsetof(StaminaItemConfigRow, Desc) == 0x18, "StaminaItemConfigRow.Desc offset mismatch");
static_assert(offsetof(StaminaItemConfigRow, ItemID) == 0x28, "StaminaItemConfigRow.ItemID offset mismatch");
static_assert(offsetof(StaminaItemConfigRow, SortWeight) == 0x2C, "StaminaItemConfigRow.SortWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
