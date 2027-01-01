#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD715610)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_GOTOACTIVITYMULTIPLAYERPAGE_B_1_OFFSET UNITYSDK_OFFSET(0xD715620)
#define RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_GOTOACTIVITYMULTIPLAYERPAGE_B_2_OFFSET UNITYSDK_OFFSET(0xD7156D0)

namespace RPG::Client::ActivityMarble {
namespace offsets {
struct MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79571u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_u_u_9_u_2 = 0x10u;
    static constexpr ::std::size_t kField_prefabPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD715610u;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMultiPlayerPage_b_u_1 = 0xD715620u;
    static constexpr ::std::uintptr_t kRva_m_GotoActivityMultiPlayerPage_b_u_2 = 0xD7156D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0_TypeDefinitionIndex = 79571u;
#pragma pack(push, 1)
class MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0 : public ::Il2CppObject {
public:
    ::System::Action* u_u_9_u_2; // 0x10
    ::System::String* prefabPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD715610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoActivityMultiPlayerPage_b_u_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMultiPlayerPage_b_u_1 { static constexpr ::std::uintptr_t rva = 0xD715620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMultiPlayerPage>b__1"; using Fn = Fn_m_GotoActivityMultiPlayerPage_b_u_1; };
    ::System::Void m_GotoActivityMultiPlayerPage_b_u_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_GOTOACTIVITYMULTIPLAYERPAGE_B_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_GOTOACTIVITYMULTIPLAYERPAGE_B_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GotoActivityMultiPlayerPage_b_u_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_GotoActivityMultiPlayerPage_b_u_2 { static constexpr ::std::uintptr_t rva = 0xD7156D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GotoActivityMultiPlayerPage>b__2"; using Fn = Fn_m_GotoActivityMultiPlayerPage_b_u_2; };
    ::System::Void m_GotoActivityMultiPlayerPage_b_u_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_GOTOACTIVITYMULTIPLAYERPAGE_B_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYMARBLE_MARBLECOOPBOSSPVPMANAGER_U_U_C_U_DISPLAYCLASS43_0_GOTOACTIVITYMULTIPLAYERPAGE_B_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0) == 0x20, "MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0 size mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0, u_u_9_u_2) == 0x10, "MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0.u_u_9_u_2 offset mismatch");
static_assert(offsetof(MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0, prefabPath) == 0x18, "MarbleCoopBossPVPManager__u_u_c_u_DisplayClass43_0.prefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityMarble
