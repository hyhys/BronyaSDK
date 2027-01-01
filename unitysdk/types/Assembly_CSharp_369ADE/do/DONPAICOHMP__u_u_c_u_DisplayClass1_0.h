#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetInstanceIdentifier.h"

#define DONPAICOHMP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x144B5DB0)
#define DONPAICOHMP_U_U_C_U_DISPLAYCLASS1_0_CONTAINS_B_0_OFFSET UNITYSDK_OFFSET(0x144B5DC0)

namespace offsets {
struct DONPAICOHMP__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79228u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_identifier = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x144B5DB0u;
    static constexpr ::std::uintptr_t kRva_m_Contains_b_u_0 = 0x144B5DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DONPAICOHMP__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 79228u;
#pragma pack(push, 1)
class DONPAICOHMP__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::PetInstanceIdentifier identifier; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x144B5DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONPAICOHMP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONPAICOHMP_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Contains_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_m_Contains_b_u_0 { static constexpr ::std::uintptr_t rva = 0x144B5DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Contains>b__0"; using Fn = Fn_m_Contains_b_u_0; };
    ::System::Boolean m_Contains_b_u_0(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DONPAICOHMP_U_U_C_U_DISPLAYCLASS1_0_CONTAINS_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DONPAICOHMP_U_U_C_U_DISPLAYCLASS1_0_CONTAINS_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DONPAICOHMP__u_u_c_u_DisplayClass1_0) == 0x20, "DONPAICOHMP__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(DONPAICOHMP__u_u_c_u_DisplayClass1_0, identifier) == 0x10, "DONPAICOHMP__u_u_c_u_DisplayClass1_0.identifier offset mismatch");
UNITYSDK_DIAG_POP
