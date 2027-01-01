#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BASEPHASECONTEXT_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD9F20F0)
#define RPG_CLIENT_BASEPHASECONTEXT_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD9F2120)
#define RPG_CLIENT_BASEPHASECONTEXT_U_U_C_INIT_B_2_0_OFFSET UNITYSDK_OFFSET(0xD9F2130)
#define RPG_CLIENT_BASEPHASECONTEXT_U_U_C_DISPOSE_B_10_0_OFFSET UNITYSDK_OFFSET(0xD9F2150)

namespace RPG::Client {
namespace offsets {
struct BasePhaseContext__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63660u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_10_0 = 0x62BC0u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_2_0 = 0x62BC8u;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x62BD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD9F20F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9F2120u;
    static constexpr ::std::uintptr_t kRva__init_b_u_2_0 = 0xD9F2130u;
    static constexpr ::std::uintptr_t kRva_m_Dispose_b_u_10_0 = 0xD9F2150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BasePhaseContext__u_u_c_TypeDefinitionIndex = 63660u;
#pragma pack(push, 1)
class BasePhaseContext__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_10_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BasePhaseContext__u_u_c_TypeDefinitionIndex, 0x62BC0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_2_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(BasePhaseContext__u_u_c_TypeDefinitionIndex, 0x62BC8u));
    }
    [[nodiscard]] static ::RPG::Client::BasePhaseContext__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::RPG::Client::BasePhaseContext__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(BasePhaseContext__u_u_c_TypeDefinitionIndex, 0x62BD0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD9F20F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9F2120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__init_b_u_2_0 = ::System::Void (*)(void*, ::KDLEIHJGDAP*, const ::MethodInfo*);
    struct Hook__init_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xD9F2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<init>b__2_0"; using Fn = Fn__init_b_u_2_0; };
    ::System::Void _init_b_u_2_0(::KDLEIHJGDAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_U_U_C_INIT_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDLEIHJGDAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_U_U_C_INIT_B_2_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Dispose_b_u_10_0 = ::System::Void (*)(void*, ::KDLEIHJGDAP*, const ::MethodInfo*);
    struct Hook_m_Dispose_b_u_10_0 { static constexpr ::std::uintptr_t rva = 0xD9F2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Dispose>b__10_0"; using Fn = Fn_m_Dispose_b_u_10_0; };
    ::System::Void m_Dispose_b_u_10_0(::KDLEIHJGDAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BASEPHASECONTEXT_U_U_C_DISPOSE_B_10_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KDLEIHJGDAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BASEPHASECONTEXT_U_U_C_DISPOSE_B_10_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BasePhaseContext__u_u_c) == 0x10, "BasePhaseContext__u_u_c size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
