#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LOGINMODULE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xE8D7A40)
#define RPG_CLIENT_LOGINMODULE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xE8D7A80)
#define RPG_CLIENT_LOGINMODULE_U_U_C_ONCMDREGIONSTOPSCNOTIFY_B_15_0_OFFSET UNITYSDK_OFFSET(0xE8D7A90)

namespace RPG::Client {
namespace offsets {
struct LoginModule__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68909u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_15_0 = 0x47970u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x47978u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE8D7A40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE8D7A80u;
    static constexpr ::std::uintptr_t kRva_u_u_OnCmdRegionStopScNotify_b_u_15_0 = 0xE8D7A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginModule__u_u_c_TypeDefinitionIndex = 68909u;
#pragma pack(push, 1)
class LoginModule__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_15_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(LoginModule__u_u_c_TypeDefinitionIndex, 0x47970u));
    }
    [[nodiscard]] static ::RPG::Client::LoginModule__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::LoginModule__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(LoginModule__u_u_c_TypeDefinitionIndex, 0x47978u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE8D7A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE8D7A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnCmdRegionStopScNotify_b_u_15_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_OnCmdRegionStopScNotify_b_u_15_0 { static constexpr ::std::uintptr_t rva = 0xE8D7A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnCmdRegionStopScNotify>b__15_0"; using Fn = Fn_u_u_OnCmdRegionStopScNotify_b_u_15_0; };
    ::System::Void u_u_OnCmdRegionStopScNotify_b_u_15_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LOGINMODULE_U_U_C_ONCMDREGIONSTOPSCNOTIFY_B_15_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LOGINMODULE_U_U_C_ONCMDREGIONSTOPSCNOTIFY_B_15_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginModule__u_u_c) == 0x10, "LoginModule__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
