#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF04F100)
#define RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_U_U_C_U_DISPLAYCLASS2_0_GETTRIALAVATARLIST_B_0_OFFSET UNITYSDK_OFFSET(0xF04F360)

namespace RPG::Client {
namespace offsets {
struct PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64470u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_trialAvatarService = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF04F100u;
    static constexpr ::std::uintptr_t kRva_m_GetTrialAvatarList_b_u_0 = 0xF04F360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 64470u;
#pragma pack(push, 1)
class PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::ICONDBACCHJ* trialAvatarService; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF04F100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTrialAvatarList_b_u_0 = ::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetTrialAvatarList_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF04F360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetTrialAvatarList>b__0"; using Fn = Fn_m_GetTrialAvatarList_b_u_0; };
    ::RPG::AvatarSystem::IAvatar* m_GetTrialAvatarList_b_u_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_U_U_C_U_DISPLAYCLASS2_0_GETTRIALAVATARLIST_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERRETURNTRIALAVATARGROUP_U_U_C_U_DISPLAYCLASS2_0_GETTRIALAVATARLIST_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0) == 0x18, "PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0, trialAvatarService) == 0x10, "PlayerReturnTrialAvatarGroup__u_u_c_u_DisplayClass2_0.trialAvatarService offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
