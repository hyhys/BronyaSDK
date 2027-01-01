#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD60EB10)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD60EB50)
#define RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_GETTRIALAVATARS_B_23_0_OFFSET UNITYSDK_OFFSET(0xD60EB60)

namespace RPG::Client {
namespace offsets {
struct ActivityFeverTimeModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64076u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x29350u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_23_0 = 0x29358u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD60EB10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD60EB50u;
    static constexpr ::std::uintptr_t kRva_m_GetTrialAvatars_b_u_23_0 = 0xD60EB60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityFeverTimeModule__u_u_c_TypeDefinitionIndex = 64076u;
#pragma pack(push, 1)
class ActivityFeverTimeModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::ActivityFeverTimeModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::ActivityFeverTimeModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityFeverTimeModule__u_u_c_TypeDefinitionIndex, 0x29350u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_23_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ActivityFeverTimeModule__u_u_c_TypeDefinitionIndex, 0x29358u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD60EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD60EB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTrialAvatars_b_u_23_0 = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTrialAvatars_b_u_23_0 { static constexpr ::std::uintptr_t rva = 0xD60EB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrialAvatars>b__23_0"; using Fn = Fn_m_GetTrialAvatars_b_u_23_0; };
    ::RPG::AvatarSystem::IAvatar* m_GetTrialAvatars_b_u_23_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_GETTRIALAVATARS_B_23_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYFEVERTIMEMODULE_U_U_C_GETTRIALAVATARS_B_23_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityFeverTimeModule__u_u_c) == 0x10, "ActivityFeverTimeModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
