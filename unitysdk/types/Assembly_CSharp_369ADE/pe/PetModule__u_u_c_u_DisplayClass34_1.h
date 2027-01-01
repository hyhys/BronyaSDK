#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET UNITYSDK_OFFSET(0xEECD680)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_1_ONRECALLPETSCRSP_B_2_OFFSET UNITYSDK_OFFSET(0xEECE670)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule__u_u_c_u_DisplayClass34_1_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79271u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_pet = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECD680u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRecallPetScRsp_b_u_2 = 0xEECE670u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule__u_u_c_u_DisplayClass34_1_TypeDefinitionIndex = 79271u;
#pragma pack(push, 1)
class PetModule__u_u_c_u_DisplayClass34_1 : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::IPetInstance* pet; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECD680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_1_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnRecallPetScRsp_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnRecallPetScRsp_b_u_2 { static constexpr ::std::uintptr_t rva = 0xEECE670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRecallPetScRsp>b__2"; using Fn = Fn_u_u_OnRecallPetScRsp_b_u_2; };
    ::System::Void u_u_OnRecallPetScRsp_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_1_ONRECALLPETSCRSP_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_1_ONRECALLPETSCRSP_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule__u_u_c_u_DisplayClass34_1) == 0x18, "PetModule__u_u_c_u_DisplayClass34_1 size mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass34_1, pet) == 0x10, "PetModule__u_u_c_u_DisplayClass34_1.pet offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
