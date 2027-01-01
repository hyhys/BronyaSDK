#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET UNITYSDK_OFFSET(0xEEE1400)
#define RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_U_U_C_U_DISPLAYCLASS14_0_GETORCREATETALKCONFIG_B_0_OFFSET UNITYSDK_OFFSET(0xEEE1410)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78097u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_talkID = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEE1400u;
    static constexpr ::std::uintptr_t kRva_u_u_GetOrCreateTalkConfig_b_u_0 = 0xEEE1410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0_TypeDefinitionIndex = 78097u;
#pragma pack(push, 1)
class PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0 : public ::Il2CppObject {
public:
    ::System::UInt32 talkID; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEE1400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_U_U_C_U_DISPLAYCLASS14_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_GetOrCreateTalkConfig_b_u_0 = ::System::Boolean (*)(void*, ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig*, const ::MethodInfo*);
    struct Hook_u_u_GetOrCreateTalkConfig_b_u_0 { static constexpr ::std::uintptr_t rva = 0xEEE1410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_GetOrCreateTalkConfig>b__0"; using Fn = Fn_u_u_GetOrCreateTalkConfig_b_u_0; };
    ::System::Boolean u_u_GetOrCreateTalkConfig_b_u_0(::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_U_U_C_U_DISPLAYCLASS14_0_GETORCREATETALKCONFIG_B_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PetMarble::PetMarbleBattlePetTalkController__PetMarbleBattlePetTalkConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEBATTLEPETTALKCONTROLLER_U_U_C_U_DISPLAYCLASS14_0_GETORCREATETALKCONFIG_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0) == 0x18, "PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0 size mismatch");
static_assert(offsetof(PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0, talkID) == 0x10, "PetMarbleBattlePetTalkController__u_u_c_u_DisplayClass14_0.talkID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
