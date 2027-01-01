#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KAINFBAJFMB_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC1FB0B0)
#define KAINFBAJFMB_U_U_C_U_DISPLAYCLASS8_0_SHOWNEXT_B_0_OFFSET UNITYSDK_OFFSET(0xC1FB0C0)

namespace offsets {
struct KAINFBAJFMB__u_u_c_u_DisplayClass8_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84398u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_sequenceVersion = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC1FB0B0u;
    static constexpr ::std::uintptr_t kRva_u_u_ShowNext_b_u_0 = 0xC1FB0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KAINFBAJFMB__u_u_c_u_DisplayClass8_0_TypeDefinitionIndex = 84398u;
#pragma pack(push, 1)
class KAINFBAJFMB__u_u_c_u_DisplayClass8_0 : public ::Il2CppObject {
public:
    ::KAINFBAJFMB* u_u_4_u_this; // 0x10
    ::System::Int32 sequenceVersion; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC1FB0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAINFBAJFMB_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAINFBAJFMB_U_U_C_U_DISPLAYCLASS8_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ShowNext_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ShowNext_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC1FB0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_ShowNext>b__0"; using Fn = Fn_u_u_ShowNext_b_u_0; };
    ::System::Void u_u_ShowNext_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KAINFBAJFMB_U_U_C_U_DISPLAYCLASS8_0_SHOWNEXT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KAINFBAJFMB_U_U_C_U_DISPLAYCLASS8_0_SHOWNEXT_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KAINFBAJFMB__u_u_c_u_DisplayClass8_0) == 0x20, "KAINFBAJFMB__u_u_c_u_DisplayClass8_0 size mismatch");
static_assert(offsetof(KAINFBAJFMB__u_u_c_u_DisplayClass8_0, u_u_4_u_this) == 0x10, "KAINFBAJFMB__u_u_c_u_DisplayClass8_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(KAINFBAJFMB__u_u_c_u_DisplayClass8_0, sequenceVersion) == 0x18, "KAINFBAJFMB__u_u_c_u_DisplayClass8_0.sequenceVersion offset mismatch");
UNITYSDK_DIAG_POP
