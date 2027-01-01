#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DD8C410)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD8C450)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_SHOWGRANTPHONE_B_35_4_OFFSET UNITYSDK_OFFSET(0x1DD8C460)
#define MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_SHOWGRANTMAIL_B_38_4_OFFSET UNITYSDK_OFFSET(0x1DD8C4D0)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct RealNameManager__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9477u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x26900u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_38_4 = 0x26908u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_35_4 = 0x26910u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DD8C410u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD8C450u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantPhone_b_u_35_4 = 0x1DD8C460u;
    static constexpr ::std::uintptr_t kRva_m_ShowGrantMail_b_u_38_4 = 0x1DD8C4D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealNameManager__u_u_c_TypeDefinitionIndex = 9477u;
#pragma pack(push, 1)
class RealNameManager__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Win::RealNameManager__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Win::RealNameManager__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(RealNameManager__u_u_c_TypeDefinitionIndex, 0x26900u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_38_4() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RealNameManager__u_u_c_TypeDefinitionIndex, 0x26908u));
    }
    [[nodiscard]] static ::System::Action** StaticGet_u_u_9_u_35_4() noexcept {
        return reinterpret_cast<::System::Action**>(::Il2CppClass::GetStaticFieldFromIndex(RealNameManager__u_u_c_TypeDefinitionIndex, 0x26910u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DD8C410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD8C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantPhone_b_u_35_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGrantPhone_b_u_35_4 { static constexpr ::std::uintptr_t rva = 0x1DD8C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantPhone>b__35_4"; using Fn = Fn_m_ShowGrantPhone_b_u_35_4; };
    ::System::Void m_ShowGrantPhone_b_u_35_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_SHOWGRANTPHONE_B_35_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_SHOWGRANTPHONE_B_35_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowGrantMail_b_u_38_4 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowGrantMail_b_u_38_4 { static constexpr ::std::uintptr_t rva = 0x1DD8C4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowGrantMail>b__38_4"; using Fn = Fn_m_ShowGrantMail_b_u_38_4; };
    ::System::Void m_ShowGrantMail_b_u_38_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_SHOWGRANTMAIL_B_38_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_REALNAMEMANAGER_U_U_C_SHOWGRANTMAIL_B_38_4_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealNameManager__u_u_c) == 0x10, "RealNameManager__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
