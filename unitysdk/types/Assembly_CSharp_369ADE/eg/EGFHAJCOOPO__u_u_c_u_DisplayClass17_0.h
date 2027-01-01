#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET UNITYSDK_OFFSET(0x16BE23B0)
#define EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS17_0_SHOWCARDIYPAGEASYNC_B_0_OFFSET UNITYSDK_OFFSET(0x16BE3A70)

namespace offsets {
struct EGFHAJCOOPO__u_u_c_u_DisplayClass17_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87199u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_transient = 0x10u;
    static constexpr ::std::size_t kField_sceneService = 0x18u;
    static constexpr ::std::size_t kField_vm = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16BE23B0u;
    static constexpr ::std::uintptr_t kRva_m_ShowCarDIYPageAsync_b_u_0 = 0x16BE3A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EGFHAJCOOPO__u_u_c_u_DisplayClass17_0_TypeDefinitionIndex = 87199u;
#pragma pack(push, 1)
class EGFHAJCOOPO__u_u_c_u_DisplayClass17_0 : public ::Il2CppObject {
public:
    ::BDPODLBIFOH* transient; // 0x10
    ::GNOCLCNNAPD* sceneService; // 0x18
    ::RPG::Client::B51Racing::B51RacingDIYPageViewModel* vm; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16BE23B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS17_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCarDIYPageAsync_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowCarDIYPageAsync_b_u_0 { static constexpr ::std::uintptr_t rva = 0x16BE3A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ShowCarDIYPageAsync>b__0"; using Fn = Fn_m_ShowCarDIYPageAsync_b_u_0; };
    ::System::Void m_ShowCarDIYPageAsync_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS17_0_SHOWCARDIYPAGEASYNC_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EGFHAJCOOPO_U_U_C_U_DISPLAYCLASS17_0_SHOWCARDIYPAGEASYNC_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EGFHAJCOOPO__u_u_c_u_DisplayClass17_0) == 0x28, "EGFHAJCOOPO__u_u_c_u_DisplayClass17_0 size mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass17_0, transient) == 0x10, "EGFHAJCOOPO__u_u_c_u_DisplayClass17_0.transient offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass17_0, sceneService) == 0x18, "EGFHAJCOOPO__u_u_c_u_DisplayClass17_0.sceneService offset mismatch");
static_assert(offsetof(EGFHAJCOOPO__u_u_c_u_DisplayClass17_0, vm) == 0x20, "EGFHAJCOOPO__u_u_c_u_DisplayClass17_0.vm offset mismatch");
UNITYSDK_DIAG_POP
