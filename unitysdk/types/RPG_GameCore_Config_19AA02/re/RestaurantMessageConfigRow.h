#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/me/MessageItemType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantSelectEventSenderType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTMESSAGECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA82700)
#define RPG_GAMECORE_RESTAURANTMESSAGECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA82400)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantMessageConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11798u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NextItemIDList = 0x10u;
    static constexpr ::std::size_t kField_OptionEffectID = 0x18u;
    static constexpr ::std::size_t kField_ContactsID = 0x1Cu;
    static constexpr ::std::size_t kField_Sender = 0x20u;
    static constexpr ::std::size_t kField_ItemType = 0x24u;
    static constexpr ::std::size_t kField_MainText = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x38u;
    static constexpr ::std::size_t kField_ItemImageID = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA82700u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA82400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantMessageConfigRow_TypeDefinitionIndex = 11798u;
#pragma pack(push, 1)
class RestaurantMessageConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* NextItemIDList; // 0x10
    ::System::UInt32 OptionEffectID; // 0x18
    ::System::UInt32 ContactsID; // 0x1C
    ::RPG::GameCore::RestaurantSelectEventSenderType Sender; // 0x20
    ::RPG::GameCore::MessageItemType ItemType; // 0x24
    ::RPG::Client::TextID MainText; // 0x28
    ::System::UInt32 ID; // 0x38
    ::System::UInt32 ItemImageID; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA82700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTMESSAGECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTMESSAGECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantMessageConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA82400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantMessageConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTMESSAGECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantMessageConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTMESSAGECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantMessageConfigRow) == 0x40, "RestaurantMessageConfigRow size mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, NextItemIDList) == 0x10, "RestaurantMessageConfigRow.NextItemIDList offset mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, OptionEffectID) == 0x18, "RestaurantMessageConfigRow.OptionEffectID offset mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, ContactsID) == 0x1C, "RestaurantMessageConfigRow.ContactsID offset mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, Sender) == 0x20, "RestaurantMessageConfigRow.Sender offset mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, ItemType) == 0x24, "RestaurantMessageConfigRow.ItemType offset mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, MainText) == 0x28, "RestaurantMessageConfigRow.MainText offset mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, ID) == 0x38, "RestaurantMessageConfigRow.ID offset mismatch");
static_assert(offsetof(RestaurantMessageConfigRow, ItemImageID) == 0x3C, "RestaurantMessageConfigRow.ItemImageID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
