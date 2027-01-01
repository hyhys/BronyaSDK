#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDC8B60)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS56_0_ACQUIREREQUIREDCAPABILITY_B_0_OFFSET UNITYSDK_OFFSET(0xCDD1EC0)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63032u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_capabilityName = 0x10u;
    static constexpr ::std::size_t kField_provider = 0x18u;
    static constexpr ::std::size_t kField_acquire = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDC8B60u;
    static constexpr ::std::uintptr_t kRva_u_u_AcquireRequiredCapability_b_u_0 = 0xCDD1EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0_TypeDefinitionIndex = 63032u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0 : public ::Il2CppObject {
public:
    ::System::String* capabilityName; // 0x10
    ::DPJBOGJEJEF* provider; // 0x18
    ::Il2CppObject* acquire; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDC8B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS56_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AcquireRequiredCapability_b_u_0 = ::System::IDisposable* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AcquireRequiredCapability_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD1EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AcquireRequiredCapability>b__0"; using Fn = Fn_u_u_AcquireRequiredCapability_b_u_0; };
    ::System::IDisposable* u_u_AcquireRequiredCapability_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS56_0_ACQUIREREQUIREDCAPABILITY_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS56_0_ACQUIREREQUIREDCAPABILITY_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0) == 0x28, "NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0, capabilityName) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0.capabilityName offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0, provider) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0.provider offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0, acquire) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass56_0.acquire offset mismatch");
UNITYSDK_DIAG_POP
