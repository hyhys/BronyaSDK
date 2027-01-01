#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFDBLPONOHE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x200B8B70)
#define PFDBLPONOHE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x200B8BB0)
#define PFDBLPONOHE_U_U_C_CCTOR_B_33_0_OFFSET UNITYSDK_OFFSET(0x200B8BC0)
#define PFDBLPONOHE_U_U_C_CCTOR_B_33_1_OFFSET UNITYSDK_OFFSET(0x200B8C10)
#define PFDBLPONOHE_U_U_C_CCTOR_B_33_2_OFFSET UNITYSDK_OFFSET(0x200B8C20)

namespace offsets {
struct PFDBLPONOHE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26359u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x194B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x200B8B70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x200B8BB0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_33_0 = 0x200B8BC0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_33_1 = 0x200B8C10u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_33_2 = 0x200B8C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFDBLPONOHE__u_u_c_TypeDefinitionIndex = 26359u;
#pragma pack(push, 1)
class PFDBLPONOHE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PFDBLPONOHE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PFDBLPONOHE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PFDBLPONOHE__u_u_c_TypeDefinitionIndex, 0x194B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x200B8B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x200B8BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_33_0 = ::PFDBLPONOHE* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0x200B8BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__33_0"; using Fn = Fn_u_u_cctor_b_u_33_0; };
    ::PFDBLPONOHE* u_u_cctor_b_u_33_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_U_U_C_CCTOR_B_33_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PFDBLPONOHE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_U_U_C_CCTOR_B_33_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_33_1 = ::System::Int32 (*)(void*, ::PJCMNENIEHH, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_33_1 { static constexpr ::std::uintptr_t rva = 0x200B8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__33_1"; using Fn = Fn_u_u_cctor_b_u_33_1; };
    ::System::Int32 u_u_cctor_b_u_33_1(::PJCMNENIEHH a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_U_U_C_CCTOR_B_33_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::PJCMNENIEHH, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_U_U_C_CCTOR_B_33_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_33_2 = ::PJCMNENIEHH (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_33_2 { static constexpr ::std::uintptr_t rva = 0x200B8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__33_2"; using Fn = Fn_u_u_cctor_b_u_33_2; };
    ::PJCMNENIEHH u_u_cctor_b_u_33_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFDBLPONOHE_U_U_C_CCTOR_B_33_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::PJCMNENIEHH (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFDBLPONOHE_U_U_C_CCTOR_B_33_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFDBLPONOHE__u_u_c) == 0x10, "PFDBLPONOHE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
