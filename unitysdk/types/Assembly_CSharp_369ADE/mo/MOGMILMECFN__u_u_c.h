#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MOGMILMECFN_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xCA870A0)
#define MOGMILMECFN_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xCA870E0)
#define MOGMILMECFN_U_U_C_ONTASKBEGIN_B_1_0_OFFSET UNITYSDK_OFFSET(0xCA870F0)

namespace offsets {
struct MOGMILMECFN__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x11E10u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_1_0 = 0x11E18u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCA870A0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA870E0u;
    static constexpr ::std::uintptr_t kRva_m_OnTaskBegin_b_u_1_0 = 0xCA870F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MOGMILMECFN__u_u_c_TypeDefinitionIndex = 54901u;
#pragma pack(push, 1)
class MOGMILMECFN__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::MOGMILMECFN__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::MOGMILMECFN__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(MOGMILMECFN__u_u_c_TypeDefinitionIndex, 0x11E10u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_1_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(MOGMILMECFN__u_u_c_TypeDefinitionIndex, 0x11E18u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCA870A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGMILMECFN_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGMILMECFN_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA870E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGMILMECFN_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGMILMECFN_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTaskBegin_b_u_1_0 = ::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnTaskBegin_b_u_1_0 { static constexpr ::std::uintptr_t rva = 0xCA870F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OnTaskBegin>b__1_0"; using Fn = Fn_m_OnTaskBegin_b_u_1_0; };
    ::System::Single m_OnTaskBegin_b_u_1_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MOGMILMECFN_U_U_C_ONTASKBEGIN_B_1_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MOGMILMECFN_U_U_C_ONTASKBEGIN_B_1_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MOGMILMECFN__u_u_c) == 0x10, "MOGMILMECFN__u_u_c size mismatch");
UNITYSDK_DIAG_POP
