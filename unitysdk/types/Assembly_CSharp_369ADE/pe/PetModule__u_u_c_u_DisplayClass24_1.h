#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEECAEC0)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_1_ONGETPETDATASCRSP_B_2_OFFSET UNITYSDK_OFFSET(0xEECE0C0)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule__u_u_c_u_DisplayClass24_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79265u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CS_u_8_u_locals1 = 0x10u;
    static constexpr ::std::size_t kField_id = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECAEC0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetPetDataScRsp_b_u_2 = 0xEECE0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule__u_u_c_u_DisplayClass24_1_TypeDefinitionIndex = 79265u;
#pragma pack(push, 1)
class PetModule__u_u_c_u_DisplayClass24_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass24_0* CS_u_8_u_locals1; // 0x10
    ::System::UInt32 id; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECAEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGetPetDataScRsp_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGetPetDataScRsp_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEECE0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetPetDataScRsp>b__2"; using Fn = Fn_u_u_OnGetPetDataScRsp_b_u_2; };
    ::System::Void u_u_OnGetPetDataScRsp_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_1_ONGETPETDATASCRSP_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_1_ONGETPETDATASCRSP_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule__u_u_c_u_DisplayClass24_1) == 0x20, "PetModule__u_u_c_u_DisplayClass24_1 size mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass24_1, CS_u_8_u_locals1) == 0x10, "PetModule__u_u_c_u_DisplayClass24_1.CS_u_8_u_locals1 offset mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass24_1, id) == 0x18, "PetModule__u_u_c_u_DisplayClass24_1.id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
