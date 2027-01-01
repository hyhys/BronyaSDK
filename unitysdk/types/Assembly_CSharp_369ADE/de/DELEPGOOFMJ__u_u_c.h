#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DELEPGOOFMJ_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xFE068B0)
#define DELEPGOOFMJ_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xFE068E0)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_0_OFFSET UNITYSDK_OFFSET(0xFE068F0)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_1_OFFSET UNITYSDK_OFFSET(0xFE06930)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_2_OFFSET UNITYSDK_OFFSET(0xFE06970)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_3_OFFSET UNITYSDK_OFFSET(0xFE069B0)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_4_OFFSET UNITYSDK_OFFSET(0xFE069F0)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_5_OFFSET UNITYSDK_OFFSET(0xFE06A30)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_6_OFFSET UNITYSDK_OFFSET(0xFE06A70)
#define DELEPGOOFMJ_U_U_C_CCTOR_B_76_7_OFFSET UNITYSDK_OFFSET(0xFE06AC0)

namespace offsets {
struct DELEPGOOFMJ__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51224u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x2CC20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFE068B0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE068E0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_0 = 0xFE068F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_1 = 0xFE06930u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_2 = 0xFE06970u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_3 = 0xFE069B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_4 = 0xFE069F0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_5 = 0xFE06A30u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_6 = 0xFE06A70u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_76_7 = 0xFE06AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DELEPGOOFMJ__u_u_c_TypeDefinitionIndex = 51224u;
#pragma pack(push, 1)
class DELEPGOOFMJ__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DELEPGOOFMJ__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DELEPGOOFMJ__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DELEPGOOFMJ__u_u_c_TypeDefinitionIndex, 0x2CC20u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFE068B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE068E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_0 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_0 { static constexpr ::std::uintptr_t rva = 0xFE068F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_0"; using Fn = Fn_u_u_cctor_b_u_76_0; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_0(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_0_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_1 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_1 { static constexpr ::std::uintptr_t rva = 0xFE06930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_1"; using Fn = Fn_u_u_cctor_b_u_76_1; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_1(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_1_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_2 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_2 { static constexpr ::std::uintptr_t rva = 0xFE06970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_2"; using Fn = Fn_u_u_cctor_b_u_76_2; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_2(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_2_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_3 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_3 { static constexpr ::std::uintptr_t rva = 0xFE069B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_3"; using Fn = Fn_u_u_cctor_b_u_76_3; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_3(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_3_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_4 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_4 { static constexpr ::std::uintptr_t rva = 0xFE069F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_4"; using Fn = Fn_u_u_cctor_b_u_76_4; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_4(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_4_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_4_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_5 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_5 { static constexpr ::std::uintptr_t rva = 0xFE06A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_5"; using Fn = Fn_u_u_cctor_b_u_76_5; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_5(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_5_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_5_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_6 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_6 { static constexpr ::std::uintptr_t rva = 0xFE06A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_6"; using Fn = Fn_u_u_cctor_b_u_76_6; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_6(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_6_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_6_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_76_7 = ::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_76_7 { static constexpr ::std::uintptr_t rva = 0xFE06AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__76_7"; using Fn = Fn_u_u_cctor_b_u_76_7; };
    ::AEKEIBNBMDJ* u_u_cctor_b_u_76_7(::GGJFAFONDHN* a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DELEPGOOFMJ_U_U_C_CCTOR_B_76_7_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AEKEIBNBMDJ* (*)(void*, ::GGJFAFONDHN*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DELEPGOOFMJ_U_U_C_CCTOR_B_76_7_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DELEPGOOFMJ__u_u_c) == 0x10, "DELEPGOOFMJ__u_u_c size mismatch");
UNITYSDK_DIAG_POP
