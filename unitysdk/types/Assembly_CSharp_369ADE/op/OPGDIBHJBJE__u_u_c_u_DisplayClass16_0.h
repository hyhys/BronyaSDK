#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD0B47C0)
#define OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CREATE_B_2_OFFSET UNITYSDK_OFFSET(0xD0B4910)
#define OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CREATE_B_3_OFFSET UNITYSDK_OFFSET(0xD0B49A0)

namespace offsets {
struct OPGDIBHJBJE__u_u_c_u_DisplayClass16_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88122u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isFemaleProtagonist = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0B47C0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_2 = 0xD0B4910u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_3 = 0xD0B49A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OPGDIBHJBJE__u_u_c_u_DisplayClass16_0_TypeDefinitionIndex = 88122u;
#pragma pack(push, 1)
class OPGDIBHJBJE__u_u_c_u_DisplayClass16_0 : public ::Il2CppObject {
public:
    ::System::Boolean isFemaleProtagonist; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0B47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_2 = ::System::String* (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD0B4910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__2"; using Fn = Fn_m_Create_b_u_2; };
    ::System::String* m_Create_b_u_2(::LLIGOHECDLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CREATE_B_2_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CREATE_B_2_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Create_b_u_3 = ::System::String* (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_3 { static constexpr ::std::uintptr_t rva = 0xD0B49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__3"; using Fn = Fn_m_Create_b_u_3; };
    ::System::String* m_Create_b_u_3(::LLIGOHECDLE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CREATE_B_3_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::LLIGOHECDLE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OPGDIBHJBJE_U_U_C_U_DISPLAYCLASS16_0_CREATE_B_3_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OPGDIBHJBJE__u_u_c_u_DisplayClass16_0) == 0x18, "OPGDIBHJBJE__u_u_c_u_DisplayClass16_0 size mismatch");
static_assert(offsetof(OPGDIBHJBJE__u_u_c_u_DisplayClass16_0, isFemaleProtagonist) == 0x10, "OPGDIBHJBJE__u_u_c_u_DisplayClass16_0.isFemaleProtagonist offset mismatch");
UNITYSDK_DIAG_POP
