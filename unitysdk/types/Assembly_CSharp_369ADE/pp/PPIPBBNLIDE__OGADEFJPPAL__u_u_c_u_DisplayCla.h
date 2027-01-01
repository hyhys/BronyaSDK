#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD4EE070)
#define PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xD4EE080)
#define PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_1_OFFSET UNITYSDK_OFFSET(0xD4EE0C0)

namespace offsets {
struct PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86668u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_miracleSnapshot = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::size_t kField_skillSnapshot = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD4EE070u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xD4EE080u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_1 = 0xD4EE0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 86668u;
#pragma pack(push, 1)
class PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* miracleSnapshot; // 0x10
    ::PPIPBBNLIDE__OGADEFJPPAL* u_u_4_u_this; // 0x18
    ::Il2CppArray<::System::UInt32>* skillSnapshot; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD4EE070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD4EE080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Void m_Create_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD4EE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__1"; using Fn = Fn_m_Create_b_u_1; };
    ::System::Void m_Create_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPIPBBNLIDE_OGADEFJPPAL_U_U_C_U_DISPLAYCLASS1_0_CREATE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0) == 0x28, "PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0, miracleSnapshot) == 0x10, "PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0.miracleSnapshot offset mismatch");
static_assert(offsetof(PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0, skillSnapshot) == 0x20, "PPIPBBNLIDE__OGADEFJPPAL__u_u_c_u_DisplayClass1_0.skillSnapshot offset mismatch");
UNITYSDK_DIAG_POP
