#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC744C60)
#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_EXECUTE_B_0_OFFSET UNITYSDK_OFFSET(0xC7482A0)
#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_EXECUTE_B_1_OFFSET UNITYSDK_OFFSET(0xC7483C0)

namespace offsets {
struct LKGIMGKIFFI__u_u_c_u_DisplayClass38_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80340u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_correctedCanonicalPos = 0x18u;
    static constexpr ::std::size_t kField_enterDir = 0x24u;
    static constexpr ::std::size_t kField_enterCanonicalPos = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC744C60u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_0 = 0xC7482A0u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_1 = 0xC7483C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGIMGKIFFI__u_u_c_u_DisplayClass38_0_TypeDefinitionIndex = 80340u;
#pragma pack(push, 1)
class LKGIMGKIFFI__u_u_c_u_DisplayClass38_0 : public ::Il2CppObject {
public:
    ::LKGIMGKIFFI* u_u_4_u_this; // 0x10
    ::UnityEngine::Vector3 correctedCanonicalPos; // 0x18
    ::UnityEngine::Quaternion enterDir; // 0x24
    ::UnityEngine::Vector3 enterCanonicalPos; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC744C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_0 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC7482A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__0"; using Fn = Fn_m_Execute_b_u_0; };
    ::System::Void m_Execute_b_u_0(::Cinemachine::CinemachineVirtualCamera* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_EXECUTE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_EXECUTE_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_Execute_b_u_1 = ::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_1 { static constexpr ::std::uintptr_t rva = 0xC7483C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__1"; using Fn = Fn_m_Execute_b_u_1; };
    ::System::Void m_Execute_b_u_1(::Cinemachine::CinemachineVirtualCamera* a1, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_EXECUTE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_0_EXECUTE_B_1_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_0) == 0x40, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_0 size mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_0, u_u_4_u_this) == 0x10, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_0, correctedCanonicalPos) == 0x18, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_0.correctedCanonicalPos offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_0, enterDir) == 0x24, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_0.enterDir offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_0, enterCanonicalPos) == 0x34, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_0.enterCanonicalPos offset mismatch");
UNITYSDK_DIAG_POP
