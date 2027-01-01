#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMDDINNHIOE_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x20395FA0)
#define DMDDINNHIOE_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x20395FD0)
#define DMDDINNHIOE_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x20395FE0)
#define DMDDINNHIOE_U_U_C_CCTOR_B_28_1_OFFSET UNITYSDK_OFFSET(0x20396060)
#define DMDDINNHIOE_U_U_C_CCTOR_B_28_2_OFFSET UNITYSDK_OFFSET(0x20396070)

namespace offsets {
struct DMDDINNHIOE__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31849u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x21EF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20395FA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20395FD0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x20395FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_1 = 0x20396060u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_2 = 0x20396070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMDDINNHIOE__u_u_c_TypeDefinitionIndex = 31849u;
#pragma pack(push, 1)
class DMDDINNHIOE__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::DMDDINNHIOE__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::DMDDINNHIOE__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(DMDDINNHIOE__u_u_c_TypeDefinitionIndex, 0x21EF0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20395FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDDINNHIOE_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDDINNHIOE_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20395FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDDINNHIOE_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDDINNHIOE_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::DMDDINNHIOE* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x20395FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::DMDDINNHIOE* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDDINNHIOE_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DMDDINNHIOE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDDINNHIOE_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_1 = ::System::Int32 (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_1 { static constexpr ::std::uintptr_t rva = 0x20396060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_1"; using Fn = Fn_u_u_cctor_b_u_28_1; };
    ::System::Int32 u_u_cctor_b_u_28_1(::FHLEKKNDBBE a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDDINNHIOE_U_U_C_CCTOR_B_28_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::FHLEKKNDBBE, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDDINNHIOE_U_U_C_CCTOR_B_28_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_2 = ::FHLEKKNDBBE (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_2 { static constexpr ::std::uintptr_t rva = 0x20396070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_2"; using Fn = Fn_u_u_cctor_b_u_28_2; };
    ::FHLEKKNDBBE u_u_cctor_b_u_28_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMDDINNHIOE_U_U_C_CCTOR_B_28_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::FHLEKKNDBBE (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMDDINNHIOE_U_U_C_CCTOR_B_28_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMDDINNHIOE__u_u_c) == 0x10, "DMDDINNHIOE__u_u_c size mismatch");
UNITYSDK_DIAG_POP
