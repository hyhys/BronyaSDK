#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD77F920)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_ISFIRSTSTAGE_OFFSET UNITYSDK_OFFSET(0xD780310)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CHALLENGENAME_OFFSET UNITYSDK_OFFSET(0xD780320)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_STRATEGYDESC_OFFSET UNITYSDK_OFFSET(0xD780380)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_BUFFNODES_OFFSET UNITYSDK_OFFSET(0xD7803E0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CARRIEDBUFFS_OFFSET UNITYSDK_OFFSET(0xD7803F0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CURRENTBUFFLV_OFFSET UNITYSDK_OFFSET(0xD780400)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_SHIELDBREAKCOUNT_OFFSET UNITYSDK_OFFSET(0xD780410)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_PROGRESSRATIO_OFFSET UNITYSDK_OFFSET(0xD780420)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xD7804D0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowBattlePauseViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87563u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CarriedBuffs_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Config = 0x28u;
    static constexpr ::std::size_t kField_m_BuffNodes_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_CurrentBuffLv_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ShieldBreakCount_k_u_BackingField = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsFirstStage_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD77F920u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstStage = 0xD780310u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeName = 0xD780320u;
    static constexpr ::std::uintptr_t kRva_get_StrategyDesc = 0xD780380u;
    static constexpr ::std::uintptr_t kRva_get_BuffNodes = 0xD7803E0u;
    static constexpr ::std::uintptr_t kRva_get_CarriedBuffs = 0xD7803F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBuffLv = 0xD780400u;
    static constexpr ::std::uintptr_t kRva_get_ShieldBreakCount = 0xD780410u;
    static constexpr ::std::uintptr_t kRva_get_ProgressRatio = 0xD780420u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xD7804D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowBattlePauseViewModel_TypeDefinitionIndex = 87563u;
#pragma pack(push, 1)
class RealityShowBattlePauseViewModel : public ::Sofa::BaseViewModel {
public:
    ::Il2CppObject* m_CarriedBuffs_k_u_BackingField; // 0x20
    ::MGFFCMONLJG* m_Config; // 0x28
    ::Il2CppObject* m_BuffNodes_k_u_BackingField; // 0x30
    ::System::UInt32 m_CurrentBuffLv_k_u_BackingField; // 0x38
    ::System::UInt32 m_ShieldBreakCount_k_u_BackingField; // 0x3C
    ::System::Boolean m_IsFirstStage_k_u_BackingField; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MGFFCMONLJG*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD77F920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MGFFCMONLJG* a1, ::System::Boolean a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGFFCMONLJG*, ::System::Boolean, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_IsFirstStage = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstStage { static constexpr ::std::uintptr_t rva = 0xD780310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstStage"; using Fn = Fn_get_IsFirstStage; };
    ::System::Boolean get_IsFirstStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_ISFIRSTSTAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_ISFIRSTSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChallengeName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeName { static constexpr ::std::uintptr_t rva = 0xD780320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeName"; using Fn = Fn_get_ChallengeName; };
    ::RPG::Client::TextID get_ChallengeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CHALLENGENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CHALLENGENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StrategyDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StrategyDesc { static constexpr ::std::uintptr_t rva = 0xD780380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StrategyDesc"; using Fn = Fn_get_StrategyDesc; };
    ::RPG::Client::TextID get_StrategyDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_STRATEGYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_STRATEGYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffNodes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffNodes { static constexpr ::std::uintptr_t rva = 0xD7803E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffNodes"; using Fn = Fn_get_BuffNodes; };
    ::Il2CppObject* get_BuffNodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_BUFFNODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_BUFFNODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CarriedBuffs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarriedBuffs { static constexpr ::std::uintptr_t rva = 0xD7803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarriedBuffs"; using Fn = Fn_get_CarriedBuffs; };
    ::Il2CppObject* get_CarriedBuffs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CARRIEDBUFFS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CARRIEDBUFFS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentBuffLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBuffLv { static constexpr ::std::uintptr_t rva = 0xD780400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBuffLv"; using Fn = Fn_get_CurrentBuffLv; };
    ::System::UInt32 get_CurrentBuffLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CURRENTBUFFLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_CURRENTBUFFLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShieldBreakCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShieldBreakCount { static constexpr ::std::uintptr_t rva = 0xD780410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShieldBreakCount"; using Fn = Fn_get_ShieldBreakCount; };
    ::System::UInt32 get_ShieldBreakCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_SHIELDBREAKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_SHIELDBREAKCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProgressRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProgressRatio { static constexpr ::std::uintptr_t rva = 0xD780420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProgressRatio"; using Fn = Fn_get_ProgressRatio; };
    ::System::Single get_ProgressRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_PROGRESSRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_GET_PROGRESSRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD7804D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::UInt32 u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWBATTLEPAUSEVIEWMODEL_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowBattlePauseViewModel) == 0x48, "RealityShowBattlePauseViewModel size mismatch");
static_assert(offsetof(RealityShowBattlePauseViewModel, m_CarriedBuffs_k_u_BackingField) == 0x20, "RealityShowBattlePauseViewModel.m_CarriedBuffs_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBattlePauseViewModel, m_Config) == 0x28, "RealityShowBattlePauseViewModel.m_Config offset mismatch");
static_assert(offsetof(RealityShowBattlePauseViewModel, m_BuffNodes_k_u_BackingField) == 0x30, "RealityShowBattlePauseViewModel.m_BuffNodes_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBattlePauseViewModel, m_CurrentBuffLv_k_u_BackingField) == 0x38, "RealityShowBattlePauseViewModel.m_CurrentBuffLv_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBattlePauseViewModel, m_ShieldBreakCount_k_u_BackingField) == 0x3C, "RealityShowBattlePauseViewModel.m_ShieldBreakCount_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowBattlePauseViewModel, m_IsFirstStage_k_u_BackingField) == 0x40, "RealityShowBattlePauseViewModel.m_IsFirstStage_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
