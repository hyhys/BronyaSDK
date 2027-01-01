#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xBD8A290)
#define IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_OPENENTRANCEWINDOWPROMISED_B_0_OFFSET UNITYSDK_OFFSET(0xBD8CA10)
#define IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_OPENENTRANCEWINDOWPROMISED_B_1_OFFSET UNITYSDK_OFFSET(0xBD8CA80)

namespace offsets {
struct IHGKHEGKBKE__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87555u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_promise = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBD8A290u;
    static constexpr ::std::uintptr_t kRva_m_OpenEntranceWindowPromised_b_u_0 = 0xBD8CA10u;
    static constexpr ::std::uintptr_t kRva_m_OpenEntranceWindowPromised_b_u_1 = 0xBD8CA80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IHGKHEGKBKE__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 87555u;
#pragma pack(push, 1)
class IHGKHEGKBKE__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::IHGKHEGKBKE* u_u_4_u_this; // 0x10
    ::Il2CppObject* promise; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBD8A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenEntranceWindowPromised_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OpenEntranceWindowPromised_b_u_0 { static constexpr ::std::uintptr_t rva = 0xBD8CA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenEntranceWindowPromised>b__0"; using Fn = Fn_m_OpenEntranceWindowPromised_b_u_0; };
    ::System::Void m_OpenEntranceWindowPromised_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_OPENENTRANCEWINDOWPROMISED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_OPENENTRANCEWINDOWPROMISED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenEntranceWindowPromised_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_OpenEntranceWindowPromised_b_u_1 { static constexpr ::std::uintptr_t rva = 0xBD8CA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenEntranceWindowPromised>b__1"; using Fn = Fn_m_OpenEntranceWindowPromised_b_u_1; };
    ::System::Void m_OpenEntranceWindowPromised_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_OPENENTRANCEWINDOWPROMISED_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IHGKHEGKBKE_U_U_C_U_DISPLAYCLASS1_0_OPENENTRANCEWINDOWPROMISED_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IHGKHEGKBKE__u_u_c_u_DisplayClass1_0) == 0x20, "IHGKHEGKBKE__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(IHGKHEGKBKE__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x10, "IHGKHEGKBKE__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(IHGKHEGKBKE__u_u_c_u_DisplayClass1_0, promise) == 0x18, "IHGKHEGKBKE__u_u_c_u_DisplayClass1_0.promise offset mismatch");
UNITYSDK_DIAG_POP
