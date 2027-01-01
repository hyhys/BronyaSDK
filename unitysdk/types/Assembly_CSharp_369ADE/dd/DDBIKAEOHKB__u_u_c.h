#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kb/KBHPNKKKAAL.h"

#define DDBIKAEOHKB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xF87F500)
#define DDBIKAEOHKB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xF87F540)
#define DDBIKAEOHKB_U_U_C_BUILDHANDLERINSTANCES_B_10_0_OFFSET UNITYSDK_OFFSET(0xF87F550)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_0_OFFSET UNITYSDK_OFFSET(0xF87F6C0)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_1_OFFSET UNITYSDK_OFFSET(0xF87F810)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_2_OFFSET UNITYSDK_OFFSET(0xF87F960)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_3_OFFSET UNITYSDK_OFFSET(0xFB5B880)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_4_OFFSET UNITYSDK_OFFSET(0xFB5B940)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_5_OFFSET UNITYSDK_OFFSET(0xFB5B9F0)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_6_OFFSET UNITYSDK_OFFSET(0xFB5BAB0)
#define DDBIKAEOHKB_U_U_C_CCTOR_B_17_7_OFFSET UNITYSDK_OFFSET(0xFB5BB70)

namespace offsets {
struct DDBIKAEOHKB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58323u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x25270u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x25278u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF87F500u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF87F540u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildHandlerInstances_b_u_10_0 = 0xF87F550u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_0 = 0xF87F6C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_1 = 0xF87F810u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_2 = 0xF87F960u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_3 = 0xFB5B880u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_4 = 0xFB5B940u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_5 = 0xFB5B9F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_6 = 0xFB5BAB0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_17_7 = 0xFB5BB70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDBIKAEOHKB__u_u_c_TypeDefinitionIndex = 58323u;
#pragma pack(push, 1)
class DDBIKAEOHKB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DDBIKAEOHKB__u_u_c_TypeDefinitionIndex, 0x25270u));
    }
    [[nodiscard]] static ::DDBIKAEOHKB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DDBIKAEOHKB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DDBIKAEOHKB__u_u_c_TypeDefinitionIndex, 0x25278u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF87F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF87F540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildHandlerInstances_b_u_10_0 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_u_u_BuildHandlerInstances_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xF87F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildHandlerInstances>b__10_0"; using Fn = Fn_u_u_BuildHandlerInstances_b_u_10_0; };
    ::System::Boolean u_u_BuildHandlerInstances_b_u_10_0(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_BUILDHANDLERINSTANCES_B_10_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_BUILDHANDLERINSTANCES_B_10_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_0 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_0 { static constexpr ::std::uintptr_t rva = 0xF87F6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_0"; using Fn = Fn_u_u_cctor_b_u_17_0; };
    ::System::Boolean u_u_cctor_b_u_17_0(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_0_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_1 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_1 { static constexpr ::std::uintptr_t rva = 0xF87F810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_1"; using Fn = Fn_u_u_cctor_b_u_17_1; };
    ::System::Boolean u_u_cctor_b_u_17_1(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_1_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_2 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_2 { static constexpr ::std::uintptr_t rva = 0xF87F960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_2"; using Fn = Fn_u_u_cctor_b_u_17_2; };
    ::System::Boolean u_u_cctor_b_u_17_2(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_2_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_3 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_3 { static constexpr ::std::uintptr_t rva = 0xFB5B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_3"; using Fn = Fn_u_u_cctor_b_u_17_3; };
    ::System::Boolean u_u_cctor_b_u_17_3(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_3_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_4 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_4 { static constexpr ::std::uintptr_t rva = 0xFB5B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_4"; using Fn = Fn_u_u_cctor_b_u_17_4; };
    ::System::Boolean u_u_cctor_b_u_17_4(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_4_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_4_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_5 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_5 { static constexpr ::std::uintptr_t rva = 0xFB5B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_5"; using Fn = Fn_u_u_cctor_b_u_17_5; };
    ::System::Boolean u_u_cctor_b_u_17_5(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_5_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_5_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_6 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_6 { static constexpr ::std::uintptr_t rva = 0xFB5BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_6"; using Fn = Fn_u_u_cctor_b_u_17_6; };
    ::System::Boolean u_u_cctor_b_u_17_6(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_6_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_6_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_17_7 = ::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_17_7 { static constexpr ::std::uintptr_t rva = 0xFB5BB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__17_7"; using Fn = Fn_u_u_cctor_b_u_17_7; };
    ::System::Boolean u_u_cctor_b_u_17_7(::GHEBHGIJDMC* a1, ::KBHPNKKKAAL a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDBIKAEOHKB_U_U_C_CCTOR_B_17_7_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GHEBHGIJDMC*, ::KBHPNKKKAAL, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDBIKAEOHKB_U_U_C_CCTOR_B_17_7_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDBIKAEOHKB__u_u_c) == 0x10, "DDBIKAEOHKB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
