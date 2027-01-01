#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERCHEERSENGAGEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6EE230)
#define RPG_GAMECORE_DRINKMAKERCHEERSENGAGEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6EDFC0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerCheersEngageRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13647u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HeadIconPath = 0x10u;
    static constexpr ::std::size_t kField_Engage = 0x18u;
    static constexpr ::std::size_t kField_MatchGroupID = 0x28u;
    static constexpr ::std::size_t kField_IngredientID = 0x2Cu;
    static constexpr ::std::size_t kField_IsProtagonist = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6EE230u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6EDFC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersEngageRow_TypeDefinitionIndex = 13647u;
#pragma pack(push, 1)
class DrinkMakerCheersEngageRow : public ::Il2CppObject {
public:
    ::System::String* HeadIconPath; // 0x10
    ::RPG::Client::TextID Engage; // 0x18
    ::System::UInt32 MatchGroupID; // 0x28
    ::System::UInt32 IngredientID; // 0x2C
    ::System::Boolean IsProtagonist; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6EE230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSENGAGEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSENGAGEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersEngageRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6EDFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerCheersEngageRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERCHEERSENGAGEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerCheersEngageRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERCHEERSENGAGEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersEngageRow) == 0x38, "DrinkMakerCheersEngageRow size mismatch");
static_assert(offsetof(DrinkMakerCheersEngageRow, HeadIconPath) == 0x10, "DrinkMakerCheersEngageRow.HeadIconPath offset mismatch");
static_assert(offsetof(DrinkMakerCheersEngageRow, Engage) == 0x18, "DrinkMakerCheersEngageRow.Engage offset mismatch");
static_assert(offsetof(DrinkMakerCheersEngageRow, MatchGroupID) == 0x28, "DrinkMakerCheersEngageRow.MatchGroupID offset mismatch");
static_assert(offsetof(DrinkMakerCheersEngageRow, IngredientID) == 0x2C, "DrinkMakerCheersEngageRow.IngredientID offset mismatch");
static_assert(offsetof(DrinkMakerCheersEngageRow, IsProtagonist) == 0x30, "DrinkMakerCheersEngageRow.IsProtagonist offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
