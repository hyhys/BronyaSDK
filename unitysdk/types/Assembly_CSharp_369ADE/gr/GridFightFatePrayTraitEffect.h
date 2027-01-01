#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE47D4F0)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE47D560)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_ONQUESTPROPERTYCHANGEDEVENTHANDLER_OFFSET UNITYSDK_OFFSET(0xE47DC40)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE47DD40)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE47DDB0)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE47DE40)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_REGISTERACTION_OFFSET UNITYSDK_OFFSET(0xE47DF30)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE47DF80)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_INPENDING_OFFSET UNITYSDK_OFFSET(0xE47E000)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xE47E060)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xE47E070)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_SELECTEDQUESTS_OFFSET UNITYSDK_OFFSET(0xE47E080)
#define RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_COMPLETEDQUESTCOUNT_OFFSET UNITYSDK_OFFSET(0xE47E090)

namespace RPG::Client {
namespace offsets {
struct GridFightFatePrayTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68402u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectedQuests_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE47D4F0u;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE47D560u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_m_OnQuestPropertyChangedEventHandler = 0xE47DC40u;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE47DD40u;
    static constexpr int kSlot_CanEdit = 18;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE47DDB0u;
    static constexpr int kSlot_CanEditInPreparationState = 21;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE47DE40u;
    static constexpr int kSlot_StartEdit = 19;
    static constexpr ::std::uintptr_t kRva_RegisterAction = 0xE47DF30u;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE47DF80u;
    static constexpr int kSlot_GetEditIcon = 20;
    static constexpr ::std::uintptr_t kRva_get_InPending = 0xE47E000u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0xE47E060u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0xE47E070u;
    static constexpr ::std::uintptr_t kRva_get_SelectedQuests = 0xE47E080u;
    static constexpr ::std::uintptr_t kRva_get_CompletedQuestCount = 0xE47E090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightFatePrayTraitEffect_TypeDefinitionIndex = 68402u;
#pragma pack(push, 1)
class GridFightFatePrayTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::RPG::Client::GridFightFatePrayTraitEffect__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightPrayQuest*>* m_SelectedQuests_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightFatePraySelectAction* m_Action_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE47D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE47D560u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnQuestPropertyChangedEventHandler = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnQuestPropertyChangedEventHandler { static constexpr ::std::uintptr_t rva = 0xE47DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestPropertyChangedEventHandler"; using Fn = Fn_m_OnQuestPropertyChangedEventHandler; };
    ::System::Void m_OnQuestPropertyChangedEventHandler(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_ONQUESTPROPERTYCHANGEDEVENTHANDLER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_ONQUESTPROPERTYCHANGEDEVENTHANDLER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE47DD40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE47DDB0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE47DE40u; static constexpr int slot = 19; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_RegisterAction = ::System::Void (*)(void*, ::RPG::Client::GridFightFatePraySelectAction*, const ::MethodInfo*);
    struct Hook_RegisterAction { static constexpr ::std::uintptr_t rva = 0xE47DF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAction"; using Fn = Fn_RegisterAction; };
    ::System::Void RegisterAction(::RPG::Client::GridFightFatePraySelectAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_REGISTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightFatePraySelectAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_REGISTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE47DF80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_InPending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InPending { static constexpr ::std::uintptr_t rva = 0xE47E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InPending"; using Fn = Fn_get_InPending; };
    ::System::Boolean get_InPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_INPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_INPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::Client::GridFightFatePraySelectAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0xE47E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::Client::GridFightFatePraySelectAction* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightFatePraySelectAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::Client::GridFightFatePraySelectAction*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0xE47E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::Client::GridFightFatePraySelectAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightFatePraySelectAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedQuests = ::Il2CppList<::RPG::Client::GridFightPrayQuest*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedQuests { static constexpr ::std::uintptr_t rva = 0xE47E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedQuests"; using Fn = Fn_get_SelectedQuests; };
    ::Il2CppList<::RPG::Client::GridFightPrayQuest*>* get_SelectedQuests(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_SELECTEDQUESTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPrayQuest*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_SELECTEDQUESTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CompletedQuestCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CompletedQuestCount { static constexpr ::std::uintptr_t rva = 0xE47E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CompletedQuestCount"; using Fn = Fn_get_CompletedQuestCount; };
    ::System::Int32 get_CompletedQuestCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_COMPLETEDQUESTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTFATEPRAYTRAITEFFECT_GET_COMPLETEDQUESTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightFatePrayTraitEffect) == 0x40, "GridFightFatePrayTraitEffect size mismatch");
static_assert(offsetof(GridFightFatePrayTraitEffect, m_SelectedQuests_k_u_BackingField) == 0x30, "GridFightFatePrayTraitEffect.m_SelectedQuests_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightFatePrayTraitEffect, m_Action_k_u_BackingField) == 0x38, "GridFightFatePrayTraitEffect.m_Action_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
