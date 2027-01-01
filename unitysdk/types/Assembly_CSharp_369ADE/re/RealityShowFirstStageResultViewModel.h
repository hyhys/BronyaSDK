#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD786360)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_SECONDSTAGEREQUESTED_OFFSET UNITYSDK_OFFSET(0xD786B70)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_SECONDSTAGEREQUESTED_OFFSET UNITYSDK_OFFSET(0xD786BD0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_RESTARTREQUESTED_OFFSET UNITYSDK_OFFSET(0xD786C30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_RESTARTREQUESTED_OFFSET UNITYSDK_OFFSET(0xD786C90)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xD786CF0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xD786D50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CHALLENGETITLE_OFFSET UNITYSDK_OFFSET(0xD786DB0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CURRENTBUFFLV_OFFSET UNITYSDK_OFFSET(0xD786E20)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_PROGRESS_OFFSET UNITYSDK_OFFSET(0xD786E70)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_NODES_OFFSET UNITYSDK_OFFSET(0xD786F30)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CONTINUETOSECONDSTAGE_OFFSET UNITYSDK_OFFSET(0xD786F40)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_RESTART_OFFSET UNITYSDK_OFFSET(0xD786F50)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_EXIT_OFFSET UNITYSDK_OFFSET(0xD786F60)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD786F70)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_3_OFFSET UNITYSDK_OFFSET(0xD786FC0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_0_OFFSET UNITYSDK_OFFSET(0xD786FE0)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_1_OFFSET UNITYSDK_OFFSET(0xD787060)
#define RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_2_OFFSET UNITYSDK_OFFSET(0xD7870E0)

namespace RPG::Client::ActivityRealityShow {
namespace offsets {
struct RealityShowFirstStageResultViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87569u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Restart_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_SecondStageRequested = 0x28u;
    static constexpr ::std::size_t kField_ExitRequested = 0x30u;
    static constexpr ::std::size_t kField_RestartRequested = 0x38u;
    static constexpr ::std::size_t kField_m_Nodes_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ContinueToSecondStage_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Challenge = 0x50u;
    static constexpr ::std::size_t kField_m_Exit_k_u_BackingField = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD786360u;
    static constexpr ::std::uintptr_t kRva_add_SecondStageRequested = 0xD786B70u;
    static constexpr int kSlot_add_SecondStageRequested = 13;
    static constexpr ::std::uintptr_t kRva_remove_SecondStageRequested = 0xD786BD0u;
    static constexpr int kSlot_remove_SecondStageRequested = 14;
    static constexpr ::std::uintptr_t kRva_add_RestartRequested = 0xD786C30u;
    static constexpr int kSlot_add_RestartRequested = 15;
    static constexpr ::std::uintptr_t kRva_remove_RestartRequested = 0xD786C90u;
    static constexpr int kSlot_remove_RestartRequested = 16;
    static constexpr ::std::uintptr_t kRva_add_ExitRequested = 0xD786CF0u;
    static constexpr int kSlot_add_ExitRequested = 17;
    static constexpr ::std::uintptr_t kRva_remove_ExitRequested = 0xD786D50u;
    static constexpr int kSlot_remove_ExitRequested = 18;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTitle = 0xD786DB0u;
    static constexpr int kSlot_get_ChallengeTitle = 6;
    static constexpr ::std::uintptr_t kRva_get_CurrentBuffLv = 0xD786E20u;
    static constexpr int kSlot_get_CurrentBuffLv = 7;
    static constexpr ::std::uintptr_t kRva_get_Progress = 0xD786E70u;
    static constexpr int kSlot_get_Progress = 8;
    static constexpr ::std::uintptr_t kRva_get_Nodes = 0xD786F30u;
    static constexpr int kSlot_get_Nodes = 9;
    static constexpr ::std::uintptr_t kRva_get_ContinueToSecondStage = 0xD786F40u;
    static constexpr int kSlot_get_ContinueToSecondStage = 10;
    static constexpr ::std::uintptr_t kRva_get_Restart = 0xD786F50u;
    static constexpr int kSlot_get_Restart = 11;
    static constexpr ::std::uintptr_t kRva_get_Exit = 0xD786F60u;
    static constexpr int kSlot_get_Exit = 12;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD786F70u;
    static constexpr int kSlot_Dispose = 19;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_3 = 0xD786FC0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_0 = 0xD786FE0u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_1 = 0xD787060u;
    static constexpr ::std::uintptr_t kRva_u_u_ctor_b_u_0_2 = 0xD7870E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RealityShowFirstStageResultViewModel_TypeDefinitionIndex = 87569u;
#pragma pack(push, 1)
class RealityShowFirstStageResultViewModel : public ::Sofa::BaseViewModel {
public:
    ::Sofa::Core::SimpleCommand* m_Restart_k_u_BackingField; // 0x20
    ::Il2CppObject* SecondStageRequested; // 0x28
    ::Il2CppObject* ExitRequested; // 0x30
    ::Il2CppObject* RestartRequested; // 0x38
    ::Il2CppObject* m_Nodes_k_u_BackingField; // 0x40
    ::Sofa::Core::SimpleCommand* m_ContinueToSecondStage_k_u_BackingField; // 0x48
    ::MJCMGOEMKCC* m_Challenge; // 0x50
    ::Sofa::Core::SimpleCommand* m_Exit_k_u_BackingField; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MJCMGOEMKCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD786360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MJCMGOEMKCC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MJCMGOEMKCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_SecondStageRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_SecondStageRequested { static constexpr ::std::uintptr_t rva = 0xD786B70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "add_SecondStageRequested"; using Fn = Fn_add_SecondStageRequested; };
    ::System::Void add_SecondStageRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_SECONDSTAGEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_SECONDSTAGEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_SecondStageRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_remove_SecondStageRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_SecondStageRequested { static constexpr ::std::uintptr_t rva = 0xD786BD0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "remove_SecondStageRequested"; using Fn = Fn_remove_SecondStageRequested; };
    ::System::Void remove_SecondStageRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_SECONDSTAGEREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_SECONDSTAGEREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_SecondStageRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_add_RestartRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_RestartRequested { static constexpr ::std::uintptr_t rva = 0xD786C30u; static constexpr int slot = 15; static constexpr ::std::string_view name = "add_RestartRequested"; using Fn = Fn_add_RestartRequested; };
    ::System::Void add_RestartRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_RESTARTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_RESTARTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_RestartRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_remove_RestartRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_RestartRequested { static constexpr ::std::uintptr_t rva = 0xD786C90u; static constexpr int slot = 16; static constexpr ::std::string_view name = "remove_RestartRequested"; using Fn = Fn_remove_RestartRequested; };
    ::System::Void remove_RestartRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_RESTARTREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_RESTARTREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_RestartRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_add_ExitRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_ExitRequested { static constexpr ::std::uintptr_t rva = 0xD786CF0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "add_ExitRequested"; using Fn = Fn_add_ExitRequested; };
    ::System::Void add_ExitRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_ADD_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_ExitRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_remove_ExitRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_ExitRequested { static constexpr ::std::uintptr_t rva = 0xD786D50u; static constexpr int slot = 18; static constexpr ::std::string_view name = "remove_ExitRequested"; using Fn = Fn_remove_ExitRequested; };
    ::System::Void remove_ExitRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_REMOVE_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_ExitRequested(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_get_ChallengeTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTitle { static constexpr ::std::uintptr_t rva = 0xD786DB0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ChallengeTitle"; using Fn = Fn_get_ChallengeTitle; };
    ::RPG::Client::TextID get_ChallengeTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CHALLENGETITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CHALLENGETITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_ChallengeTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CurrentBuffLv = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentBuffLv { static constexpr ::std::uintptr_t rva = 0xD786E20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CurrentBuffLv"; using Fn = Fn_get_CurrentBuffLv; };
    ::System::UInt32 get_CurrentBuffLv(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CURRENTBUFFLV_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CURRENTBUFFLV_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_CurrentBuffLv() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_Progress = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Progress { static constexpr ::std::uintptr_t rva = 0xD786E70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Progress"; using Fn = Fn_get_Progress; };
    ::System::Single get_Progress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_PROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_PROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_Progress() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Nodes = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Nodes { static constexpr ::std::uintptr_t rva = 0xD786F30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_Nodes"; using Fn = Fn_get_Nodes; };
    ::Il2CppObject* get_Nodes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_NODES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_NODES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Nodes() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ContinueToSecondStage = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContinueToSecondStage { static constexpr ::std::uintptr_t rva = 0xD786F40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ContinueToSecondStage"; using Fn = Fn_get_ContinueToSecondStage; };
    ::Sofa::Core::SimpleCommand* get_ContinueToSecondStage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CONTINUETOSECONDSTAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_CONTINUETOSECONDSTAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_ContinueToSecondStage() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Restart = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Restart { static constexpr ::std::uintptr_t rva = 0xD786F50u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Restart"; using Fn = Fn_get_Restart; };
    ::Sofa::Core::SimpleCommand* get_Restart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_RESTART_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_RESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_Restart() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Exit = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Exit { static constexpr ::std::uintptr_t rva = 0xD786F60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Exit"; using Fn = Fn_get_Exit; };
    ::Sofa::Core::SimpleCommand* get_Exit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_EXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_GET_EXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Sofa::Core::SimpleCommand* CallVirtual_get_Exit() {
        return ::unitysdk::invoke_virtual<::Sofa::Core::SimpleCommand*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD786F70u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_u_u_ctor_b_u_0_3 = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_3 { static constexpr ::std::uintptr_t rva = 0xD786FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_3"; using Fn = Fn_u_u_ctor_b_u_0_3; };
    ::System::UInt32 u_u_ctor_b_u_0_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_3_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_3_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_0 { static constexpr ::std::uintptr_t rva = 0xD786FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_0"; using Fn = Fn_u_u_ctor_b_u_0_0; };
    ::System::Void u_u_ctor_b_u_0_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_1 { static constexpr ::std::uintptr_t rva = 0xD787060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_1"; using Fn = Fn_u_u_ctor_b_u_0_1; };
    ::System::Void u_u_ctor_b_u_0_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_ctor_b_u_0_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_ctor_b_u_0_2 { static constexpr ::std::uintptr_t rva = 0xD7870E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<.ctor>b__0_2"; using Fn = Fn_u_u_ctor_b_u_0_2; };
    ::System::Void u_u_ctor_b_u_0_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREALITYSHOW_REALITYSHOWFIRSTSTAGERESULTVIEWMODEL_CTOR_B_0_2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RealityShowFirstStageResultViewModel) == 0x60, "RealityShowFirstStageResultViewModel size mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, m_Restart_k_u_BackingField) == 0x20, "RealityShowFirstStageResultViewModel.m_Restart_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, SecondStageRequested) == 0x28, "RealityShowFirstStageResultViewModel.SecondStageRequested offset mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, ExitRequested) == 0x30, "RealityShowFirstStageResultViewModel.ExitRequested offset mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, RestartRequested) == 0x38, "RealityShowFirstStageResultViewModel.RestartRequested offset mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, m_Nodes_k_u_BackingField) == 0x40, "RealityShowFirstStageResultViewModel.m_Nodes_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, m_ContinueToSecondStage_k_u_BackingField) == 0x48, "RealityShowFirstStageResultViewModel.m_ContinueToSecondStage_k_u_BackingField offset mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, m_Challenge) == 0x50, "RealityShowFirstStageResultViewModel.m_Challenge offset mismatch");
static_assert(offsetof(RealityShowFirstStageResultViewModel, m_Exit_k_u_BackingField) == 0x58, "RealityShowFirstStageResultViewModel.m_Exit_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityRealityShow
