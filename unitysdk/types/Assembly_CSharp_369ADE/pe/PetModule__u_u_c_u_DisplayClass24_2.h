#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_2_CTOR_OFFSET UNITYSDK_OFFSET(0xEECAED0)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_2_ONGETPETDATASCRSP_B_3_OFFSET UNITYSDK_OFFSET(0xEECE0F0)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule__u_u_c_u_DisplayClass24_2_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79266u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_protoBlindBoxPet = 0x10u;
    static constexpr ::std::size_t kField_CS_u_8_u_locals2 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECAED0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetPetDataScRsp_b_u_3 = 0xEECE0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule__u_u_c_u_DisplayClass24_2_TypeDefinitionIndex = 79266u;
#pragma pack(push, 1)
class PetModule__u_u_c_u_DisplayClass24_2 : public ::Il2CppObject {
public:
    ::JGDOHOFOFOF* protoBlindBoxPet; // 0x10
    ::RPG::Client::Pet::PetModule__u_u_c_u_DisplayClass24_0* CS_u_8_u_locals2; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECAED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_2_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_2_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGetPetDataScRsp_b_u_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGetPetDataScRsp_b_u_3 { static constexpr ::std::uintptr_t rva = 0xEECE0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetPetDataScRsp>b__3"; using Fn = Fn_u_u_OnGetPetDataScRsp_b_u_3; };
    ::System::Void u_u_OnGetPetDataScRsp_b_u_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_2_ONGETPETDATASCRSP_B_3_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_2_ONGETPETDATASCRSP_B_3_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule__u_u_c_u_DisplayClass24_2) == 0x20, "PetModule__u_u_c_u_DisplayClass24_2 size mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass24_2, protoBlindBoxPet) == 0x10, "PetModule__u_u_c_u_DisplayClass24_2.protoBlindBoxPet offset mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass24_2, CS_u_8_u_locals2) == 0x18, "PetModule__u_u_c_u_DisplayClass24_2.CS_u_8_u_locals2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
