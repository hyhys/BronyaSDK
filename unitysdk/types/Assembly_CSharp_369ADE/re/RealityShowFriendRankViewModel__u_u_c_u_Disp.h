#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET UNITYSDK_OFFSET(0xD78B520)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS51_0_REQUESTRANKBOARDS_B_0_OFFSET UNITYSDK_OFFSET(0xD78C340)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87594u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tab = 0x10u;
    static constexpr ::std::size_t kField_u_u_4_u_this = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD78B520u;
    static constexpr ::std::uintptr_t kRva_u_u_RequestRankBoards_b_u_0 = 0xD78C340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0_TypeDefinitionIndex = 87594u;
#pragma pack(push, 1)
class RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0 : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityRealityShow::RealityShowFriendRankTabViewModel* tab; // 0x10
    ::RPG::Client::ActivityRealityShow::RealityShowFriendRankViewModel* u_u_4_u_this; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD78B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS51_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RequestRankBoards_b_u_0 = ::System::Void (*)(void*, ::BJIKNDKJDLG*, const ::MethodInfo*);
    struct Hook_u_u_RequestRankBoards_b_u_0 { static constexpr ::std::uintptr_t rva = 0xD78C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RequestRankBoards>b__0"; using Fn = Fn_u_u_RequestRankBoards_b_u_0; };
    ::System::Void u_u_RequestRankBoards_b_u_0(::BJIKNDKJDLG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS51_0_REQUESTRANKBOARDS_B_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BJIKNDKJDLG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFRIENDRANKVIEWMODEL_U_U_C_U_DISPLAYCLASS51_0_REQUESTRANKBOARDS_B_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0) == 0x20, "RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0 size mismatch");
static_assert(offsetof(RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0, tab) == 0x10, "RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0.tab offset mismatch");
static_assert(offsetof(RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0, u_u_4_u_this) == 0x18, "RealityShowFriendRankViewModel__u_u_c_u_DisplayClass51_0.u_u_4_u_this offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
