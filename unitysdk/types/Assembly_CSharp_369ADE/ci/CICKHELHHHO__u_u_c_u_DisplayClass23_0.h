#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET UNITYSDK_OFFSET(0xE2C3E80)
#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_COMPLETESESSIONAFTEREXITCOVERED_B_0_OFFSET UNITYSDK_OFFSET(0xE2C42E0)
#define CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_COMPLETESESSIONAFTEREXITCOVERED_B_1_OFFSET UNITYSDK_OFFSET(0xE2C4330)

namespace offsets {
struct CICKHELHHHO__u_u_c_u_DisplayClass23_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78382u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_session = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2C3E80u;
    static constexpr ::std::uintptr_t kRva_u_u_CompleteSessionAfterExitCovered_b_u_0 = 0xE2C42E0u;
    static constexpr ::std::uintptr_t kRva_u_u_CompleteSessionAfterExitCovered_b_u_1 = 0xE2C4330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CICKHELHHHO__u_u_c_u_DisplayClass23_0_TypeDefinitionIndex = 78382u;
#pragma pack(push, 1)
class CICKHELHHHO__u_u_c_u_DisplayClass23_0 : public ::Il2CppObject {
public:
    ::JFCFNCPPFKI* session; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2C3E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CompleteSessionAfterExitCovered_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_CompleteSessionAfterExitCovered_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE2C42E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CompleteSessionAfterExitCovered>b__0"; using Fn = Fn_u_u_CompleteSessionAfterExitCovered_b_u_0; };
    ::System::Void u_u_CompleteSessionAfterExitCovered_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_COMPLETESESSIONAFTEREXITCOVERED_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_COMPLETESESSIONAFTEREXITCOVERED_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_CompleteSessionAfterExitCovered_b_u_1 = ::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_u_u_CompleteSessionAfterExitCovered_b_u_1 { static constexpr ::std::uintptr_t rva = 0xE2C4330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_CompleteSessionAfterExitCovered>b__1"; using Fn = Fn_u_u_CompleteSessionAfterExitCovered_b_u_1; };
    ::System::Void u_u_CompleteSessionAfterExitCovered_b_u_1(::System::Exception* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_COMPLETESESSIONAFTEREXITCOVERED_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CICKHELHHHO_U_U_C_U_DISPLAYCLASS23_0_COMPLETESESSIONAFTEREXITCOVERED_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CICKHELHHHO__u_u_c_u_DisplayClass23_0) == 0x18, "CICKHELHHHO__u_u_c_u_DisplayClass23_0 size mismatch");
static_assert(offsetof(CICKHELHHHO__u_u_c_u_DisplayClass23_0, session) == 0x10, "CICKHELHHHO__u_u_c_u_DisplayClass23_0.session offset mismatch");
UNITYSDK_DIAG_POP
