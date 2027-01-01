#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pe/PersonalizeShowType.h"

#define RPG_GAMECORE_PHONETHEMEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9D0400)
#define RPG_GAMECORE_PHONETHEMEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F9CFD00)

namespace RPG::GameCore {
namespace offsets {
struct PhoneThemeRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15008u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PhoneThemeItem = 0x10u;
    static constexpr ::std::size_t kField_PhoneThemeMain = 0x18u;
    static constexpr ::std::size_t kField_PhoneThemeApp = 0x20u;
    static constexpr ::std::size_t kField_ShowType = 0x28u;
    static constexpr ::std::size_t kField_ShowParam = 0x2Cu;
    static constexpr ::std::size_t kField_ID = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9D0400u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F9CFD00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PhoneThemeRow_TypeDefinitionIndex = 15008u;
#pragma pack(push, 1)
class PhoneThemeRow : public ::Il2CppObject {
public:
    ::System::String* PhoneThemeItem; // 0x10
    ::System::String* PhoneThemeMain; // 0x18
    ::System::String* PhoneThemeApp; // 0x20
    ::RPG::GameCore::PersonalizeShowType ShowType; // 0x28
    ::System::UInt32 ShowParam; // 0x2C
    ::System::UInt32 ID; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9D0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONETHEMEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONETHEMEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhoneThemeRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F9CFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::PhoneThemeRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PHONETHEMEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::PhoneThemeRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PHONETHEMEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PhoneThemeRow) == 0x38, "PhoneThemeRow size mismatch");
static_assert(offsetof(PhoneThemeRow, PhoneThemeItem) == 0x10, "PhoneThemeRow.PhoneThemeItem offset mismatch");
static_assert(offsetof(PhoneThemeRow, PhoneThemeMain) == 0x18, "PhoneThemeRow.PhoneThemeMain offset mismatch");
static_assert(offsetof(PhoneThemeRow, PhoneThemeApp) == 0x20, "PhoneThemeRow.PhoneThemeApp offset mismatch");
static_assert(offsetof(PhoneThemeRow, ShowType) == 0x28, "PhoneThemeRow.ShowType offset mismatch");
static_assert(offsetof(PhoneThemeRow, ShowParam) == 0x2C, "PhoneThemeRow.ShowParam offset mismatch");
static_assert(offsetof(PhoneThemeRow, ID) == 0x30, "PhoneThemeRow.ID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
