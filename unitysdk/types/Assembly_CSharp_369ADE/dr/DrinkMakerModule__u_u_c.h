#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE04FA30)
#define RPG_CLIENT_DRINKMAKERMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE04FA70)
#define RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GETALLUNLOCKEDDRINKSDATA_B_17_0_OFFSET UNITYSDK_OFFSET(0xE04FA80)
#define RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GETALLMIXTAGS_B_20_0_OFFSET UNITYSDK_OFFSET(0xE04FAD0)
#define RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GET_AVAILABLEINGREDIENTROWDATA_B_60_0_OFFSET UNITYSDK_OFFSET(0xE04FB70)
#define RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GET_AVAILABLEINGREDIENTROWDATA_B_60_1_OFFSET UNITYSDK_OFFSET(0xE04FB90)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66257u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_60_1 = 0x3F250u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x3F258u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_17_0 = 0x3F260u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_60_0 = 0x3F268u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3F270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE04FA30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE04FA70u;
    static constexpr ::std::uintptr_t kRva_m_GetAllUnlockedDrinksData_b_u_17_0 = 0xE04FA80u;
    static constexpr ::std::uintptr_t kRva_m_GetAllMixTags_b_u_20_0 = 0xE04FAD0u;
    static constexpr ::std::uintptr_t kRva__get_AvailableIngredientRowData_b_u_60_0 = 0xE04FB70u;
    static constexpr ::std::uintptr_t kRva__get_AvailableIngredientRowData_b_u_60_1 = 0xE04FB90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerModule__u_u_c_TypeDefinitionIndex = 66257u;
#pragma pack(push, 1)
class DrinkMakerModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_60_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerModule__u_u_c_TypeDefinitionIndex, 0x3F250u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerModule__u_u_c_TypeDefinitionIndex, 0x3F258u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_17_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerModule__u_u_c_TypeDefinitionIndex, 0x3F260u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_60_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerModule__u_u_c_TypeDefinitionIndex, 0x3F268u));
    }
    [[nodiscard]] static ::RPG::Client::DrinkMakerModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DrinkMakerModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerModule__u_u_c_TypeDefinitionIndex, 0x3F270u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE04FA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE04FA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllUnlockedDrinksData_b_u_17_0 = ::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*);
    struct Hook_m_GetAllUnlockedDrinksData_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xE04FA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllUnlockedDrinksData>b__17_0"; using Fn = Fn_m_GetAllUnlockedDrinksData_b_u_17_0; };
    ::System::Boolean m_GetAllUnlockedDrinksData_b_u_17_0(::RPG::Client::DrinkMakerBarDrink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GETALLUNLOCKEDDRINKSDATA_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GETALLUNLOCKEDDRINKSDATA_B_17_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllMixTags_b_u_20_0 = ::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*);
    struct Hook_m_GetAllMixTags_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xE04FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllMixTags>b__20_0"; using Fn = Fn_m_GetAllMixTags_b_u_20_0; };
    ::System::Boolean m_GetAllMixTags_b_u_20_0(::RPG::Client::DrinkMakerTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GETALLMIXTAGS_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GETALLMIXTAGS_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AvailableIngredientRowData_b_u_60_0 = ::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerBarIngredient*, const ::MethodInfo*);
    struct Hook__get_AvailableIngredientRowData_b_u_60_0 { static constexpr ::std::uintptr_t rva = 0xE04FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AvailableIngredientRowData>b__60_0"; using Fn = Fn__get_AvailableIngredientRowData_b_u_60_0; };
    ::System::Boolean _get_AvailableIngredientRowData_b_u_60_0(::RPG::Client::DrinkMakerBarIngredient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GET_AVAILABLEINGREDIENTROWDATA_B_60_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerBarIngredient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GET_AVAILABLEINGREDIENTROWDATA_B_60_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_AvailableIngredientRowData_b_u_60_1 = ::System::Int32 (*)(void*, ::RPG::Client::DrinkMakerBarIngredient*, const ::MethodInfo*);
    struct Hook__get_AvailableIngredientRowData_b_u_60_1 { static constexpr ::std::uintptr_t rva = 0xE04FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AvailableIngredientRowData>b__60_1"; using Fn = Fn__get_AvailableIngredientRowData_b_u_60_1; };
    ::System::Int32 _get_AvailableIngredientRowData_b_u_60_1(::RPG::Client::DrinkMakerBarIngredient* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GET_AVAILABLEINGREDIENTROWDATA_B_60_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DrinkMakerBarIngredient*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERMODULE_U_U_C_GET_AVAILABLEINGREDIENTROWDATA_B_60_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerModule__u_u_c) == 0x10, "DrinkMakerModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
