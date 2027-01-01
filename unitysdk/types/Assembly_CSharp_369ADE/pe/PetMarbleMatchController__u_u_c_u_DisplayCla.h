#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetMarbleMatchModeType.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEEED4E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_SWITCHMODEPROMISE_B_0_OFFSET UNITYSDK_OFFSET(0xEEED4F0)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleMatchController__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78103u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x10u;
    static constexpr ::std::size_t kField_mode = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEED4E0u;
    static constexpr ::std::uintptr_t kRva_m_SwitchModePromise_b_u_0 = 0xEEED4F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleMatchController__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 78103u;
#pragma pack(push, 1)
class PetMarbleMatchController__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::PetMarble::PetMarbleMatchController* u_u_4_u_this; // 0x10
    ::RPG::Client::PetMarble::PetMarbleMatchModeType mode; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEED4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SwitchModePromise_b_u_0 = ::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*);
    struct Hook_m_SwitchModePromise_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEEED4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SwitchModePromise>b__0"; using Fn = Fn_m_SwitchModePromise_b_u_0; };
    ::RPG::Client::Promises::IPromise* m_SwitchModePromise_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_SWITCHMODEPROMISE_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Promises::IPromise* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEMATCHCONTROLLER_U_U_C_U_DISPLAYCLASS2_0_SWITCHMODEPROMISE_B_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleMatchController__u_u_c_u_DisplayClass2_0) == 0x20, "PetMarbleMatchController__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(PetMarbleMatchController__u_u_c_u_DisplayClass2_0, u_u_4_u_this) == 0x10, "PetMarbleMatchController__u_u_c_u_DisplayClass2_0.u_u_4_u_this offset mismatch");
static_assert(offsetof(PetMarbleMatchController__u_u_c_u_DisplayClass2_0, mode) == 0x18, "PetMarbleMatchController__u_u_c_u_DisplayClass2_0.mode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
