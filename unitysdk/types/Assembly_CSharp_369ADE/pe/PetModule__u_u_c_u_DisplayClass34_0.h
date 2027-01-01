#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEECD670)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_0_ONRECALLPETSCRSP_B_0_OFFSET UNITYSDK_OFFSET(0xEECE640)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule__u_u_c_u_DisplayClass34_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79270u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_rsp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECD670u;
    static constexpr ::std::uintptr_t kRva_u_u_OnRecallPetScRsp_b_u_0 = 0xEECE640u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule__u_u_c_u_DisplayClass34_0_TypeDefinitionIndex = 79270u;
#pragma pack(push, 1)
class PetModule__u_u_c_u_DisplayClass34_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::PetModule* u_u_4_u_this; // 0x10
    ::DJNNFOIKDKF* rsp; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECD670u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnRecallPetScRsp_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnRecallPetScRsp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEECE640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnRecallPetScRsp>b__0"; using Fn = Fn_u_u_OnRecallPetScRsp_b_u_0; };
    ::System::Void u_u_OnRecallPetScRsp_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_0_ONRECALLPETSCRSP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS34_0_ONRECALLPETSCRSP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule__u_u_c_u_DisplayClass34_0) == 0x20, "PetModule__u_u_c_u_DisplayClass34_0 size mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass34_0, u_u_4_u_this) == 0x10, "PetModule__u_u_c_u_DisplayClass34_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass34_0, rsp) == 0x18, "PetModule__u_u_c_u_DisplayClass34_0.rsp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
