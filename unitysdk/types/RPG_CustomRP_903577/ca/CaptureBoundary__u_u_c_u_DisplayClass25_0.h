#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC1B280)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_0_OFFSET UNITYSDK_OFFSET(0x1EC1BD30)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_1_OFFSET UNITYSDK_OFFSET(0x1EC1BD60)
#define RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_2_OFFSET UNITYSDK_OFFSET(0x1EC1BD90)

namespace RPG::CustomRP {
namespace offsets {
struct CaptureBoundary__u_u_c_u_DisplayClass25_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39186u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_fd = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_camera = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC1B280u;
    static constexpr ::std::uintptr_t kRva_m_CaptureImpl_b_u_0 = 0x1EC1BD30u;
    static constexpr ::std::uintptr_t kRva_m_CaptureImpl_b_u_1 = 0x1EC1BD60u;
    static constexpr ::std::uintptr_t kRva_m_CaptureImpl_b_u_2 = 0x1EC1BD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CaptureBoundary__u_u_c_u_DisplayClass25_0_TypeDefinitionIndex = 39186u;
#pragma pack(push, 1)
class CaptureBoundary__u_u_c_u_DisplayClass25_0 : public ::Il2CppObject {
public:
    ::RPG::CustomRP::CaptureBoundary__FetchTextureDelegate* fd; // 0x10
    ::RPG::CustomRP::CaptureBoundary* u_u_4_u_this; // 0x18
    ::UnityEngine::Camera* camera; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC1B280u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CaptureImpl_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CaptureImpl_b_u_0 { static constexpr ::std::uintptr_t rva = 0x1EC1BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CaptureImpl>b__0"; using Fn = Fn_m_CaptureImpl_b_u_0; };
    ::System::Void m_CaptureImpl_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CaptureImpl_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CaptureImpl_b_u_1 { static constexpr ::std::uintptr_t rva = 0x1EC1BD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CaptureImpl>b__1"; using Fn = Fn_m_CaptureImpl_b_u_1; };
    ::System::Void m_CaptureImpl_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CaptureImpl_b_u_2 = ::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*);
    struct Hook_m_CaptureImpl_b_u_2 { static constexpr ::std::uintptr_t rva = 0x1EC1BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<CaptureImpl>b__2"; using Fn = Fn_m_CaptureImpl_b_u_2; };
    ::System::Void m_CaptureImpl_b_u_2(::Il2CppObject** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_CAPTUREBOUNDARY_U_U_C_U_DISPLAYCLASS25_0_CAPTUREIMPL_B_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CaptureBoundary__u_u_c_u_DisplayClass25_0) == 0x28, "CaptureBoundary__u_u_c_u_DisplayClass25_0 size mismatch");
static_assert(offsetof(CaptureBoundary__u_u_c_u_DisplayClass25_0, fd) == 0x10, "CaptureBoundary__u_u_c_u_DisplayClass25_0.fd offset mismatch");
static_assert(offsetof(CaptureBoundary__u_u_c_u_DisplayClass25_0, u_u_4_u_this) == 0x18, "CaptureBoundary__u_u_c_u_DisplayClass25_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(CaptureBoundary__u_u_c_u_DisplayClass25_0, camera) == 0x20, "CaptureBoundary__u_u_c_u_DisplayClass25_0.camera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
