#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF275C80)
#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF275CB0)
#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CREATEREWARDSDATA_B_9_0_OFFSET UNITYSDK_OFFSET(0xF275CC0)
#define RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CREATEREWARDSDATA_B_9_1_OFFSET UNITYSDK_OFFSET(0xF275CE0)

namespace RPG::Client {
namespace offsets {
struct RechargeGiftRewardData__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69933u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x68120u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_0 = 0x68128u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_9_1 = 0x68130u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF275C80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF275CB0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRewardsData_b_u_9_0 = 0xF275CC0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRewardsData_b_u_9_1 = 0xF275CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RechargeGiftRewardData__u_u_c_TypeDefinitionIndex = 69933u;
#pragma pack(push, 1)
class RechargeGiftRewardData__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RechargeGiftRewardData__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::RechargeGiftRewardData__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeGiftRewardData__u_u_c_TypeDefinitionIndex, 0x68120u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeGiftRewardData__u_u_c_TypeDefinitionIndex, 0x68128u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_9_1() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(RechargeGiftRewardData__u_u_c_TypeDefinitionIndex, 0x68130u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF275C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF275CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateRewardsData_b_u_9_0 = ::System::UInt32 (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*);
    struct Hook_m_CreateRewardsData_b_u_9_0 { static constexpr ::std::uintptr_t rva = 0xF275CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRewardsData>b__9_0"; using Fn = Fn_m_CreateRewardsData_b_u_9_0; };
    ::System::UInt32 m_CreateRewardsData_b_u_9_0(::IJHPILBBHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CREATEREWARDSDATA_B_9_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CREATEREWARDSDATA_B_9_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateRewardsData_b_u_9_1 = ::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*);
    struct Hook_m_CreateRewardsData_b_u_9_1 { static constexpr ::std::uintptr_t rva = 0xF275CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CreateRewardsData>b__9_1"; using Fn = Fn_m_CreateRewardsData_b_u_9_1; };
    ::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM m_CreateRewardsData_b_u_9_1(::IJHPILBBHDI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CREATEREWARDSDATA_B_9_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IJHPILBBHDI__CNPFDMDLDDD__JLAKKHPOLAM (*)(void*, ::IJHPILBBHDI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_RECHARGEGIFTREWARDDATA_U_U_C_CREATEREWARDSDATA_B_9_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RechargeGiftRewardData__u_u_c) == 0x10, "RechargeGiftRewardData__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
