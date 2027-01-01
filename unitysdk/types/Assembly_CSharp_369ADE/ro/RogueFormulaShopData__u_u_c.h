#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF378170)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF3781B0)
#define RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_REPORTBUYFORMULA_B_6_0_OFFSET UNITYSDK_OFFSET(0xF3781C0)

namespace RPG::Client {
namespace offsets {
struct RogueFormulaShopData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70476u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x6D0E0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x6D0E8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF378170u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3781B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ReportBuyFormula_b_u_6_0 = 0xF3781C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueFormulaShopData__u_u_c_TypeDefinitionIndex = 70476u;
#pragma pack(push, 1)
class RogueFormulaShopData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RogueFormulaShopData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RogueFormulaShopData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaShopData__u_u_c_TypeDefinitionIndex, 0x6D0E0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RogueFormulaShopData__u_u_c_TypeDefinitionIndex, 0x6D0E8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF378170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3781B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ReportBuyFormula_b_u_6_0 = ::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaShopItemData*, const ::MethodInfo*);
    struct Hook_u_u_ReportBuyFormula_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0xF3781C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ReportBuyFormula>b__6_0"; using Fn = Fn_u_u_ReportBuyFormula_b_u_6_0; };
    ::System::UInt32 u_u_ReportBuyFormula_b_u_6_0(::RPG::Client::RogueFormulaShopItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_REPORTBUYFORMULA_B_6_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::RogueFormulaShopItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEFORMULASHOPDATA_U_U_C_REPORTBUYFORMULA_B_6_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueFormulaShopData__u_u_c) == 0x10, "RogueFormulaShopData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
