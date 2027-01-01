#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIMCPBPFGMB_U_U_C_CCTOR_OFFSET UNITYSDK_OFFSET(0xD3B5560)
#define PIMCPBPFGMB_U_U_C_CTOR_OFFSET UNITYSDK_OFFSET(0xD3B55A0)
#define PIMCPBPFGMB_U_U_C_GET_ISSESSIONSETTLED_B_20_0_OFFSET UNITYSDK_OFFSET(0xD3B55B0)
#define PIMCPBPFGMB_U_U_C_CTOR_B_53_0_OFFSET UNITYSDK_OFFSET(0xD3B5600)
#define PIMCPBPFGMB_U_U_C_CTOR_B_53_2_OFFSET UNITYSDK_OFFSET(0xD3B5660)

namespace offsets {
struct PIMCPBPFGMB__u_u_c_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87066u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_u_u_9 = 0x78C70u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_2 = 0x78C78u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_20_0 = 0x78C80u;
    static constexpr ::std::uint32_t kStatic_u_u_9_u_53_0 = 0x78C88u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD3B5560u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3B55A0u;
    static constexpr ::std::uintptr_t kRva__get_IsSessionSettled_b_u_20_0 = 0xD3B55B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_53_0 = 0xD3B5600u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_53_2 = 0xD3B5660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIMCPBPFGMB__u_u_c_TypeDefinitionIndex = 87066u;
#pragma pack(push, 1)
class PIMCPBPFGMB__u_u_c : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::PIMCPBPFGMB__u_u_c** StaticGet_u_u_9() noexcept {
        return reinterpret_cast<::PIMCPBPFGMB__u_u_c**>(::Il2CppClass::GetStaticFieldFromIndex(PIMCPBPFGMB__u_u_c_TypeDefinitionIndex, 0x78C70u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_2() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PIMCPBPFGMB__u_u_c_TypeDefinitionIndex, 0x78C78u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_20_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PIMCPBPFGMB__u_u_c_TypeDefinitionIndex, 0x78C80u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_u_u_9_u_53_0() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PIMCPBPFGMB__u_u_c_TypeDefinitionIndex, 0x78C88u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD3B5560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_U_U_C_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_U_U_C_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3B55A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_U_U_C_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_U_U_C_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__get_IsSessionSettled_b_u_20_0 = ::System::Boolean (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*);
    struct Hook__get_IsSessionSettled_b_u_20_0 { static constexpr ::std::uintptr_t rva = 0xD3B55B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_IsSessionSettled>b__20_0"; using Fn = Fn__get_IsSessionSettled_b_u_20_0; };
    ::System::Boolean _get_IsSessionSettled_b_u_20_0(::DCKGNOHECDC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_U_U_C_GET_ISSESSIONSETTLED_B_20_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DCKGNOHECDC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_U_U_C_GET_ISSESSIONSETTLED_B_20_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_53_0 = ::AHCEFHABPDI* (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_53_0 { static constexpr ::std::uintptr_t rva = 0xD3B5600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__53_0"; using Fn = Fn_u_u_ctor_b_u_53_0; };
    ::AHCEFHABPDI* u_u_ctor_b_u_53_0(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_U_U_C_CTOR_B_53_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AHCEFHABPDI* (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_U_U_C_CTOR_B_53_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_53_2 = ::System::UInt32 (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_53_2 { static constexpr ::std::uintptr_t rva = 0xD3B5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__53_2"; using Fn = Fn_u_u_ctor_b_u_53_2; };
    ::System::UInt32 u_u_ctor_b_u_53_2(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIMCPBPFGMB_U_U_C_CTOR_B_53_2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIMCPBPFGMB_U_U_C_CTOR_B_53_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIMCPBPFGMB__u_u_c) == 0x10, "PIMCPBPFGMB__u_u_c size mismatch");
UNITYSDK_DIAG_POP
