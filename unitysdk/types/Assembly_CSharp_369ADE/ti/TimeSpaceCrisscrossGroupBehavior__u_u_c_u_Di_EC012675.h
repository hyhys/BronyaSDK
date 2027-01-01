#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET UNITYSDK_OFFSET(0xF6FAC50)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_UPDATETSCSTATE_B_0_OFFSET UNITYSDK_OFFSET(0xF6FB4E0)
#define RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_UPDATETSCSTATE_B_1_OFFSET UNITYSDK_OFFSET(0xF6FB510)

namespace RPG::Client {
namespace offsets {
struct TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass68_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73384u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_audioState = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6FAC50u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTsCState_b_u_0 = 0xF6FB4E0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTsCState_b_u_1 = 0xF6FB510u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass68_0_TypeDefinitionIndex = 73384u;
#pragma pack(push, 1)
class TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass68_0 : public ::Il2CppObject {
public:
    ::System::Boolean audioState; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6FAC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateTsCState_b_u_0 = ::System::Void (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*);
    struct Hook_m_UpdateTsCState_b_u_0 { static constexpr ::std::uintptr_t rva = 0xF6FB4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateTsCState>b__0"; using Fn = Fn_m_UpdateTsCState_b_u_0; };
    ::System::Void m_UpdateTsCState_b_u_0(::RPG::Client::GameObjectAudio* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_UPDATETSCSTATE_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_UPDATETSCSTATE_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateTsCState_b_u_1 = ::System::Void (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*);
    struct Hook_m_UpdateTsCState_b_u_1 { static constexpr ::std::uintptr_t rva = 0xF6FB510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UpdateTsCState>b__1"; using Fn = Fn_m_UpdateTsCState_b_u_1; };
    ::System::Void m_UpdateTsCState_b_u_1(::RPG::Client::GameObjectAudio* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_UPDATETSCSTATE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GameObjectAudio*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TIMESPACECRISSCROSSGROUPBEHAVIOR_U_U_C_U_DISPLAYCLASS68_0_UPDATETSCSTATE_B_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass68_0) == 0x18, "TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass68_0 size mismatch");
static_assert(offsetof(TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass68_0, audioState) == 0x10, "TimeSpaceCrisscrossGroupBehavior__u_u_c_u_DisplayClass68_0.audioState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
