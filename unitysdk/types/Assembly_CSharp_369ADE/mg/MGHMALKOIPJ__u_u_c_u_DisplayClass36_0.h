#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fo/FOCLHLBJHLD.h"

#define MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET UNITYSDK_OFFSET(0xC959100)
#define MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS36_0_ATTACHGAMEINSTANCE_B_0_OFFSET UNITYSDK_OFFSET(0xC9597A0)

namespace offsets {
struct MGHMALKOIPJ__u_u_c_u_DisplayClass36_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87738u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_gameInstance = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC959100u;
    static constexpr ::std::uintptr_t kRva_u_u_AttachGameInstance_b_u_0 = 0xC9597A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MGHMALKOIPJ__u_u_c_u_DisplayClass36_0_TypeDefinitionIndex = 87738u;
#pragma pack(push, 1)
class MGHMALKOIPJ__u_u_c_u_DisplayClass36_0 : public ::Il2CppObject {
public:
    ::MGHMALKOIPJ* u_u_4_u_this; // 0x10
    ::DPKGIFLKKJM* gameInstance; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC959100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS36_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_AttachGameInstance_b_u_0 = ::System::Void (*)(void*, ::FOCLHLBJHLD, const ::MethodInfo*);
    struct Hook_u_u_AttachGameInstance_b_u_0 { static constexpr ::std::uintptr_t rva = 0xC9597A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_AttachGameInstance>b__0"; using Fn = Fn_u_u_AttachGameInstance_b_u_0; };
    ::System::Void u_u_AttachGameInstance_b_u_0(::FOCLHLBJHLD a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS36_0_ATTACHGAMEINSTANCE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FOCLHLBJHLD, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MGHMALKOIPJ_U_U_C_U_DISPLAYCLASS36_0_ATTACHGAMEINSTANCE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MGHMALKOIPJ__u_u_c_u_DisplayClass36_0) == 0x20, "MGHMALKOIPJ__u_u_c_u_DisplayClass36_0 size mismatch");
static_assert(offsetof(MGHMALKOIPJ__u_u_c_u_DisplayClass36_0, u_u_4_u_this) == 0x10, "MGHMALKOIPJ__u_u_c_u_DisplayClass36_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(MGHMALKOIPJ__u_u_c_u_DisplayClass36_0, gameInstance) == 0x18, "MGHMALKOIPJ__u_u_c_u_DisplayClass36_0.gameInstance offset mismatch");
UNITYSDK_DIAG_POP
