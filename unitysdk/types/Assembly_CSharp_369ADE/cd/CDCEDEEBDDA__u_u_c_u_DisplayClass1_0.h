#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0xDAE5840)
#define CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_0_OFFSET UNITYSDK_OFFSET(0xDAE58E0)
#define CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_1_OFFSET UNITYSDK_OFFSET(0xDAE5A10)

namespace offsets {
struct CDCEDEEBDDA__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68588u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_teamRepository = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAE5840u;
    static constexpr ::std::uintptr_t kRva_u_u_GetIsActive_b_u_0 = 0xDAE58E0u;
    static constexpr ::std::uintptr_t kRva_u_u_GetIsActive_b_u_1 = 0xDAE5A10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CDCEDEEBDDA__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 68588u;
#pragma pack(push, 1)
class CDCEDEEBDDA__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::HEJJDLPNKMH* teamRepository; // 0x10
    ::CDCEDEEBDDA* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAE5840u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetIsActive_b_u_0 = ::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_u_u_GetIsActive_b_u_0 { static constexpr ::std::uintptr_t rva = 0xDAE58E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetIsActive>b__0"; using Fn = Fn_u_u_GetIsActive_b_u_0; };
    ::RPG::Client::GridFightRole* u_u_GetIsActive_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_GetIsActive_b_u_1 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_u_u_GetIsActive_b_u_1 { static constexpr ::std::uintptr_t rva = 0xDAE5A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetIsActive>b__1"; using Fn = Fn_u_u_GetIsActive_b_u_1; };
    ::System::Boolean u_u_GetIsActive_b_u_1(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CDCEDEEBDDA_U_U_C_U_DISPLAYCLASS1_0_GETISACTIVE_B_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CDCEDEEBDDA__u_u_c_u_DisplayClass1_0) == 0x20, "CDCEDEEBDDA__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(CDCEDEEBDDA__u_u_c_u_DisplayClass1_0, teamRepository) == 0x10, "CDCEDEEBDDA__u_u_c_u_DisplayClass1_0.teamRepository offset mismatch");
static_assert(offsetof(CDCEDEEBDDA__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "CDCEDEEBDDA__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
