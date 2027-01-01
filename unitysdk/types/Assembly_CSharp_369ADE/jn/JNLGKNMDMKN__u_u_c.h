#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ak/AKCLHMNONOD.h"

#define JNLGKNMDMKN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xC1A71C0)
#define JNLGKNMDMKN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xC1A7200)
#define JNLGKNMDMKN_U_U_C_BUILD_B_2_0_OFFSET UNITYSDK_OFFSET(0xC1A7210)

namespace offsets {
struct JNLGKNMDMKN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78326u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x11620u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11628u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xC1A71C0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1A7200u;
    static constexpr ::std::uintptr_t kRva_m_Build_b_u_2_0 = 0xC1A7210u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JNLGKNMDMKN__u_u_c_TypeDefinitionIndex = 78326u;
#pragma pack(push, 1)
class JNLGKNMDMKN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(JNLGKNMDMKN__u_u_c_TypeDefinitionIndex, 0x11620u));
    }
    [[nodiscard]] static ::JNLGKNMDMKN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JNLGKNMDMKN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JNLGKNMDMKN__u_u_c_TypeDefinitionIndex, 0x11628u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xC1A71C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLGKNMDMKN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLGKNMDMKN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1A7200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLGKNMDMKN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLGKNMDMKN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Build_b_u_2_0 = ::AKCLHMNONOD (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_Build_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xC1A7210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Build>b__2_0"; using Fn = Fn_m_Build_b_u_2_0; };
    ::AKCLHMNONOD m_Build_b_u_2_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JNLGKNMDMKN_U_U_C_BUILD_B_2_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::AKCLHMNONOD (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JNLGKNMDMKN_U_U_C_BUILD_B_2_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JNLGKNMDMKN__u_u_c) == 0x10, "JNLGKNMDMKN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
