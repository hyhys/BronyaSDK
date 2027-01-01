#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1D9A0)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_0_OFFSET UNITYSDK_OFFSET(0x1EC1E460)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_1_OFFSET UNITYSDK_OFFSET(0x1EC1E620)
#define RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_2_OFFSET UNITYSDK_OFFSET(0x1EC1E730)

namespace RPG::CustomRP {
namespace offsets {
struct CaptureScene__u_u_c_u_DisplayClass10_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39188u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_camera = 0x18u;
    static constexpr ::std::size_t kField_cameraTran = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1D9A0u;
    static constexpr ::std::uintptr_t kRva_m_Capture_b_u_0 = 0x1EC1E460u;
    static constexpr ::std::uintptr_t kRva_m_Capture_b_u_1 = 0x1EC1E620u;
    static constexpr ::std::uintptr_t kRva_m_Capture_b_u_2 = 0x1EC1E730u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureScene__u_u_c_u_DisplayClass10_0_TypeDefinitionIndex = 39188u;
#pragma pack(push, 1)
class CaptureScene__u_u_c_u_DisplayClass10_0 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CaptureScene* u_u_4_u_this; // 0x10
    ::UnityEngine::Camera* camera; // 0x18
    ::UnityEngine::Transform* cameraTran; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Capture_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Capture_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EC1E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Capture>b__0"; using Fn = Fn_m_Capture_b_u_0; };
    ::System::Void m_Capture_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Capture_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Capture_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1EC1E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Capture>b__1"; using Fn = Fn_m_Capture_b_u_1; };
    ::System::Void m_Capture_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Capture_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_Capture_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1EC1E730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Capture>b__2"; using Fn = Fn_m_Capture_b_u_2; };
    ::System::Void m_Capture_b_u_2(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTURESCENE_U_U_C_U_DISPLAYCLASS10_0_CAPTURE_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureScene__u_u_c_u_DisplayClass10_0) == 0x28, "CaptureScene__u_u_c_u_DisplayClass10_0 size mismatch");
static_assert(offsetof(CaptureScene__u_u_c_u_DisplayClass10_0, u_u_4_u_this) == 0x10, "CaptureScene__u_u_c_u_DisplayClass10_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CaptureScene__u_u_c_u_DisplayClass10_0, camera) == 0x18, "CaptureScene__u_u_c_u_DisplayClass10_0.camera offset mismatch");
static_assert(offsetof(CaptureScene__u_u_c_u_DisplayClass10_0, cameraTran) == 0x20, "CaptureScene__u_u_c_u_DisplayClass10_0.cameraTran offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
