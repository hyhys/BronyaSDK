#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_2_CTOR_OFFSET UNITYSDK_OFFSET(0xC745D80)
#define LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_2_EXECUTE_B_4_OFFSET UNITYSDK_OFFSET(0xC7485C0)

namespace offsets {
struct LKGIMGKIFFI__u_u_c_u_DisplayClass38_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80342u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_canonicalPos = 0x18u;
    static constexpr ::std::size_t kField_ed = 0x24u;
    static constexpr ::std::size_t kField_settleAnchor = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC745D80u;
    static constexpr ::std::uintptr_t kRva_m_Execute_b_u_4 = 0xC7485C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKGIMGKIFFI__u_u_c_u_DisplayClass38_2_TypeDefinitionIndex = 80342u;
#pragma pack(push, 1)
class LKGIMGKIFFI__u_u_c_u_DisplayClass38_2 : public ::Il2CppObject {
public:
    ::LKGIMGKIFFI__u_u_c_u_DisplayClass38_1* CS_u_8_u_locals1; // 0x10
    ::UnityEngine::Vector3 canonicalPos; // 0x18
    ::UnityEngine::Quaternion ed; // 0x24
    ::UnityEngine::Vector3 settleAnchor; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC745D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Execute_b_u_4 = ::System::Void (*)(void*, ::INMMPMDELKE*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*);
    struct Hook_m_Execute_b_u_4 { static constexpr ::std::uintptr_t rva = 0xC7485C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Execute>b__4"; using Fn = Fn_m_Execute_b_u_4; };
    ::System::Void m_Execute_b_u_4(::INMMPMDELKE* a1, ::Cinemachine::CinemachineVirtualCamera* a2, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_2_EXECUTE_B_4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::INMMPMDELKE*, ::Cinemachine::CinemachineVirtualCamera*, ::RPG::Client::LittleGame::FiveDim::FiveDimMonoCamera*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKGIMGKIFFI_U_U_C_U_DISPLAYCLASS38_2_EXECUTE_B_4_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_2) == 0x40, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_2 size mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_2, CS_u_8_u_locals1) == 0x10, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_2.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_2, canonicalPos) == 0x18, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_2.canonicalPos offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_2, ed) == 0x24, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_2.ed offset mismatch");
static_assert(offsetof(LKGIMGKIFFI__u_u_c_u_DisplayClass38_2, settleAnchor) == 0x34, "LKGIMGKIFFI__u_u_c_u_DisplayClass38_2.settleAnchor offset mismatch");
UNITYSDK_DIAG_POP
