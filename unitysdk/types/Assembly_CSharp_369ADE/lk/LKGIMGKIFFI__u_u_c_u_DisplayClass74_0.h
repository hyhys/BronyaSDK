#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC746F50)
#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS74_0_SYNCSTACKFOLLOWNODESTOANCHOR_B_0_OFFSET UNITYSDK_OFFSET(0xC748A40)

namespace offsets {
struct LKGIMGKIFFI__u_u_c_u_DisplayClass74_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80346u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_anchor = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC746F50u;
    static constexpr ::std::uintptr_t kRva_u_u_SyncStackFollowNodesToAnchor_b_u_0 = 0xC748A40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGIMGKIFFI__u_u_c_u_DisplayClass74_0_TypeDefinitionIndex = 80346u;
#pragma pack(push, 1)
class LKGIMGKIFFI__u_u_c_u_DisplayClass74_0 : public ::Il2CppObject {
public:
    ::UnityEngine::Vector3 anchor; // 0x10
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC746F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_SyncStackFollowNodesToAnchor_b_u_0 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*);
    struct Hook_u_u_SyncStackFollowNodesToAnchor_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC748A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_SyncStackFollowNodesToAnchor>b__0"; using Fn = Fn_u_u_SyncStackFollowNodesToAnchor_b_u_0; };
    ::System::Void u_u_SyncStackFollowNodesToAnchor_b_u_0(::Cinemachine::CinemachineVirtualCamera* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS74_0_SYNCSTACKFOLLOWNODESTOANCHOR_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS74_0_SYNCSTACKFOLLOWNODESTOANCHOR_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGIMGKIFFI__u_u_c_u_DisplayClass74_0) == 0x20, "LKGIMGKIFFI__u_u_c_u_DisplayClass74_0 size mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass74_0, anchor) == 0x10, "LKGIMGKIFFI__u_u_c_u_DisplayClass74_0.anchor offset mismatch");
UNITYSDK_DIAG_POP
