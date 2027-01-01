#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174D4A20)
#define GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS2_0_SYNCTRIALBUILDTOMAINLINETEAM_B_0_OFFSET UNITYSDK_OFFSET(0x174D4B20)

namespace offsets {
struct GIKFAOJHKOL__u_u_c_u_DisplayClass2_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64481u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_teamModule = 0x10u;
    static constexpr ::std::size_t kField_usingGroup = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174D4A20u;
    static constexpr ::std::uintptr_t kRva_m_SyncTrialBuildToMainlineTeam_b_u_0 = 0x174D4B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIKFAOJHKOL__u_u_c_u_DisplayClass2_0_TypeDefinitionIndex = 64481u;
#pragma pack(push, 1)
class GIKFAOJHKOL__u_u_c_u_DisplayClass2_0 : public ::Il2CppObject {
public:
    ::RPG::Client::TeamModule* teamModule; // 0x10
    ::RPG::Client::PlayerReturnTrialAvatarGroup* usingGroup; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174D4A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS2_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncTrialBuildToMainlineTeam_b_u_0 = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*);
    struct Hook_m_SyncTrialBuildToMainlineTeam_b_u_0 { static constexpr ::std::uintptr_t rva = 0x174D4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<SyncTrialBuildToMainlineTeam>b__0"; using Fn = Fn_m_SyncTrialBuildToMainlineTeam_b_u_0; };
    ::System::Void m_SyncTrialBuildToMainlineTeam_b_u_0(::Il2CppList<::RPG::Client::TeamBuildSynopsis*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS2_0_SYNCTRIALBUILDTOMAINLINETEAM_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TeamBuildSynopsis*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS2_0_SYNCTRIALBUILDTOMAINLINETEAM_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIKFAOJHKOL__u_u_c_u_DisplayClass2_0) == 0x20, "GIKFAOJHKOL__u_u_c_u_DisplayClass2_0 size mismatch");
static_assert(offsetof(GIKFAOJHKOL__u_u_c_u_DisplayClass2_0, teamModule) == 0x10, "GIKFAOJHKOL__u_u_c_u_DisplayClass2_0.teamModule offset mismatch");
static_assert(offsetof(GIKFAOJHKOL__u_u_c_u_DisplayClass2_0, usingGroup) == 0x18, "GIKFAOJHKOL__u_u_c_u_DisplayClass2_0.usingGroup offset mismatch");
UNITYSDK_DIAG_POP
