#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEEF2A10)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_U_DISPLAYCLASS37_0_ONPETMARBLEPVELEVELBEGINSTAT_B_0_OFFSET UNITYSDK_OFFSET(0xEEF2DE0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleModule__u_u_c_u_DisplayClass37_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78113u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ntf = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEF2A10u;
    static constexpr ::std::uintptr_t kRva_u_u_OnPetMarblePveLevelBeginStat_b_u_0 = 0xEEF2DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleModule__u_u_c_u_DisplayClass37_0_TypeDefinitionIndex = 78113u;
#pragma pack(push, 1)
class PetMarbleModule__u_u_c_u_DisplayClass37_0 : public ::Il2CppObject {
public:
    ::BAPHDHLHJNP* ntf; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEF2A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_U_DISPLAYCLASS37_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_OnPetMarblePveLevelBeginStat_b_u_0 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_u_u_OnPetMarblePveLevelBeginStat_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEEF2DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_OnPetMarblePveLevelBeginStat>b__0"; using Fn = Fn_u_u_OnPetMarblePveLevelBeginStat_b_u_0; };
    ::System::Void u_u_OnPetMarblePveLevelBeginStat_b_u_0(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_U_DISPLAYCLASS37_0_ONPETMARBLEPVELEVELBEGINSTAT_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMODULE_U_U_C_U_DISPLAYCLASS37_0_ONPETMARBLEPVELEVELBEGINSTAT_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleModule__u_u_c_u_DisplayClass37_0) == 0x18, "PetMarbleModule__u_u_c_u_DisplayClass37_0 size mismatch");
static_assert(offsetof(PetMarbleModule__u_u_c_u_DisplayClass37_0, ntf) == 0x10, "PetMarbleModule__u_u_c_u_DisplayClass37_0.ntf offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
