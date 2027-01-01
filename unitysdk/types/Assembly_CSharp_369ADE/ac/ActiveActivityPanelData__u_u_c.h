#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD55EDB0)
#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD55EDF0)
#define RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_ISSHOWNORMALREDDOT_B_3_0_OFFSET UNITYSDK_OFFSET(0xD55EE00)

namespace RPG::Client {
namespace offsets {
struct ActiveActivityPanelData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64149u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1D900u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x1D908u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD55EDB0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD55EDF0u;
    static constexpr ::std::uintptr_t kRva_m_IsShowNormalRedDot_b_u_3_0 = 0xD55EE00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActiveActivityPanelData__u_u_c_TypeDefinitionIndex = 64149u;
#pragma pack(push, 1)
class ActiveActivityPanelData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActiveActivityPanelData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActiveActivityPanelData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActiveActivityPanelData__u_u_c_TypeDefinitionIndex, 0x1D900u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActiveActivityPanelData__u_u_c_TypeDefinitionIndex, 0x1D908u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD55EDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD55EDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsShowNormalRedDot_b_u_3_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActiveActivityBenefitData*, const ::MethodInfo*);
    struct Hook_m_IsShowNormalRedDot_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xD55EE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsShowNormalRedDot>b__3_0"; using Fn = Fn_m_IsShowNormalRedDot_b_u_3_0; };
    ::System::Boolean m_IsShowNormalRedDot_b_u_3_0(::RPG::Client::ActiveActivityBenefitData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_ISSHOWNORMALREDDOT_B_3_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActiveActivityBenefitData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVEACTIVITYPANELDATA_U_U_C_ISSHOWNORMALREDDOT_B_3_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActiveActivityPanelData__u_u_c) == 0x10, "ActiveActivityPanelData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
