#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FCF7940)
#define RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FCF7970)
#define RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_SAFEINITIALIZE_B_20_0_OFFSET UNITYSDK_OFFSET(0x1FCF7980)

namespace RPG::GameCore {
namespace offsets {
struct TravelBrochureConfigExcelTable__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x14740u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x14748u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FCF7940u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FCF7970u;
    static constexpr ::std::uintptr_t kRva_u_u_SafeInitialize_b_u_20_0 = 0x1FCF7980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TravelBrochureConfigExcelTable__u_u_c_TypeDefinitionIndex = 15901u;
#pragma pack(push, 1)
class TravelBrochureConfigExcelTable__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TravelBrochureConfigExcelTable__u_u_c_TypeDefinitionIndex, 0x14740u));
    }
    [[nodiscard]] static ::RPG::GameCore::TravelBrochureConfigExcelTable__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::GameCore::TravelBrochureConfigExcelTable__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(TravelBrochureConfigExcelTable__u_u_c_TypeDefinitionIndex, 0x14748u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FCF7940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FCF7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SafeInitialize_b_u_20_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::TravelBrochureConfigRow*, ::RPG::GameCore::TravelBrochureConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_SafeInitialize_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0x1FCF7980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SafeInitialize>b__20_0"; using Fn = Fn_u_u_SafeInitialize_b_u_20_0; };
    ::System::Int32 u_u_SafeInitialize_b_u_20_0(::RPG::GameCore::TravelBrochureConfigRow* a1, ::RPG::GameCore::TravelBrochureConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_SAFEINITIALIZE_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TravelBrochureConfigRow*, ::RPG::GameCore::TravelBrochureConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_TRAVELBROCHURECONFIGEXCELTABLE_U_U_C_SAFEINITIALIZE_B_20_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TravelBrochureConfigExcelTable__u_u_c) == 0x10, "TravelBrochureConfigExcelTable__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
