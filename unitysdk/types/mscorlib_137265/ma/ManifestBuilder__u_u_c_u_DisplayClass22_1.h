#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1C3DD0)
#define SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_1_TRANSLATETOMANIFESTCONVENTION_B_0_OFFSET UNITYSDK_OFFSET(0x1E1C3F40)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct ManifestBuilder__u_u_c_u_DisplayClass22_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1708u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_i = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1C3DD0u;
    static constexpr ::std::uintptr_t kRva_m_TranslateToManifestConvention_b_u_0 = 0x1E1C3F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManifestBuilder__u_u_c_u_DisplayClass22_1_TypeDefinitionIndex = 1708u;
#pragma pack(push, 1)
class ManifestBuilder__u_u_c_u_DisplayClass22_1 : public ::Il2CppObject {
public:
    ::System::Diagnostics::Tracing::ManifestBuilder__u_u_c_u_DisplayClass22_0* CS_u_8_u_locals1; // 0x10
    ::System::Int32 i; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1C3DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TranslateToManifestConvention_b_u_0 = ::System::Void (*)(void*, ::System::Char, ::System::String*, const ::MethodInfo*);
    struct Hook_m_TranslateToManifestConvention_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1E1C3F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<TranslateToManifestConvention>b__0"; using Fn = Fn_m_TranslateToManifestConvention_b_u_0; };
    ::System::Void m_TranslateToManifestConvention_b_u_0(::System::Char a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_1_TRANSLATETOMANIFESTCONVENTION_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_MANIFESTBUILDER_U_U_C_U_DISPLAYCLASS22_1_TRANSLATETOMANIFESTCONVENTION_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManifestBuilder__u_u_c_u_DisplayClass22_1) == 0x20, "ManifestBuilder__u_u_c_u_DisplayClass22_1 size mismatch");
static_assert(offsetof(ManifestBuilder__u_u_c_u_DisplayClass22_1, CS_u_8_u_locals1) == 0x10, "ManifestBuilder__u_u_c_u_DisplayClass22_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(ManifestBuilder__u_u_c_u_DisplayClass22_1, i) == 0x18, "ManifestBuilder__u_u_c_u_DisplayClass22_1.i offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
