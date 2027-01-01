#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCDCF180)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_0_OFFSET UNITYSDK_OFFSET(0xCDD50B0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_1_OFFSET UNITYSDK_OFFSET(0xCDD51E0)
#define NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_2_OFFSET UNITYSDK_OFFSET(0xCDD5200)

namespace offsets {
struct NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63046u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_postProcess = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDCF180u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyRendering_b_u_0 = 0xCDD50B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyRendering_b_u_1 = 0xCDD51E0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyRendering_b_u_2 = 0xCDD5200u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0_TypeDefinitionIndex = 63046u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0 : public ::Il2CppObject {
public:
    ::NPPNOGNDFMJ* u_u_4_u_this; // 0x10
    ::RPG::GameCore::LittleGameSandboxPostProcessConfig* postProcess; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDCF180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyRendering_b_u_0 = ::System::IDisposable* (*)(void*, ::DPJBOGJEJEF*, const ::MethodInfo*);
    struct Hook_u_u_ApplyRendering_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCDD50B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyRendering>b__0"; using Fn = Fn_u_u_ApplyRendering_b_u_0; };
    ::System::IDisposable* u_u_ApplyRendering_b_u_0(::DPJBOGJEJEF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(void*, ::DPJBOGJEJEF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyRendering_b_u_1 = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyRendering_b_u_1 { static constexpr ::std::uintptr_t rva = 0xCDD51E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyRendering>b__1"; using Fn = Fn_u_u_ApplyRendering_b_u_1; };
    ::System::Int32 u_u_ApplyRendering_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyRendering_b_u_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_ApplyRendering_b_u_2 { static constexpr ::std::uintptr_t rva = 0xCDD5200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyRendering>b__2"; using Fn = Fn_u_u_ApplyRendering_b_u_2; };
    ::System::Void u_u_ApplyRendering_b_u_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_U_U_C_U_DISPLAYCLASS90_0_APPLYRENDERING_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0) == 0x20, "NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0 size mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0, u_u_4_u_this) == 0x10, "NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0, postProcess) == 0x18, "NPPNOGNDFMJ__u_u_c_u_DisplayClass90_0.postProcess offset mismatch");
UNITYSDK_DIAG_POP
