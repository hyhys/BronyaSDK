#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISPOSITIVEDRINK_OFFSET UNITYSDK_OFFSET(0xE0408D0)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_GETGROUPIDBYDRINKID_OFFSET UNITYSDK_OFFSET(0xE037630)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISINGREDIENTTAGCOMBINATION_OFFSET UNITYSDK_OFFSET(0xE043470)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISTAGCOMBINATIONFORSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE0433D0)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_GETTAGSOURCETYPEBYPROCEDURE_OFFSET UNITYSDK_OFFSET(0xE0465B0)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_CONVERTTODRINKMAKERINGREDIENTROW_OFFSET UNITYSDK_OFFSET(0xE034340)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_CONVERTTOPROTO_OFFSET UNITYSDK_OFFSET(0xE046690)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_PLAYTYPEDPERFORMANCEWITHLOCKINPUT_OFFSET UNITYSDK_OFFSET(0xE03CE50)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISDRINKMAKERCHEERSACTIVITYOPEN_OFFSET UNITYSDK_OFFSET(0xE046760)
#define RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISTAGSFORSOURCETYPE_OFFSET UNITYSDK_OFFSET(0xE0464F0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerCheersUtil_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66254u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_IsPositiveDrink = 0xE0408D0u;
    static constexpr ::std::uintptr_t kRva_GetGroupIdByDrinkId = 0xE037630u;
    static constexpr ::std::uintptr_t kRva_IsIngredientTagCombination = 0xE043470u;
    static constexpr ::std::uintptr_t kRva_IsTagCombinationForSourceType = 0xE0433D0u;
    static constexpr ::std::uintptr_t kRva_GetTagSourceTypeByProcedure = 0xE0465B0u;
    static constexpr ::std::uintptr_t kRva_ConvertToDrinkMakerIngredientRow = 0xE034340u;
    static constexpr ::std::uintptr_t kRva_ConvertToProto = 0xE046690u;
    static constexpr ::std::uintptr_t kRva_PlayTypeDPerformanceWithLockInput = 0xE03CE50u;
    static constexpr ::std::uintptr_t kRva_IsDrinkMakerCheersActivityOpen = 0xE046760u;
    static constexpr ::std::uintptr_t kRva_m_IsTagsForSourceType = 0xE0464F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerCheersUtil_TypeDefinitionIndex = 66254u;
#pragma pack(push, 1)
class DrinkMakerCheersUtil : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::DrinkMakerCheersUtil__u_u_c_u_DisplayClass7_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_IsPositiveDrink = ::System::Boolean (*)(::RPG::GameCore::DrinkMakerCheersConfigRow*, const ::MethodInfo*);
    struct Hook_IsPositiveDrink { static constexpr ::std::uintptr_t rva = 0xE0408D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPositiveDrink"; using Fn = Fn_IsPositiveDrink; };
    static ::System::Boolean IsPositiveDrink(::RPG::GameCore::DrinkMakerCheersConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISPOSITIVEDRINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::DrinkMakerCheersConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISPOSITIVEDRINK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGroupIdByDrinkId = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGroupIdByDrinkId { static constexpr ::std::uintptr_t rva = 0xE037630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGroupIdByDrinkId"; using Fn = Fn_GetGroupIdByDrinkId; };
    static ::System::UInt32 GetGroupIdByDrinkId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_GETGROUPIDBYDRINKID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_GETGROUPIDBYDRINKID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsIngredientTagCombination = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsIngredientTagCombination { static constexpr ::std::uintptr_t rva = 0xE043470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIngredientTagCombination"; using Fn = Fn_IsIngredientTagCombination; };
    static ::System::Boolean IsIngredientTagCombination(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISINGREDIENTTAGCOMBINATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISINGREDIENTTAGCOMBINATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsTagCombinationForSourceType = ::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::DrinkMakerTagSourceType, const ::MethodInfo*);
    struct Hook_IsTagCombinationForSourceType { static constexpr ::std::uintptr_t rva = 0xE0433D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTagCombinationForSourceType"; using Fn = Fn_IsTagCombinationForSourceType; };
    static ::System::Boolean IsTagCombinationForSourceType(::System::UInt32 a1, ::RPG::GameCore::DrinkMakerTagSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISTAGCOMBINATIONFORSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::RPG::GameCore::DrinkMakerTagSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISTAGCOMBINATIONFORSOURCETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTagSourceTypeByProcedure = ::RPG::Client::DrinkMakerBartendProcedure (*)(::RPG::GameCore::DrinkMakerTagSourceType, const ::MethodInfo*);
    struct Hook_GetTagSourceTypeByProcedure { static constexpr ::std::uintptr_t rva = 0xE0465B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTagSourceTypeByProcedure"; using Fn = Fn_GetTagSourceTypeByProcedure; };
    static ::RPG::Client::DrinkMakerBartendProcedure GetTagSourceTypeByProcedure(::RPG::GameCore::DrinkMakerTagSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_GETTAGSOURCETYPEBYPROCEDURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DrinkMakerBartendProcedure (*)(::RPG::GameCore::DrinkMakerTagSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_GETTAGSOURCETYPEBYPROCEDURE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToDrinkMakerIngredientRow = ::RPG::GameCore::DrinkMakerIngredientRow* (*)(::RPG::GameCore::DrinkMakerCheersIngredientRow*, const ::MethodInfo*);
    struct Hook_ConvertToDrinkMakerIngredientRow { static constexpr ::std::uintptr_t rva = 0xE034340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToDrinkMakerIngredientRow"; using Fn = Fn_ConvertToDrinkMakerIngredientRow; };
    static ::RPG::GameCore::DrinkMakerIngredientRow* ConvertToDrinkMakerIngredientRow(::RPG::GameCore::DrinkMakerCheersIngredientRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_CONVERTTODRINKMAKERINGREDIENTROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DrinkMakerIngredientRow* (*)(::RPG::GameCore::DrinkMakerCheersIngredientRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_CONVERTTODRINKMAKERINGREDIENTROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ConvertToProto = ::DFJPGILAAON* (*)(::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*);
    struct Hook_ConvertToProto { static constexpr ::std::uintptr_t rva = 0xE046690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToProto"; using Fn = Fn_ConvertToProto; };
    static ::DFJPGILAAON* ConvertToProto(::RPG::Client::DrinkMakerBarDrink* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_CONVERTTOPROTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DFJPGILAAON* (*)(::RPG::Client::DrinkMakerBarDrink*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_CONVERTTOPROTO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PlayTypeDPerformanceWithLockInput = ::System::Void (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayTypeDPerformanceWithLockInput { static constexpr ::std::uintptr_t rva = 0xE03CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayTypeDPerformanceWithLockInput"; using Fn = Fn_PlayTypeDPerformanceWithLockInput; };
    static ::System::Void PlayTypeDPerformanceWithLockInput(::System::UInt32 a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_PLAYTYPEDPERFORMANCEWITHLOCKINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_PLAYTYPEDPERFORMANCEWITHLOCKINPUT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsDrinkMakerCheersActivityOpen = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_IsDrinkMakerCheersActivityOpen { static constexpr ::std::uintptr_t rva = 0xE046760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDrinkMakerCheersActivityOpen"; using Fn = Fn_IsDrinkMakerCheersActivityOpen; };
    static ::System::Boolean IsDrinkMakerCheersActivityOpen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISDRINKMAKERCHEERSACTIVITYOPEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISDRINKMAKERCHEERSACTIVITYOPEN_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_IsTagsForSourceType = ::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::DrinkMakerTagSourceType, const ::MethodInfo*);
    struct Hook_m_IsTagsForSourceType { static constexpr ::std::uintptr_t rva = 0xE0464F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTagsForSourceType"; using Fn = Fn_m_IsTagsForSourceType; };
    static ::System::Boolean m_IsTagsForSourceType(::Il2CppArray<::System::UInt32>* a1, ::RPG::GameCore::DrinkMakerTagSourceType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISTAGSFORSOURCETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::UInt32>*, ::RPG::GameCore::DrinkMakerTagSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERCHEERSUTIL_ISTAGSFORSOURCETYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerCheersUtil) == 0x10, "DrinkMakerCheersUtil size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
