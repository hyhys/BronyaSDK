#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE775400)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE775440)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_TRIMEXPOVERFLOW_B_41_0_OFFSET UNITYSDK_OFFSET(0xE775450)
#define RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_BUILDEXPSOURCES_B_45_0_OFFSET UNITYSDK_OFFSET(0xE775470)

namespace RPG::Client {
namespace offsets {
struct LightConeQuickGrowCalculator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68841u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_45_0 = 0x31800u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x31808u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_41_0 = 0x31810u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE775400u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE775440u;
    static constexpr ::std::uintptr_t kRva_u_u_TrimExpOverflow_b_u_41_0 = 0xE775450u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildExpSources_b_u_45_0 = 0xE775470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightConeQuickGrowCalculator__u_u_c_TypeDefinitionIndex = 68841u;
#pragma pack(push, 1)
class LightConeQuickGrowCalculator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_45_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightConeQuickGrowCalculator__u_u_c_TypeDefinitionIndex, 0x31800u));
    }
    [[nodiscard]] static ::RPG::Client::LightConeQuickGrowCalculator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LightConeQuickGrowCalculator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LightConeQuickGrowCalculator__u_u_c_TypeDefinitionIndex, 0x31808u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_41_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LightConeQuickGrowCalculator__u_u_c_TypeDefinitionIndex, 0x31810u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE775400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE775440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TrimExpOverflow_b_u_41_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_u_u_TrimExpOverflow_b_u_41_0 { static constexpr ::std::uintptr_t rva = 0xE775450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TrimExpOverflow>b__41_0"; using Fn = Fn_u_u_TrimExpOverflow_b_u_41_0; };
    ::System::Boolean u_u_TrimExpOverflow_b_u_41_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_TRIMEXPOVERFLOW_B_41_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_TRIMEXPOVERFLOW_B_41_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_BuildExpSources_b_u_45_0 = ::System::Int32 (*)(void*, ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow*, ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow*, const ::MethodInfo*);
    struct Hook_u_u_BuildExpSources_b_u_45_0 { static constexpr ::std::uintptr_t rva = 0xE775470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildExpSources>b__45_0"; using Fn = Fn_u_u_BuildExpSources_b_u_45_0; };
    ::System::Int32 u_u_BuildExpSources_b_u_45_0(::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow* a1, ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_BUILDEXPSOURCES_B_45_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow*, ::RPG::Client::LightConeQuickGrowCalculator__ExpSourceRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LIGHTCONEQUICKGROWCALCULATOR_U_U_C_BUILDEXPSOURCES_B_45_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightConeQuickGrowCalculator__u_u_c) == 0x10, "LightConeQuickGrowCalculator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
