#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantSelectEventBubbleType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTSELECTEVENTCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA86710)
#define RPG_GAMECORE_RESTAURANTSELECTEVENTCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA864A0)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantSelectEventConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11800u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OpEffect2 = 0x10u;
    static constexpr ::std::size_t kField_Type = 0x14u;
    static constexpr ::std::size_t kField_ContactsID = 0x18u;
    static constexpr ::std::size_t kField_SelectEventID = 0x1Cu;
    static constexpr ::std::size_t kField_OpEffect1 = 0x20u;
    static constexpr ::std::size_t kField_Describe = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA86710u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA864A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantSelectEventConfigRow_TypeDefinitionIndex = 11800u;
#pragma pack(push, 1)
class RestaurantSelectEventConfigRow : public ::Il2CppObject {
public:
    ::System::UInt32 OpEffect2; // 0x10
    ::RPG::GameCore::RestaurantSelectEventBubbleType Type; // 0x14
    ::System::UInt32 ContactsID; // 0x18
    ::System::UInt32 SelectEventID; // 0x1C
    ::System::UInt32 OpEffect1; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::Client::TextID Describe; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA86710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSELECTEVENTCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSELECTEVENTCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSelectEventConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA864A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantSelectEventConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSELECTEVENTCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSelectEventConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSELECTEVENTCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantSelectEventConfigRow) == 0x38, "RestaurantSelectEventConfigRow size mismatch");
static_assert(offsetof(RestaurantSelectEventConfigRow, OpEffect2) == 0x10, "RestaurantSelectEventConfigRow.OpEffect2 offset mismatch");
static_assert(offsetof(RestaurantSelectEventConfigRow, Type) == 0x14, "RestaurantSelectEventConfigRow.Type offset mismatch");
static_assert(offsetof(RestaurantSelectEventConfigRow, ContactsID) == 0x18, "RestaurantSelectEventConfigRow.ContactsID offset mismatch");
static_assert(offsetof(RestaurantSelectEventConfigRow, SelectEventID) == 0x1C, "RestaurantSelectEventConfigRow.SelectEventID offset mismatch");
static_assert(offsetof(RestaurantSelectEventConfigRow, OpEffect1) == 0x20, "RestaurantSelectEventConfigRow.OpEffect1 offset mismatch");
static_assert(offsetof(RestaurantSelectEventConfigRow, Describe) == 0x28, "RestaurantSelectEventConfigRow.Describe offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
