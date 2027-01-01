#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_1_CTOR_OFFSET UNITYSDK_OFFSET(0xC745B70)
#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_1_EXECUTE_B_3_OFFSET UNITYSDK_OFFSET(0xC7484C0)

namespace offsets {
struct LKGIMGKIFFI__u_u_c_u_DisplayClass38_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80341u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_rotatePos = 0x18u;
    static constexpr ::std::size_t kField_lookRotation = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC745B70u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_3 = 0xC7484C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGIMGKIFFI__u_u_c_u_DisplayClass38_1_TypeDefinitionIndex = 80341u;
#pragma pack(push, 1)
class LKGIMGKIFFI__u_u_c_u_DisplayClass38_1 : public ::Il2CppObject {
public:
    ::LKGIMGKIFFI* u_u_4_u_this; // 0x10
    ::UnityEngine::Vector3 rotatePos; // 0x18
    ::UnityEngine::Quaternion lookRotation; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC745B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_3 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_3 { static constexpr ::std::uintptr_t rva = 0xC7484C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__3"; using Fn = Fn_m_Execute_b_u_3; };
    ::System::Void m_Execute_b_u_3(::Cinemachine::CinemachineVirtualCamera* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_1_EXECUTE_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_1_EXECUTE_B_3_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_1) == 0x38, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_1 size mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_1, u_u_4_u_this) == 0x10, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_1.u_u_4_u_this offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_1, rotatePos) == 0x18, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_1.rotatePos offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_1, lookRotation) == 0x24, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_1.lookRotation offset mismatch");
UNITYSDK_DIAG_POP
