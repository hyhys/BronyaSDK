#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175C7FD0)
#define GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_BEGINPROPERTYBLEND_B_0_OFFSET UNITYSDK_OFFSET(0x175C7FE0)
#define GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_BEGINPROPERTYBLEND_B_1_OFFSET UNITYSDK_OFFSET(0x175C8B90)

namespace offsets {
struct GNPPNJNBKAI__u_u_c_u_DisplayClass3_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51389u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x10u;
    static constexpr ::std::size_t kField_lerpTask = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C7FD0u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginPropertyBlend_b_u_0 = 0x175C7FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_BeginPropertyBlend_b_u_1 = 0x175C8B90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNPPNJNBKAI__u_u_c_u_DisplayClass3_0_TypeDefinitionIndex = 51389u;
#pragma pack(push, 1)
class GNPPNJNBKAI__u_u_c_u_DisplayClass3_0 : public ::Il2CppObject {
public:
    ::ODGPPIHLOFF* handle; // 0x10
    ::DLGOFLDEIOF* lerpTask; // 0x18
    ::GNPPNJNBKAI* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginPropertyBlend_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BeginPropertyBlend_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175C7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginPropertyBlend>b__0"; using Fn = Fn_u_u_BeginPropertyBlend_b_u_0; };
    ::System::Void u_u_BeginPropertyBlend_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_BEGINPROPERTYBLEND_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_BEGINPROPERTYBLEND_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BeginPropertyBlend_b_u_1 = ::System::Void (*)(void*, ::EnviromentSystemV2Space::CancelFadingReason, const ::MethodInfo*);
    struct Hook_u_u_BeginPropertyBlend_b_u_1 { static constexpr ::std::uintptr_t rva = 0x175C8B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BeginPropertyBlend>b__1"; using Fn = Fn_u_u_BeginPropertyBlend_b_u_1; };
    ::System::Void u_u_BeginPropertyBlend_b_u_1(::EnviromentSystemV2Space::CancelFadingReason a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_BEGINPROPERTYBLEND_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::EnviromentSystemV2Space::CancelFadingReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNPPNJNBKAI_U_U_C_U_DISPLAYCLASS3_0_BEGINPROPERTYBLEND_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNPPNJNBKAI__u_u_c_u_DisplayClass3_0) == 0x28, "GNPPNJNBKAI__u_u_c_u_DisplayClass3_0 size mismatch");
static_assert(offsetof(GNPPNJNBKAI__u_u_c_u_DisplayClass3_0, handle) == 0x10, "GNPPNJNBKAI__u_u_c_u_DisplayClass3_0.handle offset mismatch");
static_assert(offsetof(GNPPNJNBKAI__u_u_c_u_DisplayClass3_0, lerpTask) == 0x18, "GNPPNJNBKAI__u_u_c_u_DisplayClass3_0.lerpTask offset mismatch");
static_assert(offsetof(GNPPNJNBKAI__u_u_c_u_DisplayClass3_0, u_u_4_u_this) == 0x20, "GNPPNJNBKAI__u_u_c_u_DisplayClass3_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
