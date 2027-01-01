#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/in/IngredientKind.h"

#define RPG_GAMECORE_COMICDESSERTDISHROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69B610)
#define RPG_GAMECORE_COMICDESSERTDISHROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F69B220)

namespace RPG::GameCore {
namespace offsets {
struct ComicDessertDishRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11557u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Fillings = 0x18u;
    static constexpr ::std::size_t kField_ModelPath = 0x20u;
    static constexpr ::std::size_t kField_Decoration = 0x28u;
    static constexpr ::std::size_t kField_ID = 0x2Cu;
    static constexpr ::std::size_t kField_IsSingleShow = 0x30u;
    static constexpr ::std::size_t kField_IsOrderedRecipe = 0x31u;
    static constexpr ::std::size_t kField_UnlockCycle = 0x34u;
    static constexpr ::std::size_t kField_GreedyOrderBubbleWidth = 0x38u;
    static constexpr ::std::size_t kField_Price = 0x3Cu;
    static constexpr ::std::size_t kField_Base = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69B610u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F69B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComicDessertDishRow_TypeDefinitionIndex = 11557u;
#pragma pack(push, 1)
class ComicDessertDishRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::Il2CppArray<::LECHNIOHAEF*>* Fillings; // 0x18
    ::System::String* ModelPath; // 0x20
    ::RPG::GameCore::IngredientKind Decoration; // 0x28
    ::System::UInt32 ID; // 0x2C
    ::System::Boolean IsSingleShow; // 0x30
    ::System::Boolean IsOrderedRecipe; // 0x31
    ::std::uint8_t _pad_0x32[0x2];
    ::System::UInt32 UnlockCycle; // 0x34
    ::System::UInt32 GreedyOrderBubbleWidth; // 0x38
    ::System::UInt32 Price; // 0x3C
    ::RPG::GameCore::IngredientKind Base; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69B610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTDISHROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTDISHROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertDishRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F69B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComicDessertDishRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMICDESSERTDISHROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComicDessertDishRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMICDESSERTDISHROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComicDessertDishRow) == 0x48, "ComicDessertDishRow size mismatch");
static_assert(offsetof(ComicDessertDishRow, IconPath) == 0x10, "ComicDessertDishRow.IconPath offset mismatch");
static_assert(offsetof(ComicDessertDishRow, Fillings) == 0x18, "ComicDessertDishRow.Fillings offset mismatch");
static_assert(offsetof(ComicDessertDishRow, ModelPath) == 0x20, "ComicDessertDishRow.ModelPath offset mismatch");
static_assert(offsetof(ComicDessertDishRow, Decoration) == 0x28, "ComicDessertDishRow.Decoration offset mismatch");
static_assert(offsetof(ComicDessertDishRow, ID) == 0x2C, "ComicDessertDishRow.ID offset mismatch");
static_assert(offsetof(ComicDessertDishRow, IsSingleShow) == 0x30, "ComicDessertDishRow.IsSingleShow offset mismatch");
static_assert(offsetof(ComicDessertDishRow, IsOrderedRecipe) == 0x31, "ComicDessertDishRow.IsOrderedRecipe offset mismatch");
static_assert(offsetof(ComicDessertDishRow, UnlockCycle) == 0x34, "ComicDessertDishRow.UnlockCycle offset mismatch");
static_assert(offsetof(ComicDessertDishRow, GreedyOrderBubbleWidth) == 0x38, "ComicDessertDishRow.GreedyOrderBubbleWidth offset mismatch");
static_assert(offsetof(ComicDessertDishRow, Price) == 0x3C, "ComicDessertDishRow.Price offset mismatch");
static_assert(offsetof(ComicDessertDishRow, Base) == 0x40, "ComicDessertDishRow.Base offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
