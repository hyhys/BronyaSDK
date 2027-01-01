#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xDDF5D20)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_AWAKE_OFFSET UNITYSDK_OFFSET(0xDDF4630)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xDDF48E0)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_STARTRANKINCREASEANDSWAP_OFFSET UNITYSDK_OFFSET(0xDDF4FA0)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_CREATEVIRTUALTEAMLIST_OFFSET UNITYSDK_OFFSET(0xDDF5000)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_VIRTUALTEAMINCREASE_OFFSET UNITYSDK_OFFSET(0xDDF4B20)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_REFRESHVIRTUALTEAMRANK_OFFSET UNITYSDK_OFFSET(0xDDF4DE0)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_INITVIRTUALTEAMRANK_OFFSET UNITYSDK_OFFSET(0xDDF5390)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_ONRANKINCREASEFINISH_OFFSET UNITYSDK_OFFSET(0xDDF4AC0)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_GETTARGETMAXSLIDERVALUE_OFFSET UNITYSDK_OFFSET(0xDDF5940)
#define RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_REFRESHVIRTUALTEAMRANK_B_5_0_OFFSET UNITYSDK_OFFSET(0xDDF5D30)

namespace RPG::Client {
namespace offsets {
struct ChimeraRankSwapController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75767u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ChangeTime = 0x18u;
    static constexpr ::std::size_t kField_ItemShortenTime = 0x1Cu;
    static constexpr ::std::size_t kField_SwapItems = 0x20u;
    static constexpr ::std::size_t kField_m_IsPlaying = 0x28u;
    static constexpr ::std::size_t kField_m_CurrentTime = 0x2Cu;
    static constexpr ::std::size_t kField_m_VirtualTeamList = 0x30u;
    static constexpr ::std::size_t kField_m_MaxSliderValue = 0x38u;
    static constexpr ::std::size_t kField_m_MaxIncreaseValue = 0x3Cu;
    static constexpr ::std::size_t kField_m_ItemUpdateCallback = 0x40u;
    static constexpr ::std::size_t kField_m_IncreaseFinishCallback = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDDF5D20u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xDDF4630u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDDF48E0u;
    static constexpr ::std::uintptr_t kRva_StartRankIncreaseAndSwap = 0xDDF4FA0u;
    static constexpr ::std::uintptr_t kRva_CreateVirtualTeamList = 0xDDF5000u;
    static constexpr ::std::uintptr_t kRva_m_VirtualTeamIncrease = 0xDDF4B20u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVirtualTeamRank = 0xDDF4DE0u;
    static constexpr ::std::uintptr_t kRva_m_InitVirtualTeamRank = 0xDDF5390u;
    static constexpr ::std::uintptr_t kRva_m_OnRankIncreaseFinish = 0xDDF4AC0u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetMaxSliderValue = 0xDDF5940u;
    static constexpr ::std::uintptr_t kRva_u_u_RefreshVirtualTeamRank_b_u_5_0 = 0xDDF5D30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraRankSwapController_TypeDefinitionIndex = 75767u;
#pragma pack(push, 1)
class ChimeraRankSwapController : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::ChimeraRankSwapController__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass5_0 = ::RPG::Client::ChimeraRankSwapController__u_u_c_u_DisplayClass5_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::ChimeraRankSwapController__u_u_c_u_DisplayClass6_0;
    ::System::Single ChangeTime; // 0x18
    ::System::Single ItemShortenTime; // 0x1C
    ::Il2CppList<::RPG::Client::ChimeraRankSwapItem*>* SwapItems; // 0x20
    ::System::Boolean m_IsPlaying; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single m_CurrentTime; // 0x2C
    ::Il2CppList<::RPG::Client::VirtualRankChimeraTeam*>* m_VirtualTeamList; // 0x30
    ::System::Single m_MaxSliderValue; // 0x38
    ::System::Int32 m_MaxIncreaseValue; // 0x3C
    ::Il2CppObject* m_ItemUpdateCallback; // 0x40
    ::System::Action* m_IncreaseFinishCallback; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDDF5D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xDDF4630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDDF48E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartRankIncreaseAndSwap = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_StartRankIncreaseAndSwap { static constexpr ::std::uintptr_t rva = 0xDDF4FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartRankIncreaseAndSwap"; using Fn = Fn_StartRankIncreaseAndSwap; };
    ::System::Void StartRankIncreaseAndSwap(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_STARTRANKINCREASEANDSWAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_STARTRANKINCREASEANDSWAP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateVirtualTeamList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraTeamData*>*, ::Il2CppList<::RPG::Client::ChimeraTeamData*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateVirtualTeamList { static constexpr ::std::uintptr_t rva = 0xDDF5000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateVirtualTeamList"; using Fn = Fn_CreateVirtualTeamList; };
    ::System::Void CreateVirtualTeamList(::Il2CppList<::RPG::Client::ChimeraTeamData*>* a1, ::Il2CppList<::RPG::Client::ChimeraTeamData*>* a2, ::Il2CppObject* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_CREATEVIRTUALTEAMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChimeraTeamData*>*, ::Il2CppList<::RPG::Client::ChimeraTeamData*>*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_CREATEVIRTUALTEAMLIST_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_VirtualTeamIncrease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_VirtualTeamIncrease { static constexpr ::std::uintptr_t rva = 0xDDF4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_VirtualTeamIncrease"; using Fn = Fn_m_VirtualTeamIncrease; };
    ::System::Void m_VirtualTeamIncrease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_VIRTUALTEAMINCREASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_VIRTUALTEAMINCREASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshVirtualTeamRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVirtualTeamRank { static constexpr ::std::uintptr_t rva = 0xDDF4DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVirtualTeamRank"; using Fn = Fn_m_RefreshVirtualTeamRank; };
    ::System::Void m_RefreshVirtualTeamRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_REFRESHVIRTUALTEAMRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_REFRESHVIRTUALTEAMRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitVirtualTeamRank = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitVirtualTeamRank { static constexpr ::std::uintptr_t rva = 0xDDF5390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitVirtualTeamRank"; using Fn = Fn_m_InitVirtualTeamRank; };
    ::System::Void m_InitVirtualTeamRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_INITVIRTUALTEAMRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_INITVIRTUALTEAMRANK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRankIncreaseFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRankIncreaseFinish { static constexpr ::std::uintptr_t rva = 0xDDF4AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRankIncreaseFinish"; using Fn = Fn_m_OnRankIncreaseFinish; };
    ::System::Void m_OnRankIncreaseFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_ONRANKINCREASEFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_ONRANKINCREASEFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTargetMaxSliderValue = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTargetMaxSliderValue { static constexpr ::std::uintptr_t rva = 0xDDF5940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetMaxSliderValue"; using Fn = Fn_m_GetTargetMaxSliderValue; };
    ::System::Single m_GetTargetMaxSliderValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_GETTARGETMAXSLIDERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_GETTARGETMAXSLIDERVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_RefreshVirtualTeamRank_b_u_5_0 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_u_u_RefreshVirtualTeamRank_b_u_5_0 { static constexpr ::std::uintptr_t rva = 0xDDF5D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_RefreshVirtualTeamRank>b__5_0"; using Fn = Fn_u_u_RefreshVirtualTeamRank_b_u_5_0; };
    ::System::Void u_u_RefreshVirtualTeamRank_b_u_5_0(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_REFRESHVIRTUALTEAMRANK_B_5_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHIMERARANKSWAPCONTROLLER_REFRESHVIRTUALTEAMRANK_B_5_0_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraRankSwapController) == 0x50, "ChimeraRankSwapController size mismatch");
static_assert(offsetof(ChimeraRankSwapController, ChangeTime) == 0x18, "ChimeraRankSwapController.ChangeTime offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, ItemShortenTime) == 0x1C, "ChimeraRankSwapController.ItemShortenTime offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, SwapItems) == 0x20, "ChimeraRankSwapController.SwapItems offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, m_IsPlaying) == 0x28, "ChimeraRankSwapController.m_IsPlaying offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, m_CurrentTime) == 0x2C, "ChimeraRankSwapController.m_CurrentTime offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, m_VirtualTeamList) == 0x30, "ChimeraRankSwapController.m_VirtualTeamList offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, m_MaxSliderValue) == 0x38, "ChimeraRankSwapController.m_MaxSliderValue offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, m_MaxIncreaseValue) == 0x3C, "ChimeraRankSwapController.m_MaxIncreaseValue offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, m_ItemUpdateCallback) == 0x40, "ChimeraRankSwapController.m_ItemUpdateCallback offset mismatch");
static_assert(offsetof(ChimeraRankSwapController, m_IncreaseFinishCallback) == 0x48, "ChimeraRankSwapController.m_IncreaseFinishCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
