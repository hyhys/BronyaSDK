#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD95F260)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD95F2A0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_ENSUREAVATAREXPROWS_B_18_0_OFFSET UNITYSDK_OFFSET(0xD95F2B0)
#define RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_BUILDEXPPLAN_B_34_0_OFFSET UNITYSDK_OFFSET(0xD95F2F0)

namespace RPG::Client {
namespace offsets {
struct AvatarQuickGrowCalculator__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65061u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_18_0 = 0x59600u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x59608u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_34_0 = 0x59610u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD95F260u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD95F2A0u;
    static constexpr ::std::uintptr_t kRva_u_u_EnsureAvatarExpRows_b_u_18_0 = 0xD95F2B0u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildExpPlan_b_u_34_0 = 0xD95F2F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarQuickGrowCalculator__u_u_c_TypeDefinitionIndex = 65061u;
#pragma pack(push, 1)
class AvatarQuickGrowCalculator__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_18_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarQuickGrowCalculator__u_u_c_TypeDefinitionIndex, 0x59600u));
    }
    [[nodiscard]] static ::RPG::Client::AvatarQuickGrowCalculator__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::AvatarQuickGrowCalculator__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarQuickGrowCalculator__u_u_c_TypeDefinitionIndex, 0x59608u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_34_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(AvatarQuickGrowCalculator__u_u_c_TypeDefinitionIndex, 0x59610u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD95F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD95F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_EnsureAvatarExpRows_b_u_18_0 = ::System::Int32 (*)(void*, ::RPG::GameCore::AvatarExpItemConfigRow*, ::RPG::GameCore::AvatarExpItemConfigRow*, const ::MethodInfo*);
    struct Hook_u_u_EnsureAvatarExpRows_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xD95F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_EnsureAvatarExpRows>b__18_0"; using Fn = Fn_u_u_EnsureAvatarExpRows_b_u_18_0; };
    ::System::Int32 u_u_EnsureAvatarExpRows_b_u_18_0(::RPG::GameCore::AvatarExpItemConfigRow* a1, ::RPG::GameCore::AvatarExpItemConfigRow* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_ENSUREAVATAREXPROWS_B_18_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::AvatarExpItemConfigRow*, ::RPG::GameCore::AvatarExpItemConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_ENSUREAVATAREXPROWS_B_18_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_BuildExpPlan_b_u_34_0 = ::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*);
    struct Hook_u_u_BuildExpPlan_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xD95F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildExpPlan>b__34_0"; using Fn = Fn_u_u_BuildExpPlan_b_u_34_0; };
    ::System::Boolean u_u_BuildExpPlan_b_u_34_0(::RPG::GameCore::ItemConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_BUILDEXPPLAN_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ItemConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARQUICKGROWCALCULATOR_U_U_C_BUILDEXPPLAN_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarQuickGrowCalculator__u_u_c) == 0x10, "AvatarQuickGrowCalculator__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
