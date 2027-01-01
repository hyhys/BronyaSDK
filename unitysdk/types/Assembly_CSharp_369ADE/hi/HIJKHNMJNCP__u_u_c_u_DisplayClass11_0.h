#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET UNITYSDK_OFFSET(0x177B3C80)
#define HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS11_0_OPENSTATUSBRIEF_B_0_OFFSET UNITYSDK_OFFSET(0x177B48A0)

namespace offsets {
struct HIJKHNMJNCP__u_u_c_u_DisplayClass11_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86123u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_skillIDs = 0x10u;
    static constexpr ::std::size_t kField_miracleIDs = 0x18u;
    static constexpr ::std::size_t kField_maxHp = 0x20u;
    static constexpr ::std::size_t kField_currHp = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x177B3C80u;
    static constexpr ::std::uintptr_t kRva_m_OpenStatusBrief_b_u_0 = 0x177B48A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HIJKHNMJNCP__u_u_c_u_DisplayClass11_0_TypeDefinitionIndex = 86123u;
#pragma pack(push, 1)
class HIJKHNMJNCP__u_u_c_u_DisplayClass11_0 : public ::Il2CppObject {
public:
    ::Il2CppObject* skillIDs; // 0x10
    ::Il2CppObject* miracleIDs; // 0x18
    ::System::Int32 maxHp; // 0x20
    ::System::Int32 currHp; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x177B3C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS11_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OpenStatusBrief_b_u_0 = ::GECLPACANMP* (*)(void*, ::PPIPBBNLIDE__OGADEFJPPAL*, const ::MethodInfo*);
    struct Hook_m_OpenStatusBrief_b_u_0 { static constexpr ::std::uintptr_t rva = 0x177B48A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<OpenStatusBrief>b__0"; using Fn = Fn_m_OpenStatusBrief_b_u_0; };
    ::GECLPACANMP* m_OpenStatusBrief_b_u_0(::PPIPBBNLIDE__OGADEFJPPAL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS11_0_OPENSTATUSBRIEF_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GECLPACANMP* (*)(void*, ::PPIPBBNLIDE__OGADEFJPPAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HIJKHNMJNCP_U_U_C_U_DISPLAYCLASS11_0_OPENSTATUSBRIEF_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HIJKHNMJNCP__u_u_c_u_DisplayClass11_0) == 0x28, "HIJKHNMJNCP__u_u_c_u_DisplayClass11_0 size mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass11_0, skillIDs) == 0x10, "HIJKHNMJNCP__u_u_c_u_DisplayClass11_0.skillIDs offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass11_0, miracleIDs) == 0x18, "HIJKHNMJNCP__u_u_c_u_DisplayClass11_0.miracleIDs offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass11_0, maxHp) == 0x20, "HIJKHNMJNCP__u_u_c_u_DisplayClass11_0.maxHp offset mismatch");
static_assert(offsetof(HIJKHNMJNCP__u_u_c_u_DisplayClass11_0, currHp) == 0x24, "HIJKHNMJNCP__u_u_c_u_DisplayClass11_0.currHp offset mismatch");
UNITYSDK_DIAG_POP
