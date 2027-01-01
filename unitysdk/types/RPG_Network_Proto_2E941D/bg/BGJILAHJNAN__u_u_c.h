#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGJILAHJNAN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FEA3620)
#define BGJILAHJNAN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FEA3660)
#define BGJILAHJNAN_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x1FEA3670)

namespace offsets {
struct BGJILAHJNAN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 35762u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x3FD30u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FEA3620u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FEA3660u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x1FEA3670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGJILAHJNAN__u_u_c_TypeDefinitionIndex = 35762u;
#pragma pack(push, 1)
class BGJILAHJNAN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::BGJILAHJNAN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::BGJILAHJNAN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BGJILAHJNAN__u_u_c_TypeDefinitionIndex, 0x3FD30u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FEA3620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FEA3660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::BGJILAHJNAN* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1FEA3670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::BGJILAHJNAN* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGJILAHJNAN_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BGJILAHJNAN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGJILAHJNAN_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGJILAHJNAN__u_u_c) == 0x10, "BGJILAHJNAN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
