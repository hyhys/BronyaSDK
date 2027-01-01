#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD45A5E0)
#define PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_0_OFFSET UNITYSDK_OFFSET(0xD45A5F0)
#define PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_1_OFFSET UNITYSDK_OFFSET(0xD45A670)
#define PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_2_OFFSET UNITYSDK_OFFSET(0xD45A6F0)
#define PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_3_OFFSET UNITYSDK_OFFSET(0xD45A750)
#define PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_4_OFFSET UNITYSDK_OFFSET(0xD45A7D0)
#define PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_5_OFFSET UNITYSDK_OFFSET(0xD45A850)

namespace offsets {
struct PLFIICOPBHC__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86868u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_head = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD45A5E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0 = 0xD45A5F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_1 = 0xD45A670u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_2 = 0xD45A6F0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_3 = 0xD45A750u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_4 = 0xD45A7D0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_5 = 0xD45A850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PLFIICOPBHC__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 86868u;
#pragma pack(push, 1)
class PLFIICOPBHC__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::MFFOAHKGEGD* head; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD45A5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD45A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0"; using Fn = Fn_u_u_ctor_b_u_0; };
    ::System::Void u_u_ctor_b_u_0(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_1 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD45A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__1"; using Fn = Fn_u_u_ctor_b_u_1; };
    ::System::Void u_u_ctor_b_u_1(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_2 = ::System::String* (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD45A6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__2"; using Fn = Fn_u_u_ctor_b_u_2; };
    ::System::String* u_u_ctor_b_u_2(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_3 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_3 { static constexpr ::std::uintptr_t rva = 0xD45A750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__3"; using Fn = Fn_u_u_ctor_b_u_3; };
    ::System::Void u_u_ctor_b_u_3(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_3_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_4 = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_4 { static constexpr ::std::uintptr_t rva = 0xD45A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__4"; using Fn = Fn_u_u_ctor_b_u_4; };
    ::System::Void u_u_ctor_b_u_4(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_4_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_5 = ::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_5 { static constexpr ::std::uintptr_t rva = 0xD45A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__5"; using Fn = Fn_u_u_ctor_b_u_5; };
    ::System::Boolean u_u_ctor_b_u_5(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PLFIICOPBHC_U_U_C_U_DISPLAYCLASS6_0_CTOR_B_5_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PLFIICOPBHC__u_u_c_u_DisplayClass6_0) == 0x18, "PLFIICOPBHC__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(PLFIICOPBHC__u_u_c_u_DisplayClass6_0, head) == 0x10, "PLFIICOPBHC__u_u_c_u_DisplayClass6_0.head offset mismatch");
UNITYSDK_DIAG_POP
