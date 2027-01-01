#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RESTAURANTFIELDCONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA823F0)
#define RPG_GAMECORE_RESTAURANTFIELDCONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA82110)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantFieldConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11783u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BigCropsReplaceConfigIDList = 0x10u;
    static constexpr ::std::size_t kField_UnlockIDList = 0x18u;
    static constexpr ::std::size_t kField_PropGroupIDList = 0x20u;
    static constexpr ::std::size_t kField_ConfigIDList = 0x28u;
    static constexpr ::std::size_t kField_PropConfigIDList = 0x30u;
    static constexpr ::std::size_t kField_BigCropsConfigID = 0x38u;
    static constexpr ::std::size_t kField_Price = 0x3Cu;
    static constexpr ::std::size_t kField_FieldID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA823F0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA82110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantFieldConfigRow_TypeDefinitionIndex = 11783u;
#pragma pack(push, 1)
class RestaurantFieldConfigRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* BigCropsReplaceConfigIDList; // 0x10
    ::Il2CppArray<::System::UInt32>* UnlockIDList; // 0x18
    ::Il2CppArray<::System::UInt32>* PropGroupIDList; // 0x20
    ::Il2CppArray<::System::UInt32>* ConfigIDList; // 0x28
    ::Il2CppArray<::System::UInt32>* PropConfigIDList; // 0x30
    ::System::UInt32 BigCropsConfigID; // 0x38
    ::System::UInt32 Price; // 0x3C
    ::System::UInt32 FieldID; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA823F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFIELDCONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFIELDCONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFieldConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA82110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantFieldConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTFIELDCONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantFieldConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTFIELDCONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantFieldConfigRow) == 0x48, "RestaurantFieldConfigRow size mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, BigCropsReplaceConfigIDList) == 0x10, "RestaurantFieldConfigRow.BigCropsReplaceConfigIDList offset mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, UnlockIDList) == 0x18, "RestaurantFieldConfigRow.UnlockIDList offset mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, PropGroupIDList) == 0x20, "RestaurantFieldConfigRow.PropGroupIDList offset mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, ConfigIDList) == 0x28, "RestaurantFieldConfigRow.ConfigIDList offset mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, PropConfigIDList) == 0x30, "RestaurantFieldConfigRow.PropConfigIDList offset mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, BigCropsConfigID) == 0x38, "RestaurantFieldConfigRow.BigCropsConfigID offset mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, Price) == 0x3C, "RestaurantFieldConfigRow.Price offset mismatch");
static_assert(offsetof(RestaurantFieldConfigRow, FieldID) == 0x40, "RestaurantFieldConfigRow.FieldID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
