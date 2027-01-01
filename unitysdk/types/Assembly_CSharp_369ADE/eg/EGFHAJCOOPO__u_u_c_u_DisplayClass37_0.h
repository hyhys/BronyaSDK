#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE3830)
#define EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_SHOWUIWITHMAINPAGEFALLBACKASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x16BE3FB0)
#define EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_SHOWUIWITHMAINPAGEFALLBACKASYNC_B_1_OFFSET UNITYSDK_OFFSET(0x16BE4060)

namespace offsets {
struct EGFHAJCOOPO__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87204u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_transientTokenType = 0x18u;
    static constexpr ::std::size_t kField_viewModel = 0x20u;
    static constexpr ::std::size_t kField_sceneService = 0x28u;
    static constexpr ::std::size_t kField_uiPath = 0x30u;
    static constexpr ::std::size_t kField_transient = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE3830u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowUIWithMainPageFallbackAsync_b_u_0 = 0x16BE3FB0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowUIWithMainPageFallbackAsync_b_u_1 = 0x16BE4060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGFHAJCOOPO__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 87204u;
#pragma pack(push, 1)
class EGFHAJCOOPO__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::EGFHAJCOOPO* u_u_4_u_this; // 0x10
    ::System::Type* transientTokenType; // 0x18
    ::Il2CppObject* viewModel; // 0x20
    ::GNOCLCNNAPD* sceneService; // 0x28
    ::System::String* uiPath; // 0x30
    ::BDPODLBIFOH* transient; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowUIWithMainPageFallbackAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowUIWithMainPageFallbackAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16BE3FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowUIWithMainPageFallbackAsync>b__0"; using Fn = Fn_u_u_ShowUIWithMainPageFallbackAsync_b_u_0; };
    ::System::Void u_u_ShowUIWithMainPageFallbackAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_SHOWUIWITHMAINPAGEFALLBACKASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_SHOWUIWITHMAINPAGEFALLBACKASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowUIWithMainPageFallbackAsync_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowUIWithMainPageFallbackAsync_b_u_1 { static constexpr ::std::uintptr_t rva = 0x16BE4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowUIWithMainPageFallbackAsync>b__1"; using Fn = Fn_u_u_ShowUIWithMainPageFallbackAsync_b_u_1; };
    ::System::Void u_u_ShowUIWithMainPageFallbackAsync_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_SHOWUIWITHMAINPAGEFALLBACKASYNC_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS37_0_SHOWUIWITHMAINPAGEFALLBACKASYNC_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGFHAJCOOPO__u_u_c_u_DisplayClass37_0) == 0x40, "EGFHAJCOOPO__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass37_0, u_u_4_u_this) == 0x10, "EGFHAJCOOPO__u_u_c_u_DisplayClass37_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass37_0, transientTokenType) == 0x18, "EGFHAJCOOPO__u_u_c_u_DisplayClass37_0.transientTokenType offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass37_0, viewModel) == 0x20, "EGFHAJCOOPO__u_u_c_u_DisplayClass37_0.viewModel offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass37_0, sceneService) == 0x28, "EGFHAJCOOPO__u_u_c_u_DisplayClass37_0.sceneService offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass37_0, uiPath) == 0x30, "EGFHAJCOOPO__u_u_c_u_DisplayClass37_0.uiPath offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass37_0, transient) == 0x38, "EGFHAJCOOPO__u_u_c_u_DisplayClass37_0.transient offset mismatch");
UNITYSDK_DIAG_POP
