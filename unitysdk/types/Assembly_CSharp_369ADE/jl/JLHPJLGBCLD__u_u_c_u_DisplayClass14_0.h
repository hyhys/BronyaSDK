#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1629B0)
#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_ENTERSANDBOX_B_0_OFFSET UNITYSDK_OFFSET(0xC164710)
#define JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_ENTERSANDBOX_B_1_OFFSET UNITYSDK_OFFSET(0xC164740)

namespace offsets {
struct JLHPJLGBCLD__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78274u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_enteringPromise = 0x10u;
    static constexpr ::std::size_t kField_onSandboxReady = 0x18u;
    static constexpr ::std::size_t kField_onLoadingCovered = 0x20u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1629B0u;
    static constexpr ::std::uintptr_t kRva_m_EnterSandbox_b_u_0 = 0xC164710u;
    static constexpr ::std::uintptr_t kRva_m_EnterSandbox_b_u_1 = 0xC164740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JLHPJLGBCLD__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 78274u;
#pragma pack(push, 1)
class JLHPJLGBCLD__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Promises::Promise* enteringPromise; // 0x10
    ::System::Action* onSandboxReady; // 0x18
    ::System::Action* onLoadingCovered; // 0x20
    ::JLHPJLGBCLD* u_u_4_u_this; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1629B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterSandbox_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterSandbox_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC164710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterSandbox>b__0"; using Fn = Fn_m_EnterSandbox_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_EnterSandbox_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_ENTERSANDBOX_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_ENTERSANDBOX_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterSandbox_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_m_EnterSandbox_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC164740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<EnterSandbox>b__1"; using Fn = Fn_m_EnterSandbox_b_u_1; };
    ::System::Void m_EnterSandbox_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_ENTERSANDBOX_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JLHPJLGBCLD_U_U_C_U_DISPLAYCLASS14_0_ENTERSANDBOX_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JLHPJLGBCLD__u_u_c_u_DisplayClass14_0) == 0x30, "JLHPJLGBCLD__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass14_0, enteringPromise) == 0x10, "JLHPJLGBCLD__u_u_c_u_DisplayClass14_0.enteringPromise offset mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass14_0, onSandboxReady) == 0x18, "JLHPJLGBCLD__u_u_c_u_DisplayClass14_0.onSandboxReady offset mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass14_0, onLoadingCovered) == 0x20, "JLHPJLGBCLD__u_u_c_u_DisplayClass14_0.onLoadingCovered offset mismatch");
static_assert(offsetof(JLHPJLGBCLD__u_u_c_u_DisplayClass14_0, u_u_4_u_this) == 0x28, "JLHPJLGBCLD__u_u_c_u_DisplayClass14_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
