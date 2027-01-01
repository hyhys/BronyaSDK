#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KPJPPOMHPDP_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E908790)
#define KPJPPOMHPDP_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9087D0)
#define KPJPPOMHPDP_U_U_C_CLEANUP_B_3_0_OFFSET UNITYSDK_OFFSET(0x1E9087E0)

namespace offsets {
struct KPJPPOMHPDP__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43711u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x24740u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_3_0 = 0x24748u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E908790u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9087D0u;
    static constexpr ::std::uintptr_t kRva_m_Cleanup_b_u_3_0 = 0x1E9087E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KPJPPOMHPDP__u_u_c_TypeDefinitionIndex = 43711u;
#pragma pack(push, 1)
class KPJPPOMHPDP__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::KPJPPOMHPDP__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::KPJPPOMHPDP__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(KPJPPOMHPDP__u_u_c_TypeDefinitionIndex, 0x24740u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_3_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(KPJPPOMHPDP__u_u_c_TypeDefinitionIndex, 0x24748u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E908790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJPPOMHPDP_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJPPOMHPDP_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9087D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJPPOMHPDP_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJPPOMHPDP_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Cleanup_b_u_3_0 = ::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*);
    struct Hook_m_Cleanup_b_u_3_0 { static constexpr ::std::uintptr_t rva = 0x1E9087E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Cleanup>b__3_0"; using Fn = Fn_m_Cleanup_b_u_3_0; };
    ::System::Void m_Cleanup_b_u_3_0(::KHPOKIKCOFO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KPJPPOMHPDP_U_U_C_CLEANUP_B_3_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KHPOKIKCOFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KPJPPOMHPDP_U_U_C_CLEANUP_B_3_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KPJPPOMHPDP__u_u_c) == 0x10, "KPJPPOMHPDP__u_u_c size mismatch");
UNITYSDK_DIAG_POP
