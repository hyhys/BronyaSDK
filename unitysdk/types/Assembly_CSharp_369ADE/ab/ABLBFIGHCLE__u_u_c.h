#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ABLBFIGHCLE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xBAB36F0)
#define ABLBFIGHCLE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xBAB3730)
#define ABLBFIGHCLE_U_U_C_CCTOR_B_3_0_OFFSET UNITYSDK_OFFSET(0xBAB3740)
#define ABLBFIGHCLE_U_U_C_CCTOR_B_3_1_OFFSET UNITYSDK_OFFSET(0xBAB3780)
#define ABLBFIGHCLE_U_U_C_CCTOR_B_3_2_OFFSET UNITYSDK_OFFSET(0xBAB37C0)
#define ABLBFIGHCLE_U_U_C_CCTOR_B_3_3_OFFSET UNITYSDK_OFFSET(0xBAB3800)
#define ABLBFIGHCLE_U_U_C_CCTOR_B_3_4_OFFSET UNITYSDK_OFFSET(0xBAB3840)
#define ABLBFIGHCLE_U_U_C_CCTOR_B_3_5_OFFSET UNITYSDK_OFFSET(0xBAB3880)
#define ABLBFIGHCLE_U_U_C_CCTOR_B_3_6_OFFSET UNITYSDK_OFFSET(0xBAB38C0)

namespace offsets {
struct ABLBFIGHCLE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64547u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x1ACB0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBAB36F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBAB3730u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_0 = 0xBAB3740u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_1 = 0xBAB3780u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_2 = 0xBAB37C0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_3 = 0xBAB3800u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_4 = 0xBAB3840u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_5 = 0xBAB3880u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_3_6 = 0xBAB38C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ABLBFIGHCLE__u_u_c_TypeDefinitionIndex = 64547u;
#pragma pack(push, 1)
class ABLBFIGHCLE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::ABLBFIGHCLE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::ABLBFIGHCLE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(ABLBFIGHCLE__u_u_c_TypeDefinitionIndex, 0x1ACB0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBAB36F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBAB3730u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_0 = ::FCCPECCFHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0xBAB3740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_0"; using Fn = Fn_u_u_cctor_b_u_3_0; };
    ::FCCPECCFHLN* u_u_cctor_b_u_3_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_B_3_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_B_3_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_1 = ::FCCPECCFHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_1 { static constexpr ::std::uintptr_t rva = 0xBAB3780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_1"; using Fn = Fn_u_u_cctor_b_u_3_1; };
    ::FCCPECCFHLN* u_u_cctor_b_u_3_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_B_3_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_B_3_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_2 = ::FCCPECCFHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_2 { static constexpr ::std::uintptr_t rva = 0xBAB37C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_2"; using Fn = Fn_u_u_cctor_b_u_3_2; };
    ::FCCPECCFHLN* u_u_cctor_b_u_3_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_B_3_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_B_3_2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_3 = ::FCCPECCFHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_3 { static constexpr ::std::uintptr_t rva = 0xBAB3800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_3"; using Fn = Fn_u_u_cctor_b_u_3_3; };
    ::FCCPECCFHLN* u_u_cctor_b_u_3_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_B_3_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_B_3_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_4 = ::FCCPECCFHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_4 { static constexpr ::std::uintptr_t rva = 0xBAB3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_4"; using Fn = Fn_u_u_cctor_b_u_3_4; };
    ::FCCPECCFHLN* u_u_cctor_b_u_3_4(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_B_3_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_B_3_4_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_5 = ::FCCPECCFHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_5 { static constexpr ::std::uintptr_t rva = 0xBAB3880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_5"; using Fn = Fn_u_u_cctor_b_u_3_5; };
    ::FCCPECCFHLN* u_u_cctor_b_u_3_5(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_B_3_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_B_3_5_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_3_6 = ::FCCPECCFHLN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_3_6 { static constexpr ::std::uintptr_t rva = 0xBAB38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__3_6"; using Fn = Fn_u_u_cctor_b_u_3_6; };
    ::FCCPECCFHLN* u_u_cctor_b_u_3_6(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ABLBFIGHCLE_U_U_C_CCTOR_B_3_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FCCPECCFHLN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ABLBFIGHCLE_U_U_C_CCTOR_B_3_6_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ABLBFIGHCLE__u_u_c) == 0x10, "ABLBFIGHCLE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
