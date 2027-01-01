#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ou/OutputType.h"

#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD04D950)
#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_0_OFFSET UNITYSDK_OFFSET(0xD04F5A0)
#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_1_OFFSET UNITYSDK_OFFSET(0xD04FC90)
#define ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_2_OFFSET UNITYSDK_OFFSET(0xD04FE80)

namespace offsets {
struct ONCAOGIEEIG__u_u_c_u_DisplayClass27_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51374u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_p = 0x18u;
    static constexpr ::std::size_t kField_du = 0x20u;
    static constexpr ::std::size_t kField_loadingObj = 0x28u;
    static constexpr ::std::size_t kField_h = 0x30u;
    static constexpr ::std::size_t kField_asyncResLoadingHandle = 0x38u;
    static constexpr ::std::size_t kField_tp = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD04D950u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPropertyWithPendingResources_b_u_0 = 0xD04F5A0u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPropertyWithPendingResources_b_u_1 = 0xD04FC90u;
    static constexpr ::std::uintptr_t kRva_u_u_ApplyPropertyWithPendingResources_b_u_2 = 0xD04FE80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ONCAOGIEEIG__u_u_c_u_DisplayClass27_0_TypeDefinitionIndex = 51374u;
#pragma pack(push, 1)
class ONCAOGIEEIG__u_u_c_u_DisplayClass27_0 : public ::Il2CppObject {
public:
    ::ONCAOGIEEIG* u_u_4_u_this; // 0x10
    ::GGJFAFONDHN* p; // 0x18
    ::CBEBICGIOAB* du; // 0x20
    ::POJFJPIBLII* loadingObj; // 0x28
    ::ODGPPIHLOFF* h; // 0x30
    ::ODGPPIHLOFF* asyncResLoadingHandle; // 0x38
    ::EnviromentSystemV2Space::OutputType tp; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD04D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPropertyWithPendingResources_b_u_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_u_u_ApplyPropertyWithPendingResources_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD04F5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPropertyWithPendingResources>b__0"; using Fn = Fn_u_u_ApplyPropertyWithPendingResources_b_u_0; };
    ::System::Void u_u_ApplyPropertyWithPendingResources_b_u_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_ApplyPropertyWithPendingResources_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPropertyWithPendingResources_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD04FC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPropertyWithPendingResources>b__1"; using Fn = Fn_u_u_ApplyPropertyWithPendingResources_b_u_1; };
    ::System::Void u_u_ApplyPropertyWithPendingResources_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ApplyPropertyWithPendingResources_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ApplyPropertyWithPendingResources_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD04FE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ApplyPropertyWithPendingResources>b__2"; using Fn = Fn_u_u_ApplyPropertyWithPendingResources_b_u_2; };
    ::System::Void u_u_ApplyPropertyWithPendingResources_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ONCAOGIEEIG_U_U_C_U_DISPLAYCLASS27_0_APPLYPROPERTYWITHPENDINGRESOURCES_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0) == 0x48, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0 size mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0, u_u_4_u_this) == 0x10, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0, p) == 0x18, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0.p offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0, du) == 0x20, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0.du offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0, loadingObj) == 0x28, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0.loadingObj offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0, h) == 0x30, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0.h offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0, asyncResLoadingHandle) == 0x38, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0.asyncResLoadingHandle offset mismatch");
static_assert(offsetof(ONCAOGIEEIG__u_u_c_u_DisplayClass27_0, tp) == 0x40, "ONCAOGIEEIG__u_u_c_u_DisplayClass27_0.tp offset mismatch");
UNITYSDK_DIAG_POP
