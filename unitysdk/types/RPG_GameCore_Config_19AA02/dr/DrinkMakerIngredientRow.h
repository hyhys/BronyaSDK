#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dr/DrinkMakerUnlockType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_DRINKMAKERINGREDIENTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6F3CB0)
#define RPG_GAMECORE_DRINKMAKERINGREDIENTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F6F37F0)

namespace RPG::GameCore {
namespace offsets {
struct DrinkMakerIngredientRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13610u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IncludeTagList = 0x10u;
    static constexpr ::std::size_t kField_PhyParam = 0x18u;
    static constexpr ::std::size_t kField_EffParam = 0x20u;
    static constexpr ::std::size_t kField_UnlockParam = 0x28u;
    static constexpr ::std::size_t kField_SmallIconPath = 0x30u;
    static constexpr ::std::size_t kField_Color = 0x38u;
    static constexpr ::std::size_t kField_IconPath = 0x40u;
    static constexpr ::std::size_t kField_IsMission = 0x48u;
    static constexpr ::std::size_t kField_ID = 0x4Cu;
    static constexpr ::std::size_t kField_UnlockType = 0x50u;
    static constexpr ::std::size_t kField_IngredientDesc = 0x58u;
    static constexpr ::std::size_t kField_IngredientName = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6F3CB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F6F37F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerIngredientRow_TypeDefinitionIndex = 13610u;
#pragma pack(push, 1)
class DrinkMakerIngredientRow : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* IncludeTagList; // 0x10
    ::Il2CppArray<::System::Single>* PhyParam; // 0x18
    ::Il2CppArray<::System::Single>* EffParam; // 0x20
    ::Il2CppArray<::System::UInt32>* UnlockParam; // 0x28
    ::System::String* SmallIconPath; // 0x30
    ::Il2CppArray<::System::UInt32>* Color; // 0x38
    ::System::String* IconPath; // 0x40
    ::System::Boolean IsMission; // 0x48
    ::std::uint8_t _pad_0x49[0x3];
    ::System::UInt32 ID; // 0x4C
    ::RPG::GameCore::DrinkMakerUnlockType UnlockType; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::RPG::Client::TextID IngredientDesc; // 0x58
    ::RPG::Client::TextID IngredientName; // 0x68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6F3CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERINGREDIENTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERINGREDIENTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerIngredientRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F6F37F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::DrinkMakerIngredientRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DRINKMAKERINGREDIENTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DrinkMakerIngredientRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DRINKMAKERINGREDIENTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerIngredientRow) == 0x78, "DrinkMakerIngredientRow size mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, IncludeTagList) == 0x10, "DrinkMakerIngredientRow.IncludeTagList offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, PhyParam) == 0x18, "DrinkMakerIngredientRow.PhyParam offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, EffParam) == 0x20, "DrinkMakerIngredientRow.EffParam offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, UnlockParam) == 0x28, "DrinkMakerIngredientRow.UnlockParam offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, SmallIconPath) == 0x30, "DrinkMakerIngredientRow.SmallIconPath offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, Color) == 0x38, "DrinkMakerIngredientRow.Color offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, IconPath) == 0x40, "DrinkMakerIngredientRow.IconPath offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, IsMission) == 0x48, "DrinkMakerIngredientRow.IsMission offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, ID) == 0x4C, "DrinkMakerIngredientRow.ID offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, UnlockType) == 0x50, "DrinkMakerIngredientRow.UnlockType offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, IngredientDesc) == 0x58, "DrinkMakerIngredientRow.IngredientDesc offset mismatch");
static_assert(offsetof(DrinkMakerIngredientRow, IngredientName) == 0x68, "DrinkMakerIngredientRow.IngredientName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
