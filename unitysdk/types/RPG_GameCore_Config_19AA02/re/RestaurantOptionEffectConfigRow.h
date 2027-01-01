#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantSelectionType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTOPTIONEFFECTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA82A00)
#define RPG_GAMECORE_RESTAURANTOPTIONEFFECTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA82710)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantOptionEffectConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11802u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EventRewardID = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_ResultText = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_OptionText = 0x30u;
    static constexpr ::std::size_t kField_Param = 0x40u;
    static constexpr ::std::size_t kField_ContactsID = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA82A00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA82710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantOptionEffectConfigRow_TypeDefinitionIndex = 11802u;
#pragma pack(push, 1)
class RestaurantOptionEffectConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 EventRewardID; // 0x10
    ::RPG::GameCore::RestaurantSelectionType Type; // 0x14
    ::RPG::Client::TextID ResultText; // 0x18
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID OptionText; // 0x30
    ::System::UInt32 Param; // 0x40
    ::System::UInt32 ContactsID; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA82A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTOPTIONEFFECTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTOPTIONEFFECTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantOptionEffectConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA82710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantOptionEffectConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTOPTIONEFFECTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantOptionEffectConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTOPTIONEFFECTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantOptionEffectConfigRow) == 0x48, "RestaurantOptionEffectConfigRow size mismatch");
static_assert(offsetof(RestaurantOptionEffectConfigRow, EventRewardID) == 0x10, "RestaurantOptionEffectConfigRow.EventRewardID offset mismatch");
static_assert(offsetof(RestaurantOptionEffectConfigRow, Type) == 0x14, "RestaurantOptionEffectConfigRow.Type offset mismatch");
static_assert(offsetof(RestaurantOptionEffectConfigRow, ResultText) == 0x18, "RestaurantOptionEffectConfigRow.ResultText offset mismatch");
static_assert(offsetof(RestaurantOptionEffectConfigRow, ID) == 0x28, "RestaurantOptionEffectConfigRow.ID offset mismatch");
static_assert(offsetof(RestaurantOptionEffectConfigRow, OptionText) == 0x30, "RestaurantOptionEffectConfigRow.OptionText offset mismatch");
static_assert(offsetof(RestaurantOptionEffectConfigRow, Param) == 0x40, "RestaurantOptionEffectConfigRow.Param offset mismatch");
static_assert(offsetof(RestaurantOptionEffectConfigRow, ContactsID) == 0x44, "RestaurantOptionEffectConfigRow.ContactsID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
