#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IOMECEHLPMF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBF18F40)
#define IOMECEHLPMF_U_U_C_U_DISPLAYCLASS4_0_GETRELICSMARTSUITINVENTORYRELICINFOS_B_0_OFFSET UNITYSDK_OFFSET(0xBF18F50)

namespace offsets {
struct IOMECEHLPMF__u_u_c_u_DisplayClass4_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77829u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_planResult = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF18F40u;
    static constexpr ::std::uintptr_t kRva_u_u_GetRelicSmartSuitInventoryRelicInfos_b_u_0 = 0xBF18F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IOMECEHLPMF__u_u_c_u_DisplayClass4_0_TypeDefinitionIndex = 77829u;
#pragma pack(push, 1)
class IOMECEHLPMF__u_u_c_u_DisplayClass4_0 : public ::Il2CppObject {
public:
    ::RPG::Client::RelicSmartSuit::RelicSmartSuitCalculationResultData* planResult; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF18F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_U_U_C_U_DISPLAYCLASS4_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetRelicSmartSuitInventoryRelicInfos_b_u_0 = ::System::Int32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*);
    struct Hook_u_u_GetRelicSmartSuitInventoryRelicInfos_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBF18F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetRelicSmartSuitInventoryRelicInfos>b__0"; using Fn = Fn_u_u_GetRelicSmartSuitInventoryRelicInfos_b_u_0; };
    ::System::Int32 u_u_GetRelicSmartSuitInventoryRelicInfos_b_u_0(::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a1, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IOMECEHLPMF_U_U_C_U_DISPLAYCLASS4_0_GETRELICSMARTSUITINVENTORYRELICINFOS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, ::RPG::Client::RelicSmartSuit::RelicSmartSuitResultRelicInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IOMECEHLPMF_U_U_C_U_DISPLAYCLASS4_0_GETRELICSMARTSUITINVENTORYRELICINFOS_B_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IOMECEHLPMF__u_u_c_u_DisplayClass4_0) == 0x18, "IOMECEHLPMF__u_u_c_u_DisplayClass4_0 size mismatch");
static_assert(offsetof(IOMECEHLPMF__u_u_c_u_DisplayClass4_0, planResult) == 0x10, "IOMECEHLPMF__u_u_c_u_DisplayClass4_0.planResult offset mismatch");
UNITYSDK_DIAG_POP
