#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD726EA0)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_STARTPVEMATCH_B_0_OFFSET UNITYSDK_OFFSET(0xD727B00)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_STARTPVEMATCH_B_1_OFFSET UNITYSDK_OFFSET(0xD727C30)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79566u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_context = 0x10u;
    static constexpr ::std::size_t kField_u_u_9_u_1 = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD726EA0u;
    static constexpr ::std::uintptr_t kRva_m_StartPVEMatch_b_u_0 = 0xD727B00u;
    static constexpr ::std::uintptr_t kRva_m_StartPVEMatch_b_u_1 = 0xD727C30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0_TypeDefinitionIndex = 79566u;
#pragma pack(push, 1)
class MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityMarble::MarbleMatchContext* context; // 0x10
    ::System::Action* u_u_9_u_1; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD726EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPVEMatch_b_u_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartPVEMatch_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD727B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPVEMatch>b__0"; using Fn = Fn_m_StartPVEMatch_b_u_0; };
    ::System::Void m_StartPVEMatch_b_u_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_STARTPVEMATCH_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_STARTPVEMATCH_B_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartPVEMatch_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartPVEMatch_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD727C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<StartPVEMatch>b__1"; using Fn = Fn_m_StartPVEMatch_b_u_1; };
    ::System::Void m_StartPVEMatch_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_STARTPVEMATCH_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLEPLAYERPROGRESSINFO_U_U_C_U_DISPLAYCLASS6_0_STARTPVEMATCH_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0) == 0x20, "MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0 size mismatch");
static_assert(offsetof(MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0, context) == 0x10, "MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0.context offset mismatch");
static_assert(offsetof(MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0, u_u_9_u_1) == 0x18, "MarblePlayerProgressInfo__u_u_c_u_DisplayClass6_0.u_u_9_u_1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
