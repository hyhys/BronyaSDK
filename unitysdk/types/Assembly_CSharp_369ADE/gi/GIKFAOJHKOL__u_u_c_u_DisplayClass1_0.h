#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET UNITYSDK_OFFSET(0x174D47C0)
#define GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS1_0_REFRESHTRIALTEAMBUILD_B_1_OFFSET UNITYSDK_OFFSET(0x174D4AB0)

namespace offsets {
struct GIKFAOJHKOL__u_u_c_u_DisplayClass1_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64480u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_partialAvatarIDs = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174D47C0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTrialTeamBuild_b_u_1 = 0x174D4AB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GIKFAOJHKOL__u_u_c_u_DisplayClass1_0_TypeDefinitionIndex = 64480u;
#pragma pack(push, 1)
class GIKFAOJHKOL__u_u_c_u_DisplayClass1_0 : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* partialAvatarIDs; // 0x10
    ::GIKFAOJHKOL* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174D47C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS1_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTrialTeamBuild_b_u_1 = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTrialTeamBuild_b_u_1 { static constexpr ::std::uintptr_t rva = 0x174D4AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<RefreshTrialTeamBuild>b__1"; using Fn = Fn_m_RefreshTrialTeamBuild_b_u_1; };
    ::Il2CppObject* m_RefreshTrialTeamBuild_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS1_0_REFRESHTRIALTEAMBUILD_B_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GIKFAOJHKOL_U_U_C_U_DISPLAYCLASS1_0_REFRESHTRIALTEAMBUILD_B_1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GIKFAOJHKOL__u_u_c_u_DisplayClass1_0) == 0x20, "GIKFAOJHKOL__u_u_c_u_DisplayClass1_0 size mismatch");
static_assert(offsetof(GIKFAOJHKOL__u_u_c_u_DisplayClass1_0, partialAvatarIDs) == 0x10, "GIKFAOJHKOL__u_u_c_u_DisplayClass1_0.partialAvatarIDs offset mismatch");
static_assert(offsetof(GIKFAOJHKOL__u_u_c_u_DisplayClass1_0, u_u_4_u_this) == 0x18, "GIKFAOJHKOL__u_u_c_u_DisplayClass1_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
