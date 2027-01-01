#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET UNITYSDK_OFFSET(0x175D11E0)
#define GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_0_OFFSET UNITYSDK_OFFSET(0x175D1320)
#define GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_1_OFFSET UNITYSDK_OFFSET(0x175D1490)
#define GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_2_OFFSET UNITYSDK_OFFSET(0x175D15D0)

namespace offsets {
struct GOCODBMFHPH__u_u_c_u_DisplayClass9_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79879u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_phaseEnterParam = 0x10u;
    static constexpr ::std::size_t kField_onFinish = 0x18u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175D11E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitchPhase_b_u_0 = 0x175D1320u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitchPhase_b_u_1 = 0x175D1490u;
    static constexpr ::std::uintptr_t kRva_u_u_ExecuteSwitchPhase_b_u_2 = 0x175D15D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GOCODBMFHPH__u_u_c_u_DisplayClass9_0_TypeDefinitionIndex = 79879u;
#pragma pack(push, 1)
class GOCODBMFHPH__u_u_c_u_DisplayClass9_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* phaseEnterParam; // 0x10
    ::System::Action* onFinish; // 0x18
    ::GOCODBMFHPH* u_u_4_u_this; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175D11E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitchPhase_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitchPhase_b_u_0 { static constexpr ::std::uintptr_t rva = 0x175D1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitchPhase>b__0"; using Fn = Fn_u_u_ExecuteSwitchPhase_b_u_0; };
    ::RPG::Client::Promises::IPromise* u_u_ExecuteSwitchPhase_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitchPhase_b_u_1 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitchPhase_b_u_1 { static constexpr ::std::uintptr_t rva = 0x175D1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitchPhase>b__1"; using Fn = Fn_u_u_ExecuteSwitchPhase_b_u_1; };
    ::RPG::Client::Promises::IPromise* u_u_ExecuteSwitchPhase_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ExecuteSwitchPhase_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ExecuteSwitchPhase_b_u_2 { static constexpr ::std::uintptr_t rva = 0x175D15D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ExecuteSwitchPhase>b__2"; using Fn = Fn_u_u_ExecuteSwitchPhase_b_u_2; };
    ::System::Void u_u_ExecuteSwitchPhase_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GOCODBMFHPH_U_U_C_U_DISPLAYCLASS9_0_EXECUTESWITCHPHASE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GOCODBMFHPH__u_u_c_u_DisplayClass9_0) == 0x28, "GOCODBMFHPH__u_u_c_u_DisplayClass9_0 size mismatch");
static_assert(offsetof(GOCODBMFHPH__u_u_c_u_DisplayClass9_0, phaseEnterParam) == 0x10, "GOCODBMFHPH__u_u_c_u_DisplayClass9_0.phaseEnterParam offset mismatch");
static_assert(offsetof(GOCODBMFHPH__u_u_c_u_DisplayClass9_0, onFinish) == 0x18, "GOCODBMFHPH__u_u_c_u_DisplayClass9_0.onFinish offset mismatch");
static_assert(offsetof(GOCODBMFHPH__u_u_c_u_DisplayClass9_0, u_u_4_u_this) == 0x20, "GOCODBMFHPH__u_u_c_u_DisplayClass9_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
