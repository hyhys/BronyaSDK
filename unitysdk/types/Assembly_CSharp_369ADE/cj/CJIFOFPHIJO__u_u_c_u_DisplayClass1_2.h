#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_2_CTOR_OFFSET UNITYSDK_OFFSET(0xE5875A0)
#define CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_2_CREATE_B_0_OFFSET UNITYSDK_OFFSET(0xE5877F0)

namespace offsets {
struct CJIFOFPHIJO__u_u_c_u_DisplayClass1_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78528u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protoItem = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5875A0u;
    static constexpr ::std::uintptr_t kRva_m_Create_b_u_0 = 0xE5877F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CJIFOFPHIJO__u_u_c_u_DisplayClass1_2_TypeDefinitionIndex = 78528u;
#pragma pack(push, 1)
class CJIFOFPHIJO__u_u_c_u_DisplayClass1_2 : public ::Il2CppObject {
public:
    ::Proto::Item* protoItem; // 0x10
    ::CJIFOFPHIJO__u_u_c_u_DisplayClass1_1* CS_u_8_u_locals2; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5875A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Create_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Create_b_u_0 { static constexpr ::std::uintptr_t rva = 0xE5877F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Create>b__0"; using Fn = Fn_m_Create_b_u_0; };
    ::System::Void m_Create_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_2_CREATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CJIFOFPHIJO_U_U_C_U_DISPLAYCLASS1_2_CREATE_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_2) == 0x20, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_2 size mismatch");
static_assert(offsetof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_2, protoItem) == 0x10, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_2.protoItem offset mismatch");
static_assert(offsetof(CJIFOFPHIJO__u_u_c_u_DisplayClass1_2, CS_u_8_u_locals2) == 0x18, "CJIFOFPHIJO__u_u_c_u_DisplayClass1_2.CS_u_8_u_locals2 offset mismatch");
UNITYSDK_DIAG_POP
