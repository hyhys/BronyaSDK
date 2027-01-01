#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantDynamicValueType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_RESTAURANTSPECIALBUBBLEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA86E00)
#define RPG_GAMECORE_RESTAURANTSPECIALBUBBLEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA86B30)

namespace RPG::GameCore {
namespace offsets {
struct RestaurantSpecialBubbleRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11763u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BehaviorName = 0x10u;
    static constexpr ::std::size_t kField_GenMaxNum = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x1Cu;
    static constexpr ::std::size_t kField_Content = 0x20u;
    static constexpr ::std::size_t kField_DynamicValue = 0x30u;
    static constexpr ::std::size_t kField_DynamicValueType = 0x34u;
    static constexpr ::std::size_t kField_GenCustomerNumGap = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA86E00u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA86B30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RestaurantSpecialBubbleRow_TypeDefinitionIndex = 11763u;
#pragma pack(push, 1)
class RestaurantSpecialBubbleRow : public ::Il2CppObject {
public:
    ::System::String* BehaviorName; // 0x10
    ::System::UInt32 GenMaxNum; // 0x18
    ::System::UInt32 ID; // 0x1C
    ::RPG::Client::TextID Content; // 0x20
    ::System::UInt32 DynamicValue; // 0x30
    ::RPG::GameCore::RestaurantDynamicValueType DynamicValueType; // 0x34
    ::System::UInt32 GenCustomerNumGap; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA86E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSPECIALBUBBLEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSPECIALBUBBLEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSpecialBubbleRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA86B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::RestaurantSpecialBubbleRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESTAURANTSPECIALBUBBLEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RestaurantSpecialBubbleRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESTAURANTSPECIALBUBBLEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RestaurantSpecialBubbleRow) == 0x40, "RestaurantSpecialBubbleRow size mismatch");
static_assert(offsetof(RestaurantSpecialBubbleRow, BehaviorName) == 0x10, "RestaurantSpecialBubbleRow.BehaviorName offset mismatch");
static_assert(offsetof(RestaurantSpecialBubbleRow, GenMaxNum) == 0x18, "RestaurantSpecialBubbleRow.GenMaxNum offset mismatch");
static_assert(offsetof(RestaurantSpecialBubbleRow, ID) == 0x1C, "RestaurantSpecialBubbleRow.ID offset mismatch");
static_assert(offsetof(RestaurantSpecialBubbleRow, Content) == 0x20, "RestaurantSpecialBubbleRow.Content offset mismatch");
static_assert(offsetof(RestaurantSpecialBubbleRow, DynamicValue) == 0x30, "RestaurantSpecialBubbleRow.DynamicValue offset mismatch");
static_assert(offsetof(RestaurantSpecialBubbleRow, DynamicValueType) == 0x34, "RestaurantSpecialBubbleRow.DynamicValueType offset mismatch");
static_assert(offsetof(RestaurantSpecialBubbleRow, GenCustomerNumGap) == 0x38, "RestaurantSpecialBubbleRow.GenCustomerNumGap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
