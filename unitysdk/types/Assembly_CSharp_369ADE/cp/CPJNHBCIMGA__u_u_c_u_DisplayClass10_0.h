#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF307DB0)
#define CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_0_OFFSET UNITYSDK_OFFSET(0xF307EB0)
#define CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_1_OFFSET UNITYSDK_OFFSET(0xF308020)
#define CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_2_OFFSET UNITYSDK_OFFSET(0xF308080)
#define CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_3_OFFSET UNITYSDK_OFFSET(0xF3081C0)
#define CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_5_OFFSET UNITYSDK_OFFSET(0xF3081E0)

namespace offsets {
struct CPJNHBCIMGA__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82043u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_onFinish = 0x10u;
    static constexpr ::std::size_t kField_nextPhase = 0x18u;
    static constexpr ::std::size_t kField_enterParam = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF307DB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitch_b_u_0 = 0xF307EB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitch_b_u_1 = 0xF308020u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitch_b_u_2 = 0xF308080u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitch_b_u_3 = 0xF3081C0u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitch_b_u_5 = 0xF3081E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CPJNHBCIMGA__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 82043u;
#pragma pack(push, 1)
class CPJNHBCIMGA__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::System::Action* onFinish; // 0x10
    ::OCHJEBJLIJP* nextPhase; // 0x18
    ::Il2CppObject* enterParam; // 0x20
    ::CPJNHBCIMGA* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF307DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitch_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF307EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitch>b__0"; using Fn = Fn_u_u_ExecuteSwitch_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_ExecuteSwitch_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitch_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitch_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF308020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitch>b__1"; using Fn = Fn_u_u_ExecuteSwitch_b_u_1; };
    ::RPG::Client::Promises::IPromise* u_u_ExecuteSwitch_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitch_b_u_2 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitch_b_u_2 { static constexpr ::std::uintptr_t rva = 0xF308080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitch>b__2"; using Fn = Fn_u_u_ExecuteSwitch_b_u_2; };
    ::RPG::Client::Promises::IPromise* u_u_ExecuteSwitch_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitch_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitch_b_u_3 { static constexpr ::std::uintptr_t rva = 0xF3081C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitch>b__3"; using Fn = Fn_u_u_ExecuteSwitch_b_u_3; };
    ::System::Void u_u_ExecuteSwitch_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitch_b_u_5 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitch_b_u_5 { static constexpr ::std::uintptr_t rva = 0xF3081E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitch>b__5"; using Fn = Fn_u_u_ExecuteSwitch_b_u_5; };
    ::System::Void u_u_ExecuteSwitch_b_u_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_5_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CPJNHBCIMGA_U_U_C_U_DISPLAYCLASS10_0_EXECUTESWITCH_B_5_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CPJNHBCIMGA__u_u_c_u_DisplayClass10_0) == 0x30, "CPJNHBCIMGA__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(CPJNHBCIMGA__u_u_c_u_DisplayClass10_0, onFinish) == 0x10, "CPJNHBCIMGA__u_u_c_u_DisplayClass10_0.onFinish offset mismatch");
static_assert(offsetof(CPJNHBCIMGA__u_u_c_u_DisplayClass10_0, nextPhase) == 0x18, "CPJNHBCIMGA__u_u_c_u_DisplayClass10_0.nextPhase offset mismatch");
static_assert(offsetof(CPJNHBCIMGA__u_u_c_u_DisplayClass10_0, enterParam) == 0x20, "CPJNHBCIMGA__u_u_c_u_DisplayClass10_0.enterParam offset mismatch");
static_assert(offsetof(CPJNHBCIMGA__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x28, "CPJNHBCIMGA__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
