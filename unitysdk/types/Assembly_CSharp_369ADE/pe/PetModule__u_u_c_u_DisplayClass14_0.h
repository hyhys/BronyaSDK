#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEEC9330)
#define RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS14_0_ISPETSUMMONED_B_0_OFFSET UNITYSDK_OFFSET(0xEECDE30)

namespace RPG::Client::Pet {
namespace offsets {
struct PetModule__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79263u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_petInstance = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEC9330u;
    static constexpr ::std::uintptr_t kRva_m_IsPetSummoned_b_u_0 = 0xEECDE30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetModule__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 79263u;
#pragma pack(push, 1)
class PetModule__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::RPG::Client::Pet::IPetInstance* petInstance; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEC9330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsPetSummoned_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook_m_IsPetSummoned_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEECDE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsPetSummoned>b__0"; using Fn = Fn_m_IsPetSummoned_b_u_0; };
    ::System::Boolean m_IsPetSummoned_b_u_0(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS14_0_ISPETSUMMONED_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PET_PETMODULE_U_U_C_U_DISPLAYCLASS14_0_ISPETSUMMONED_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetModule__u_u_c_u_DisplayClass14_0) == 0x18, "PetModule__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(PetModule__u_u_c_u_DisplayClass14_0, petInstance) == 0x10, "PetModule__u_u_c_u_DisplayClass14_0.petInstance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Pet
