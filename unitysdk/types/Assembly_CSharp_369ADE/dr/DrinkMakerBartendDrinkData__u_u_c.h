#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFDBB40)
#define RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xDFDBB70)
#define RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_GETALLVISIBLETAGS_B_15_0_OFFSET UNITYSDK_OFFSET(0xDFDBB80)
#define RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CALCULATEQUANTIFYTAGS_B_35_0_OFFSET UNITYSDK_OFFSET(0xDFDBBE0)

namespace RPG::Client {
namespace offsets {
struct DrinkMakerBartendDrinkData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66223u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3CF40u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_0 = 0x3CF48u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x3CF50u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFDBB40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFDBB70u;
    static constexpr ::std::uintptr_t kRva_m_GetAllVisibleTags_b_u_15_0 = 0xDFDBB80u;
    static constexpr ::std::uintptr_t kRva_u_u_CalculateQuantifyTags_b_u_35_0 = 0xDFDBBE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DrinkMakerBartendDrinkData__u_u_c_TypeDefinitionIndex = 66223u;
#pragma pack(push, 1)
class DrinkMakerBartendDrinkData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DrinkMakerBartendDrinkData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::DrinkMakerBartendDrinkData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerBartendDrinkData__u_u_c_TypeDefinitionIndex, 0x3CF40u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_35_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerBartendDrinkData__u_u_c_TypeDefinitionIndex, 0x3CF48u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DrinkMakerBartendDrinkData__u_u_c_TypeDefinitionIndex, 0x3CF50u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFDBB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFDBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetAllVisibleTags_b_u_15_0 = ::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*);
    struct Hook_m_GetAllVisibleTags_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xDFDBB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllVisibleTags>b__15_0"; using Fn = Fn_m_GetAllVisibleTags_b_u_15_0; };
    ::System::Boolean m_GetAllVisibleTags_b_u_15_0(::RPG::Client::DrinkMakerTag* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_GETALLVISIBLETAGS_B_15_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_GETALLVISIBLETAGS_B_15_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_CalculateQuantifyTags_b_u_35_0 = ::System::Int32 (*)(void*, ::RPG::Client::DrinkMakerTag*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*);
    struct Hook_u_u_CalculateQuantifyTags_b_u_35_0 { static constexpr ::std::uintptr_t rva = 0xDFDBBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CalculateQuantifyTags>b__35_0"; using Fn = Fn_u_u_CalculateQuantifyTags_b_u_35_0; };
    ::System::Int32 u_u_CalculateQuantifyTags_b_u_35_0(::RPG::Client::DrinkMakerTag* a1, ::RPG::Client::DrinkMakerTag* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CALCULATEQUANTIFYTAGS_B_35_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::DrinkMakerTag*, ::RPG::Client::DrinkMakerTag*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DRINKMAKERBARTENDDRINKDATA_U_U_C_CALCULATEQUANTIFYTAGS_B_35_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DrinkMakerBartendDrinkData__u_u_c) == 0x10, "DrinkMakerBartendDrinkData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
