#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEECAEB0)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_ONGETPETDATASCRSP_B_0_OFFSET UNITYSDK_OFFSET(0xEECE060)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_ONGETPETDATASCRSP_B_1_OFFSET UNITYSDK_OFFSET(0xEECE090)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule__u_u_c_u_DisplayClass24_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79264u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_rsp = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEECAEB0u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetPetDataScRsp_b_u_0 = 0xEECE060u;
    static constexpr ::std::uintptr_t kRva_u_u_OnGetPetDataScRsp_b_u_1 = 0xEECE090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule__u_u_c_u_DisplayClass24_0_TypeDefinitionIndex = 79264u;
#pragma pack(push, 1)
class PetModule__u_u_c_u_DisplayClass24_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::PetModule* u_u_4_u_this; // 0x10
    ::IHFGDIHNHMC* rsp; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEECAEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGetPetDataScRsp_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGetPetDataScRsp_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEECE060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetPetDataScRsp>b__0"; using Fn = Fn_u_u_OnGetPetDataScRsp_b_u_0; };
    ::System::Void u_u_OnGetPetDataScRsp_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_ONGETPETDATASCRSP_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_ONGETPETDATASCRSP_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnGetPetDataScRsp_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_OnGetPetDataScRsp_b_u_1 { static constexpr ::std::uintptr_t rva = 0xEECE090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnGetPetDataScRsp>b__1"; using Fn = Fn_u_u_OnGetPetDataScRsp_b_u_1; };
    ::System::Void u_u_OnGetPetDataScRsp_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_ONGETPETDATASCRSP_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS24_0_ONGETPETDATASCRSP_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule__u_u_c_u_DisplayClass24_0) == 0x20, "PetModule__u_u_c_u_DisplayClass24_0 size mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass24_0, u_u_4_u_this) == 0x10, "PetModule__u_u_c_u_DisplayClass24_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass24_0, rsp) == 0x18, "PetModule__u_u_c_u_DisplayClass24_0.rsp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
