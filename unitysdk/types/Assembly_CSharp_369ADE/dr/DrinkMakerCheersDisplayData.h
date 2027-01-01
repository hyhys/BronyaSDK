#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE040230)
#define RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_CUPID_OFFSET UNITYSDK_OFFSET(0xE044170)
#define RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_ICEID_OFFSET UNITYSDK_OFFSET(0xE0441C0)
#define RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_INGREDIENTLIST_OFFSET UNITYSDK_OFFSET(0xE044210)
#define RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_MIXLAYER_OFFSET UNITYSDK_OFFSET(0xE044260)
#define RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_DECOID_OFFSET UNITYSDK_OFFSET(0xE0442B0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersDisplayData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66243u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE040230u;
    static constexpr ::std::uintptr_t kRva_get_CupId = 0xE044170u;
    static constexpr ::std::uintptr_t kRva_get_IceId = 0xE0441C0u;
    static constexpr ::std::uintptr_t kRva_get_IngredientList = 0xE044210u;
    static constexpr ::std::uintptr_t kRva_get_MixLayer = 0xE044260u;
    static constexpr ::std::uintptr_t kRva_get_DecoId = 0xE0442B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersDisplayData_TypeDefinitionIndex = 66243u;
#pragma pack(push, 1)
class DrinkMakerCheersDisplayData : public ::Il2CppObject {
public:
    ::RPG::GameCore::DrinkMakerCheersFormulaRow* m_Row; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE040230u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CupId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CupId { static constexpr ::std::uintptr_t rva = 0xE044170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CupId"; using Fn = Fn_get_CupId; };
    ::System::UInt32 get_CupId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_CUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_CUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IceId { static constexpr ::std::uintptr_t rva = 0xE0441C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IceId"; using Fn = Fn_get_IceId; };
    ::System::UInt32 get_IceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_ICEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_ICEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IngredientList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IngredientList { static constexpr ::std::uintptr_t rva = 0xE044210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IngredientList"; using Fn = Fn_get_IngredientList; };
    ::Il2CppArray<::System::UInt32>* get_IngredientList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_INGREDIENTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_INGREDIENTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MixLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MixLayer { static constexpr ::std::uintptr_t rva = 0xE044260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MixLayer"; using Fn = Fn_get_MixLayer; };
    ::System::UInt32 get_MixLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_MIXLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_MIXLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DecoId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DecoId { static constexpr ::std::uintptr_t rva = 0xE0442B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DecoId"; using Fn = Fn_get_DecoId; };
    ::System::UInt32 get_DecoId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_DECOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSDISPLAYDATA_GET_DECOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersDisplayData) == 0x18, "DrinkMakerCheersDisplayData size mismatch");
static_assert(offsetof(DrinkMakerCheersDisplayData, m_Row) == 0x10, "DrinkMakerCheersDisplayData.m_Row offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
