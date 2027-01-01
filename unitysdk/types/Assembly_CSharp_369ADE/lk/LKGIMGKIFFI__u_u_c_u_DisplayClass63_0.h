#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC746930)
#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS63_0_SETSTACKCAMERAVIEWSACTIVE_B_0_OFFSET UNITYSDK_OFFSET(0xC7488E0)

namespace offsets {
struct LKGIMGKIFFI__u_u_c_u_DisplayClass63_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80343u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isActive = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC746930u;
    static constexpr ::std::uintptr_t kRva_u_u_SetStackCameraViewsActive_b_u_0 = 0xC7488E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGIMGKIFFI__u_u_c_u_DisplayClass63_0_TypeDefinitionIndex = 80343u;
#pragma pack(push, 1)
class LKGIMGKIFFI__u_u_c_u_DisplayClass63_0 : public ::Il2CppObject {
public:
    ::System::Boolean isActive; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC746930u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS63_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SetStackCameraViewsActive_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*);
    struct Hook_u_u_SetStackCameraViewsActive_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7488E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SetStackCameraViewsActive>b__0"; using Fn = Fn_u_u_SetStackCameraViewsActive_b_u_0; };
    ::System::Void u_u_SetStackCameraViewsActive_b_u_0(::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a1, ::Cinemachine::CinemachineVirtualCameraBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS63_0_SETSTACKCAMERAVIEWSACTIVE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, ::Cinemachine::CinemachineVirtualCameraBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS63_0_SETSTACKCAMERAVIEWSACTIVE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGIMGKIFFI__u_u_c_u_DisplayClass63_0) == 0x18, "LKGIMGKIFFI__u_u_c_u_DisplayClass63_0 size mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass63_0, isActive) == 0x10, "LKGIMGKIFFI__u_u_c_u_DisplayClass63_0.isActive offset mismatch");
UNITYSDK_DIAG_POP
