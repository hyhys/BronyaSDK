#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMJOIECOGJN_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20DFDA80)
#define DMJOIECOGJN_U_U_C_U_DISPLAYCLASS26_0_ADDCUEREGISTRATION_B_0_OFFSET UNITYSDK_OFFSET(0x20DFDEA0)

namespace offsets {
struct DMJOIECOGJN__u_u_c_u_DisplayClass26_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46049u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_registrationVersion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DFDA80u;
    static constexpr ::std::uintptr_t kRva_u_u_AddCueRegistration_b_u_0 = 0x20DFDEA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMJOIECOGJN__u_u_c_u_DisplayClass26_0_TypeDefinitionIndex = 46049u;
#pragma pack(push, 1)
class DMJOIECOGJN__u_u_c_u_DisplayClass26_0 : public ::Il2CppObject {
public:
    ::DMJOIECOGJN* u_u_4_u_this; // 0x10
    ::System::Int32 registrationVersion; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DFDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_U_U_C_U_DISPLAYCLASS26_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AddCueRegistration_b_u_0 = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_AddCueRegistration_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20DFDEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AddCueRegistration>b__0"; using Fn = Fn_u_u_AddCueRegistration_b_u_0; };
    ::System::Boolean u_u_AddCueRegistration_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMJOIECOGJN_U_U_C_U_DISPLAYCLASS26_0_ADDCUEREGISTRATION_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMJOIECOGJN_U_U_C_U_DISPLAYCLASS26_0_ADDCUEREGISTRATION_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMJOIECOGJN__u_u_c_u_DisplayClass26_0) == 0x20, "DMJOIECOGJN__u_u_c_u_DisplayClass26_0 size mismatch");
static_assert(offsetof(DMJOIECOGJN__u_u_c_u_DisplayClass26_0, u_u_4_u_this) == 0x10, "DMJOIECOGJN__u_u_c_u_DisplayClass26_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(DMJOIECOGJN__u_u_c_u_DisplayClass26_0, registrationVersion) == 0x18, "DMJOIECOGJN__u_u_c_u_DisplayClass26_0.registrationVersion offset mismatch");
UNITYSDK_DIAG_POP
