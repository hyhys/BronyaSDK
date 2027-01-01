#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFCPFBLKJAB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x2090F970)
#define JFCPFBLKJAB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x2090F9B0)
#define JFCPFBLKJAB_U_U_C_CCTOR_B_44_0_OFFSET UNITYSDK_OFFSET(0x2090F9C0)

namespace offsets {
struct JFCPFBLKJAB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 26865u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x47460u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2090F970u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2090F9B0u;
    static constexpr ::std::uintptr_t kRva_u_u_cctor_b_u_44_0 = 0x2090F9C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFCPFBLKJAB__u_u_c_TypeDefinitionIndex = 26865u;
#pragma pack(push, 1)
class JFCPFBLKJAB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::JFCPFBLKJAB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::JFCPFBLKJAB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(JFCPFBLKJAB__u_u_c_TypeDefinitionIndex, 0x47460u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2090F970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFCPFBLKJAB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFCPFBLKJAB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2090F9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFCPFBLKJAB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFCPFBLKJAB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_cctor_b_u_44_0 = ::JFCPFBLKJAB* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_cctor_b_u_44_0 { static constexpr ::std::uintptr_t rva = 0x2090F9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.cctor>b__44_0"; using Fn = Fn_u_u_cctor_b_u_44_0; };
    ::JFCPFBLKJAB* u_u_cctor_b_u_44_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFCPFBLKJAB_U_U_C_CCTOR_B_44_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JFCPFBLKJAB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFCPFBLKJAB_U_U_C_CCTOR_B_44_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFCPFBLKJAB__u_u_c) == 0x10, "JFCPFBLKJAB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
