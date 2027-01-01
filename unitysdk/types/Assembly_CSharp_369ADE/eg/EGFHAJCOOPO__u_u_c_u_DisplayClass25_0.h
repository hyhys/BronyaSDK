#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE2DD0)
#define EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS25_0_SHOWNEWPARTDISPLAYPAGEASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x16BE3EB0)

namespace offsets {
struct EGFHAJCOOPO__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87203u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transient = 0x10u;
    static constexpr ::std::size_t kField_viewModel = 0x18u;
    static constexpr ::std::size_t kField_sceneService = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE2DD0u;
    static constexpr ::std::uintptr_t kRva_m_ShowNewPartDisplayPageAsync_b_u_0 = 0x16BE3EB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGFHAJCOOPO__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 87203u;
#pragma pack(push, 1)
class EGFHAJCOOPO__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::BDPODLBIFOH* transient; // 0x10
    ::RPG::Client::B51Racing::B51RacingNewPartDisplayPageViewModel* viewModel; // 0x18
    ::GNOCLCNNAPD* sceneService; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowNewPartDisplayPageAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowNewPartDisplayPageAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16BE3EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowNewPartDisplayPageAsync>b__0"; using Fn = Fn_m_ShowNewPartDisplayPageAsync_b_u_0; };
    ::System::Void m_ShowNewPartDisplayPageAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS25_0_SHOWNEWPARTDISPLAYPAGEASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS25_0_SHOWNEWPARTDISPLAYPAGEASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGFHAJCOOPO__u_u_c_u_DisplayClass25_0) == 0x28, "EGFHAJCOOPO__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass25_0, transient) == 0x10, "EGFHAJCOOPO__u_u_c_u_DisplayClass25_0.transient offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass25_0, viewModel) == 0x18, "EGFHAJCOOPO__u_u_c_u_DisplayClass25_0.viewModel offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass25_0, sceneService) == 0x20, "EGFHAJCOOPO__u_u_c_u_DisplayClass25_0.sceneService offset mismatch");
UNITYSDK_DIAG_POP
