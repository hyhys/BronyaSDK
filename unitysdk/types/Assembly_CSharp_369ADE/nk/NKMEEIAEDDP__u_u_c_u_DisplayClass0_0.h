#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NKMEEIAEDDP_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET UNITYSDK_OFFSET(0xCCD0120)
#define NKMEEIAEDDP_U_U_C_U_DISPLAYCLASS0_0_ATTACHBUTTONTOENTITY_B_0_OFFSET UNITYSDK_OFFSET(0xCCD1710)

namespace offsets {
struct NKMEEIAEDDP__u_u_c_u_DisplayClass0_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80321u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_entity = 0x10u;
    static constexpr ::std::size_t kField_onPush = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCCD0120u;
    static constexpr ::std::uintptr_t kRva_m_AttachButtonToEntity_b_u_0 = 0xCCD1710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NKMEEIAEDDP__u_u_c_u_DisplayClass0_0_TypeDefinitionIndex = 80321u;
#pragma pack(push, 1)
class NKMEEIAEDDP__u_u_c_u_DisplayClass0_0 : public ::Il2CppObject {
public:
    ::INMMPMDELKE* entity; // 0x10
    ::Il2CppObject* onPush; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCCD0120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_U_U_C_U_DISPLAYCLASS0_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AttachButtonToEntity_b_u_0 = ::System::Void (*)(void*, ::NKMEEIAEDDP*, ::INMMPMDELKE*, const ::MethodInfo*);
    struct Hook_m_AttachButtonToEntity_b_u_0 { static constexpr ::std::uintptr_t rva = 0xCCD1710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<AttachButtonToEntity>b__0"; using Fn = Fn_m_AttachButtonToEntity_b_u_0; };
    ::System::Void m_AttachButtonToEntity_b_u_0(::NKMEEIAEDDP* a1, ::INMMPMDELKE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NKMEEIAEDDP_U_U_C_U_DISPLAYCLASS0_0_ATTACHBUTTONTOENTITY_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NKMEEIAEDDP*, ::INMMPMDELKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NKMEEIAEDDP_U_U_C_U_DISPLAYCLASS0_0_ATTACHBUTTONTOENTITY_B_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NKMEEIAEDDP__u_u_c_u_DisplayClass0_0) == 0x20, "NKMEEIAEDDP__u_u_c_u_DisplayClass0_0 size mismatch");
static_assert(offsetof(NKMEEIAEDDP__u_u_c_u_DisplayClass0_0, entity) == 0x10, "NKMEEIAEDDP__u_u_c_u_DisplayClass0_0.entity offset mismatch");
static_assert(offsetof(NKMEEIAEDDP__u_u_c_u_DisplayClass0_0, onPush) == 0x18, "NKMEEIAEDDP__u_u_c_u_DisplayClass0_0.onPush offset mismatch");
UNITYSDK_DIAG_POP
