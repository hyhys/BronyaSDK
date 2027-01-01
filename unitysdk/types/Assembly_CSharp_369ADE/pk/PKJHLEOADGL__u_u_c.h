#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PKJHLEOADGL_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD414650)
#define PKJHLEOADGL_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD414690)
#define PKJHLEOADGL_U_U_C_CTOR_B_29_0_OFFSET UNITYSDK_OFFSET(0xD4146A0)

namespace offsets {
struct PKJHLEOADGL__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84159u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_29_0 = 0x3A20u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3A28u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD414650u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD414690u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_29_0 = 0xD4146A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PKJHLEOADGL__u_u_c_TypeDefinitionIndex = 84159u;
#pragma pack(push, 1)
class PKJHLEOADGL__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_29_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PKJHLEOADGL__u_u_c_TypeDefinitionIndex, 0x3A20u));
    }
    [[nodiscard]] static ::PKJHLEOADGL__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PKJHLEOADGL__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PKJHLEOADGL__u_u_c_TypeDefinitionIndex, 0x3A28u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD414650u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD414690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_29_0 = ::System::Boolean (*)(void*, ::KPMLCCHLLKG*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_29_0 { static constexpr ::std::uintptr_t rva = 0xD4146A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__29_0"; using Fn = Fn_u_u_ctor_b_u_29_0; };
    ::System::Boolean u_u_ctor_b_u_29_0(::KPMLCCHLLKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PKJHLEOADGL_U_U_C_CTOR_B_29_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::KPMLCCHLLKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PKJHLEOADGL_U_U_C_CTOR_B_29_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PKJHLEOADGL__u_u_c) == 0x10, "PKJHLEOADGL__u_u_c size mismatch");
UNITYSDK_DIAG_POP
