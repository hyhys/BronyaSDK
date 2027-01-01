#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD787160)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_STRATEGYDESC_OFFSET UNITYSDK_OFFSET(0xD787890)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_NODES_OFFSET UNITYSDK_OFFSET(0xD787900)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_CURRENTBUFFLV_OFFSET UNITYSDK_OFFSET(0xD787910)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD787960)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xD787A20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_CANRESET_OFFSET UNITYSDK_OFFSET(0xD782550)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xD787A70)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowFirstStageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87577u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Challenge = 0x20u;
    static constexpr ::std::size_t kField_m_Nodes_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD787160u;
    static constexpr ::std::uintptr_t kRva_get_StrategyDesc = 0xD787890u;
    static constexpr ::std::uintptr_t kRva_get_Nodes = 0xD787900u;
    static constexpr ::std::uintptr_t kRva_get_CurrentBuffLv = 0xD787910u;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD787960u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xD787A20u;
    static constexpr ::std::uintptr_t kRva_get_CanReset = 0xD782550u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xD787A70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowFirstStageViewModel_TypeDefinitionIndex = 87577u;
#pragma pack(push, 1)
class RealityShowFirstStageViewModel : public ::Sofa::BaseViewModel {
public:
    ::MJCMGOEMKCC* m_Challenge; // 0x20
    ::Il2CppObject* m_Nodes_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD787160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StrategyDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_StrategyDesc { static constexpr ::std::uintptr_t rva = 0xD787890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StrategyDesc"; using Fn = Fn_get_StrategyDesc; };
    ::RPG::Client::TextID get_StrategyDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_STRATEGYDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_STRATEGYDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Nodes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nodes { static constexpr ::std::uintptr_t rva = 0xD787900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Nodes"; using Fn = Fn_get_Nodes; };
    ::Il2CppObject* get_Nodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_NODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_NODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentBuffLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBuffLv { static constexpr ::std::uintptr_t rva = 0xD787910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentBuffLv"; using Fn = Fn_get_CurrentBuffLv; };
    ::System::UInt32 get_CurrentBuffLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_CURRENTBUFFLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_CURRENTBUFFLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD787960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xD787A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanReset = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReset { static constexpr ::std::uintptr_t rva = 0xD782550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReset"; using Fn = Fn_get_CanReset; };
    ::System::Boolean get_CanReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_CANRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_GET_CANRESET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD787A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::UInt32 u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGEVIEWMODEL_CTOR_B_0_0_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowFirstStageViewModel) == 0x30, "RealityShowFirstStageViewModel size mismatch");
static_assert(offsetof(RealityShowFirstStageViewModel, m_Challenge) == 0x20, "RealityShowFirstStageViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowFirstStageViewModel, m_Nodes_k_u_BackingField) == 0x28, "RealityShowFirstStageViewModel.m_Nodes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
