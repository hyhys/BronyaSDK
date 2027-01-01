#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DC65E20)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1DC65E60)
#define MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_REACTIVATEACCOUNT_B_6_0_OFFSET UNITYSDK_OFFSET(0x1DC65E70)

namespace MiHoYo::SDK::Console::OS {
namespace offsets {
struct BindManagerCX__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9200u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x42F00u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_6_0 = 0x42F08u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DC65E20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DC65E60u;
    static constexpr ::std::uintptr_t kRva_m_ReactivateAccount_b_u_6_0 = 0x1DC65E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BindManagerCX__u_u_c_TypeDefinitionIndex = 9200u;
#pragma pack(push, 1)
class BindManagerCX__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MiHoYo::SDK::Console::OS::BindManagerCX__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MiHoYo::SDK::Console::OS::BindManagerCX__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerCX__u_u_c_TypeDefinitionIndex, 0x42F00u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_6_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BindManagerCX__u_u_c_TypeDefinitionIndex, 0x42F08u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DC65E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DC65E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReactivateAccount_b_u_6_0 = ::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*);
    struct Hook_m_ReactivateAccount_b_u_6_0 { static constexpr ::std::uintptr_t rva = 0x1DC65E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ReactivateAccount>b__6_0"; using Fn = Fn_m_ReactivateAccount_b_u_6_0; };
    ::System::Void m_ReactivateAccount_b_u_6_0(::MiHoYo::SDK::NetworkResponseModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_REACTIVATEACCOUNT_B_6_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::NetworkResponseModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_CONSOLE_OS_BINDMANAGERCX_U_U_C_REACTIVATEACCOUNT_B_6_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BindManagerCX__u_u_c) == 0x10, "BindManagerCX__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Console::OS
