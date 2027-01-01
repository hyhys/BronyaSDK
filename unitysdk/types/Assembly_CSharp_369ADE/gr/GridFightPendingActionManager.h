#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xE541ED0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_REVEALPETPALEFFECT_OFFSET UNITYSDK_OFFSET(0xE53FB80)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_TRYENQUEUEEQUIPTRACKGUIDESELECTACTION_OFFSET UNITYSDK_OFFSET(0xE53FF10)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_STARTELITEBRANCHEDITACTION_OFFSET UNITYSDK_OFFSET(0xE5401B0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_FINISHLOCALELITEBRANCHEDITACTION_OFFSET UNITYSDK_OFFSET(0xE521170)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_TOPACTION_OFFSET UNITYSDK_OFFSET(0xE5403B0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_HASPENDINGAHAULTRABLOCK_OFFSET UNITYSDK_OFFSET(0xE540440)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_SYNC_OFFSET UNITYSDK_OFFSET(0xE540600)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_FINISHPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xE540E20)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONHANDLERSP_OFFSET UNITYSDK_OFFSET(0xE51FFA0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONAVATARDATACHANGED_OFFSET UNITYSDK_OFFSET(0xE541490)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_INSERTACTION_OFFSET UNITYSDK_OFFSET(0xE53FCD0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_ISTOPROUNDBEGIN_OFFSET UNITYSDK_OFFSET(0xE541B60)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_ISTOPRETURNPREPARATION_OFFSET UNITYSDK_OFFSET(0xE541CA0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_PRESENTATIONSETUP_OFFSET UNITYSDK_OFFSET(0xE541DE0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONACTIONFINISHED_OFFSET UNITYSDK_OFFSET(0xE541DF0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_NOTIFYIFTOPACTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE541AF0)
#define RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_PROTOACTIONS_OFFSET UNITYSDK_OFFSET(0xE540D40)

namespace RPG::Client {
namespace offsets {
struct GridFightPendingActionManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67900u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_PresentationSetup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ActionQueue = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE541ED0u;
    static constexpr ::std::uintptr_t kRva_RevealPetPalEffect = 0xE53FB80u;
    static constexpr ::std::uintptr_t kRva_TryEnqueueEquipTrackGuideSelectAction = 0xE53FF10u;
    static constexpr ::std::uintptr_t kRva_StartEliteBranchEditAction = 0xE5401B0u;
    static constexpr ::std::uintptr_t kRva_FinishLocalEliteBranchEditAction = 0xE521170u;
    static constexpr ::std::uintptr_t kRva_get_TopAction = 0xE5403B0u;
    static constexpr ::std::uintptr_t kRva_get_HasPendingAhaUltraBlock = 0xE540440u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE540600u;
    static constexpr ::std::uintptr_t kRva_FinishPendingAction = 0xE540E20u;
    static constexpr ::std::uintptr_t kRva_OnHandleRsp = 0xE51FFA0u;
    static constexpr ::std::uintptr_t kRva_OnAvatarDataChanged = 0xE541490u;
    static constexpr ::std::uintptr_t kRva_InsertAction = 0xE53FCD0u;
    static constexpr ::std::uintptr_t kRva_get_IsTopRoundBegin = 0xE541B60u;
    static constexpr ::std::uintptr_t kRva_get_IsTopReturnPreparation = 0xE541CA0u;
    static constexpr ::std::uintptr_t kRva_get_PresentationSetup = 0xE541DE0u;
    static constexpr ::std::uintptr_t kRva_m_OnActionFinished = 0xE541DF0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyIfTopActionChanged = 0xE541AF0u;
    static constexpr ::std::uintptr_t kRva_get_u_protoActions = 0xE540D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPendingActionManager_TypeDefinitionIndex = 67900u;
#pragma pack(push, 1)
class GridFightPendingActionManager : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::GridFightPendingActionManager__u_u_c_u_DisplayClass13_0;
    ::RPG::Client::GridFightPresentationSetupContext* m_PresentationSetup_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::GridFightPreparationPendingAction*>* m_ActionQueue; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE541ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RevealPetPalEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffect*, const ::MethodInfo*);
    struct Hook_RevealPetPalEffect { static constexpr ::std::uintptr_t rva = 0xE53FB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevealPetPalEffect"; using Fn = Fn_RevealPetPalEffect; };
    ::System::Void RevealPetPalEffect(::RPG::Client::GridFightPetPalEffect* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_REVEALPETPALEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPetPalEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_REVEALPETPALEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEnqueueEquipTrackGuideSelectAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEnqueueEquipTrackGuideSelectAction { static constexpr ::std::uintptr_t rva = 0xE53FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnqueueEquipTrackGuideSelectAction"; using Fn = Fn_TryEnqueueEquipTrackGuideSelectAction; };
    ::System::Void TryEnqueueEquipTrackGuideSelectAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_TRYENQUEUEEQUIPTRACKGUIDESELECTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_TRYENQUEUEEQUIPTRACKGUIDESELECTACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StartEliteBranchEditAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEliteBranchEditAction { static constexpr ::std::uintptr_t rva = 0xE5401B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartEliteBranchEditAction"; using Fn = Fn_StartEliteBranchEditAction; };
    ::System::Void StartEliteBranchEditAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_STARTELITEBRANCHEDITACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_STARTELITEBRANCHEDITACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FinishLocalEliteBranchEditAction = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishLocalEliteBranchEditAction { static constexpr ::std::uintptr_t rva = 0xE521170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishLocalEliteBranchEditAction"; using Fn = Fn_FinishLocalEliteBranchEditAction; };
    ::System::Void FinishLocalEliteBranchEditAction(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_FINISHLOCALELITEBRANCHEDITACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_FINISHLOCALELITEBRANCHEDITACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TopAction = ::RPG::Client::GridFightPreparationPendingAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopAction { static constexpr ::std::uintptr_t rva = 0xE5403B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TopAction"; using Fn = Fn_get_TopAction; };
    ::RPG::Client::GridFightPreparationPendingAction* get_TopAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_TOPACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPreparationPendingAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_TOPACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasPendingAhaUltraBlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasPendingAhaUltraBlock { static constexpr ::std::uintptr_t rva = 0xE540440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasPendingAhaUltraBlock"; using Fn = Fn_get_HasPendingAhaUltraBlock; };
    ::System::Boolean get_HasPendingAhaUltraBlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_HASPENDINGAHAULTRABLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_HASPENDINGAHAULTRABLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE540600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FinishPendingAction = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FinishPendingAction { static constexpr ::std::uintptr_t rva = 0xE540E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FinishPendingAction"; using Fn = Fn_FinishPendingAction; };
    ::System::Void FinishPendingAction(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_FINISHPENDINGACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_FINISHPENDINGACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnHandleRsp = ::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*);
    struct Hook_OnHandleRsp { static constexpr ::std::uintptr_t rva = 0xE51FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnHandleRsp"; using Fn = Fn_OnHandleRsp; };
    ::System::Void OnHandleRsp(::CJLEJIGIKOF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONHANDLERSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CJLEJIGIKOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONHANDLERSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAvatarDataChanged = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_OnAvatarDataChanged { static constexpr ::std::uintptr_t rva = 0xE541490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAvatarDataChanged"; using Fn = Fn_OnAvatarDataChanged; };
    ::System::Void OnAvatarDataChanged(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONAVATARDATACHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONAVATARDATACHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InsertAction = ::System::Void (*)(void*, ::RPG::Client::GridFightPreparationPendingAction*, const ::MethodInfo*);
    struct Hook_InsertAction { static constexpr ::std::uintptr_t rva = 0xE53FCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertAction"; using Fn = Fn_InsertAction; };
    ::System::Void InsertAction(::RPG::Client::GridFightPreparationPendingAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_INSERTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPreparationPendingAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_INSERTACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTopRoundBegin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTopRoundBegin { static constexpr ::std::uintptr_t rva = 0xE541B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTopRoundBegin"; using Fn = Fn_get_IsTopRoundBegin; };
    ::System::Boolean get_IsTopRoundBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_ISTOPROUNDBEGIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_ISTOPROUNDBEGIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTopReturnPreparation = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTopReturnPreparation { static constexpr ::std::uintptr_t rva = 0xE541CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTopReturnPreparation"; using Fn = Fn_get_IsTopReturnPreparation; };
    ::System::Boolean get_IsTopReturnPreparation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_ISTOPRETURNPREPARATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_ISTOPRETURNPREPARATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PresentationSetup = ::RPG::Client::GridFightPresentationSetupContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresentationSetup { static constexpr ::std::uintptr_t rva = 0xE541DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresentationSetup"; using Fn = Fn_get_PresentationSetup; };
    ::RPG::Client::GridFightPresentationSetupContext* get_PresentationSetup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_PRESENTATIONSETUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPresentationSetupContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_PRESENTATIONSETUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnActionFinished = ::System::Void (*)(void*, ::RPG::Client::GridFightPreparationPendingAction*, const ::MethodInfo*);
    struct Hook_m_OnActionFinished { static constexpr ::std::uintptr_t rva = 0xE541DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnActionFinished"; using Fn = Fn_m_OnActionFinished; };
    ::System::Void m_OnActionFinished(::RPG::Client::GridFightPreparationPendingAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONACTIONFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPreparationPendingAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_ONACTIONFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyIfTopActionChanged = ::System::Void (*)(void*, ::RPG::Client::GridFightPreparationPendingAction*, const ::MethodInfo*);
    struct Hook_m_NotifyIfTopActionChanged { static constexpr ::std::uintptr_t rva = 0xE541AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyIfTopActionChanged"; using Fn = Fn_m_NotifyIfTopActionChanged; };
    ::System::Void m_NotifyIfTopActionChanged(::RPG::Client::GridFightPreparationPendingAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_NOTIFYIFTOPACTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPreparationPendingAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_NOTIFYIFTOPACTIONCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_protoActions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_protoActions { static constexpr ::std::uintptr_t rva = 0xE540D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__protoActions"; using Fn = Fn_get_u_protoActions; };
    ::Il2CppObject* get_u_protoActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_PROTOACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPENDINGACTIONMANAGER_GET_PROTOACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPendingActionManager) == 0x20, "GridFightPendingActionManager size mismatch");
static_assert(offsetof(GridFightPendingActionManager, m_PresentationSetup_k_u_BackingField) == 0x10, "GridFightPendingActionManager.m_PresentationSetup_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPendingActionManager, m_ActionQueue) == 0x18, "GridFightPendingActionManager.m_ActionQueue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
