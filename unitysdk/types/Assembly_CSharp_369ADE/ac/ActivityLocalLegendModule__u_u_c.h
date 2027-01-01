#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD70F1C0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD70F200)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_SHOWNEWCONTENTREDDOT_B_11_0_OFFSET UNITYSDK_OFFSET(0xD70F210)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_GETALLEASYANDHARDCHALLENGED_B_12_0_OFFSET UNITYSDK_OFFSET(0xD70F230)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64134u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_11_0 = 0x39530u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_12_0 = 0x39538u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x39540u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD70F1C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD70F200u;
    static constexpr ::std::uintptr_t kRva_m_ShowNewContentRedDot_b_u_11_0 = 0xD70F210u;
    static constexpr ::std::uintptr_t kRva_m_GetAllEasyAndHardChallenged_b_u_12_0 = 0xD70F230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendModule__u_u_c_TypeDefinitionIndex = 64134u;
#pragma pack(push, 1)
class ActivityLocalLegendModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_11_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendModule__u_u_c_TypeDefinitionIndex, 0x39530u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_12_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendModule__u_u_c_TypeDefinitionIndex, 0x39538u));
    }
    [[nodiscard]] static ::RPG::Client::ActivityLocalLegendModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityLocalLegendModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityLocalLegendModule__u_u_c_TypeDefinitionIndex, 0x39540u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD70F1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD70F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNewContentRedDot_b_u_11_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityLocalLegendData*, const ::MethodInfo*);
    struct Hook_m_ShowNewContentRedDot_b_u_11_0 { static constexpr ::std::uintptr_t rva = 0xD70F210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowNewContentRedDot>b__11_0"; using Fn = Fn_m_ShowNewContentRedDot_b_u_11_0; };
    ::System::Boolean m_ShowNewContentRedDot_b_u_11_0(::RPG::Client::ActivityLocalLegendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_SHOWNEWCONTENTREDDOT_B_11_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityLocalLegendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_SHOWNEWCONTENTREDDOT_B_11_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetAllEasyAndHardChallenged_b_u_12_0 = ::System::Boolean (*)(void*, ::RPG::Client::ActivityLocalLegendData*, const ::MethodInfo*);
    struct Hook_m_GetAllEasyAndHardChallenged_b_u_12_0 { static constexpr ::std::uintptr_t rva = 0xD70F230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetAllEasyAndHardChallenged>b__12_0"; using Fn = Fn_m_GetAllEasyAndHardChallenged_b_u_12_0; };
    ::System::Boolean m_GetAllEasyAndHardChallenged_b_u_12_0(::RPG::Client::ActivityLocalLegendData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_GETALLEASYANDHARDCHALLENGED_B_12_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::ActivityLocalLegendData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDMODULE_U_U_C_GETALLEASYANDHARDCHALLENGED_B_12_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendModule__u_u_c) == 0x10, "ActivityLocalLegendModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
