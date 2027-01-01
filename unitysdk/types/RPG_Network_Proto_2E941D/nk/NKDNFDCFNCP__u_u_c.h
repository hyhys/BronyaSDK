#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKDNFDCFNCP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FF083E0)
#define NKDNFDCFNCP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1FF08410)
#define NKDNFDCFNCP_U_U_C_CCTOR_B_28_0_OFFSET UNITYSDK_OFFSET(0x1FF08420)

namespace offsets {
struct NKDNFDCFNCP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 31759u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x57270u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FF083E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FF08410u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_28_0 = 0x1FF08420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKDNFDCFNCP__u_u_c_TypeDefinitionIndex = 31759u;
#pragma pack(push, 1)
class NKDNFDCFNCP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NKDNFDCFNCP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::NKDNFDCFNCP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(NKDNFDCFNCP__u_u_c_TypeDefinitionIndex, 0x57270u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FF083E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FF08410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_28_0 = ::NKDNFDCFNCP* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_28_0 { static constexpr ::std::uintptr_t rva = 0x1FF08420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__28_0"; using Fn = Fn_u_u_cctor_b_u_28_0; };
    ::NKDNFDCFNCP* u_u_cctor_b_u_28_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKDNFDCFNCP_U_U_C_CCTOR_B_28_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NKDNFDCFNCP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKDNFDCFNCP_U_U_C_CCTOR_B_28_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKDNFDCFNCP__u_u_c) == 0x10, "NKDNFDCFNCP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
