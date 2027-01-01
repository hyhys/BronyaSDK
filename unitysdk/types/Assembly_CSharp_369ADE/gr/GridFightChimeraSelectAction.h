#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE41A0C0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE41A070)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE41A630)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_UPDATECANDIDATES_OFFSET UNITYSDK_OFFSET(0xE41A120)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_SELECTINDEX_OFFSET UNITYSDK_OFFSET(0xE41A780)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_REROLL_OFFSET UNITYSDK_OFFSET(0xE41A8A0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_RESHOWDIALOG_OFFSET UNITYSDK_OFFSET(0xE41AAC0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE41ABC0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE41ACC0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITEFFECTID_OFFSET UNITYSDK_OFFSET(0xE41AD60)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_REROLLCNT_OFFSET UNITYSDK_OFFSET(0xE41AE00)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_CANREROLL_OFFSET UNITYSDK_OFFSET(0xE41AEA0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET UNITYSDK_OFFSET(0xE41AF70)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE41AFB0)
#define RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_GOODS_OFFSET UNITYSDK_OFFSET(0xE41B170)

namespace RPG::Client {
namespace offsets {
struct GridFightChimeraSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67884u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_HandleUI = 0x20u;
    static constexpr ::std::size_t kField_m_Goods_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Proto = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE41A0C0u;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE41A070u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_Update = 0xE41A630u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_m_UpdateCandidates = 0xE41A120u;
    static constexpr ::std::uintptr_t kRva_SelectIndex = 0xE41A780u;
    static constexpr ::std::uintptr_t kRva_Reroll = 0xE41A8A0u;
    static constexpr ::std::uintptr_t kRva_ReshowDialog = 0xE41AAC0u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE41ABC0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE41ACC0u;
    static constexpr int kSlot_get_TraitID = 14;
    static constexpr ::std::uintptr_t kRva_get_TraitEffectID = 0xE41AD60u;
    static constexpr int kSlot_get_TraitEffectID = 15;
    static constexpr ::std::uintptr_t kRva_get_RerollCnt = 0xE41AE00u;
    static constexpr ::std::uintptr_t kRva_get_CanReroll = 0xE41AEA0u;
    static constexpr ::std::uintptr_t kRva_get_NeedsWaitEffectBeforeStart = 0xE41AF70u;
    static constexpr int kSlot_get_NeedsWaitEffectBeforeStart = 5;
    static constexpr ::std::uintptr_t kRva_get_TraitConfig = 0xE41AFB0u;
    static constexpr ::std::uintptr_t kRva_get_Goods = 0xE41B170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightChimeraSelectAction_TypeDefinitionIndex = 67884u;
#pragma pack(push, 1)
class GridFightChimeraSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x20
    ::Il2CppList<::RPG::Client::GridFightChimeraSelectGoods*>* m_Goods_k_u_BackingField; // 0x28
    ::CHCHAJIANIM* m_Proto; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE41A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE41A070u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE41A630u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_m_UpdateCandidates = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateCandidates { static constexpr ::std::uintptr_t rva = 0xE41A120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCandidates"; using Fn = Fn_m_UpdateCandidates; };
    ::System::Void m_UpdateCandidates(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_UPDATECANDIDATES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_UPDATECANDIDATES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectIndex { static constexpr ::std::uintptr_t rva = 0xE41A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectIndex"; using Fn = Fn_SelectIndex; };
    ::System::Void SelectIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_SELECTINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_SELECTINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reroll = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reroll { static constexpr ::std::uintptr_t rva = 0xE41A8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reroll"; using Fn = Fn_Reroll; };
    ::System::Void Reroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_REROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_REROLL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReshowDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReshowDialog { static constexpr ::std::uintptr_t rva = 0xE41AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReshowDialog"; using Fn = Fn_ReshowDialog; };
    ::System::Void ReshowDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_RESHOWDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_RESHOWDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE41ABC0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE41ACC0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_TraitEffectID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitEffectID { static constexpr ::std::uintptr_t rva = 0xE41AD60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_TraitEffectID"; using Fn = Fn_get_TraitEffectID; };
    ::System::UInt32 get_TraitEffectID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITEFFECTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITEFFECTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_TraitEffectID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_RerollCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RerollCnt { static constexpr ::std::uintptr_t rva = 0xE41AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RerollCnt"; using Fn = Fn_get_RerollCnt; };
    ::System::UInt32 get_RerollCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_REROLLCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_REROLLCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanReroll = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanReroll { static constexpr ::std::uintptr_t rva = 0xE41AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanReroll"; using Fn = Fn_get_CanReroll; };
    ::System::Boolean get_CanReroll(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_CANREROLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_CANREROLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedsWaitEffectBeforeStart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedsWaitEffectBeforeStart { static constexpr ::std::uintptr_t rva = 0xE41AF70u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_NeedsWaitEffectBeforeStart"; using Fn = Fn_get_NeedsWaitEffectBeforeStart; };
    ::System::Boolean get_NeedsWaitEffectBeforeStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_NEEDSWAITEFFECTBEFORESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedsWaitEffectBeforeStart() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TraitConfig = ::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitConfig { static constexpr ::std::uintptr_t rva = 0xE41AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitConfig"; using Fn = Fn_get_TraitConfig; };
    ::RPG::Client::GridFightTraitConfig* get_TraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_TRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Goods = ::Il2CppList<::RPG::Client::GridFightChimeraSelectGoods*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Goods { static constexpr ::std::uintptr_t rva = 0xE41B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Goods"; using Fn = Fn_get_Goods; };
    ::Il2CppList<::RPG::Client::GridFightChimeraSelectGoods*>* get_Goods(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_GOODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightChimeraSelectGoods*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTCHIMERASELECTACTION_GET_GOODS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightChimeraSelectAction) == 0x38, "GridFightChimeraSelectAction size mismatch");
static_assert(offsetof(GridFightChimeraSelectAction, m_HandleUI) == 0x20, "GridFightChimeraSelectAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightChimeraSelectAction, m_Goods_k_u_BackingField) == 0x28, "GridFightChimeraSelectAction.m_Goods_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightChimeraSelectAction, m_Proto) == 0x30, "GridFightChimeraSelectAction.m_Proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
