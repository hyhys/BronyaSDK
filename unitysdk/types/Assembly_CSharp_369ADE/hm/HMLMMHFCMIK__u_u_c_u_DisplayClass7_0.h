#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET UNITYSDK_OFFSET(0x17863A80)
#define HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_ACQUIRE_B_0_OFFSET UNITYSDK_OFFSET(0x17865940)
#define HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_ACQUIRE_B_1_OFFSET UNITYSDK_OFFSET(0x17865B80)

namespace offsets {
struct HMLMMHFCMIK__u_u_c_u_DisplayClass7_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63069u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_config = 0x10u;
    static constexpr ::std::size_t kField_policy = 0x18u;
    static constexpr ::std::size_t kField_added = 0x20u;
    static constexpr ::std::size_t kField_ownerGroupID = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17863A80u;
    static constexpr ::std::uintptr_t kRva_m_Acquire_b_u_0 = 0x17865940u;
    static constexpr ::std::uintptr_t kRva_m_Acquire_b_u_1 = 0x17865B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMLMMHFCMIK__u_u_c_u_DisplayClass7_0_TypeDefinitionIndex = 63069u;
#pragma pack(push, 1)
class HMLMMHFCMIK__u_u_c_u_DisplayClass7_0 : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameSandboxGroupIsolationConfig* config; // 0x10
    ::HMLMMHFCMIK__MHFHGLMBLIL* policy; // 0x18
    ::System::Boolean added; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 ownerGroupID; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17863A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Acquire_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Acquire_b_u_0 { static constexpr ::std::uintptr_t rva = 0x17865940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Acquire>b__0"; using Fn = Fn_m_Acquire_b_u_0; };
    ::System::Void m_Acquire_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_ACQUIRE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_ACQUIRE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Acquire_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Acquire_b_u_1 { static constexpr ::std::uintptr_t rva = 0x17865B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Acquire>b__1"; using Fn = Fn_m_Acquire_b_u_1; };
    ::System::Void m_Acquire_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_ACQUIRE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMLMMHFCMIK_U_U_C_U_DISPLAYCLASS7_0_ACQUIRE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMLMMHFCMIK__u_u_c_u_DisplayClass7_0) == 0x28, "HMLMMHFCMIK__u_u_c_u_DisplayClass7_0 size mismatch");
static_assert(offsetof(HMLMMHFCMIK__u_u_c_u_DisplayClass7_0, config) == 0x10, "HMLMMHFCMIK__u_u_c_u_DisplayClass7_0.config offset mismatch");
static_assert(offsetof(HMLMMHFCMIK__u_u_c_u_DisplayClass7_0, policy) == 0x18, "HMLMMHFCMIK__u_u_c_u_DisplayClass7_0.policy offset mismatch");
static_assert(offsetof(HMLMMHFCMIK__u_u_c_u_DisplayClass7_0, added) == 0x20, "HMLMMHFCMIK__u_u_c_u_DisplayClass7_0.added offset mismatch");
static_assert(offsetof(HMLMMHFCMIK__u_u_c_u_DisplayClass7_0, ownerGroupID) == 0x24, "HMLMMHFCMIK__u_u_c_u_DisplayClass7_0.ownerGroupID offset mismatch");
UNITYSDK_DIAG_POP
