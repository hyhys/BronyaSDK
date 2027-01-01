#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightProtoPendingAction.h"

#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE3EFB80)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE3EFC00)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_OPTIONCOUNT_OFFSET UNITYSDK_OFFSET(0xE3EF6C0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETBACKTIPS_OFFSET UNITYSDK_OFFSET(0xE3EF710)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETACTIONID_OFFSET UNITYSDK_OFFSET(0xE3EF7E0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3EF820)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0xE3EF830)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_AFFECTEDPETPALCONFIG_OFFSET UNITYSDK_OFFSET(0xE3EF840)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET UNITYSDK_OFFSET(0xE3EF9A0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xE3EFB00)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0xE3EFD60)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETMEMENTO_OFFSET UNITYSDK_OFFSET(0xE3EFF90)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_SELECT_OFFSET UNITYSDK_OFFSET(0xE3EFFD0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_REROLL_OFFSET UNITYSDK_OFFSET(0xE3F0150)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONSTART_OFFSET UNITYSDK_OFFSET(0xE3F01E0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONPAUSE_OFFSET UNITYSDK_OFFSET(0xE3F02E0)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONRESUME_OFFSET UNITYSDK_OFFSET(0xE3F0350)
#define RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONFINISH_OFFSET UNITYSDK_OFFSET(0xE3F0450)

namespace RPG::Client {
namespace offsets {
struct GridFightAugmentGroupSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67893u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Memento = 0x20u;
    static constexpr ::std::size_t kField_m_Reason = 0x28u;
    static constexpr ::std::size_t kField_m_HandleUI = 0x30u;
    static constexpr ::std::size_t kField_m_Options = 0x38u;
    static constexpr ::std::size_t kField_PendingSelectOptionIndex = 0x40u;
    static constexpr ::std::size_t kField_m_ActionID_k_u_BackingField = 0x44u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3EFB80u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE3EFC00u;
    static constexpr ::std::uintptr_t kRva_get_OptionCount = 0xE3EF6C0u;
    static constexpr ::std::uintptr_t kRva_GetBackTips = 0xE3EF710u;
    static constexpr int kSlot_GetBackTips = 14;
    static constexpr ::std::uintptr_t kRva_GetActionID = 0xE3EF7E0u;
    static constexpr int kSlot_GetActionID = 11;
    static constexpr ::std::uintptr_t kRva_get_ActionID = 0xE3EF820u;
    static constexpr ::std::uintptr_t kRva_set_ActionID = 0xE3EF830u;
    static constexpr ::std::uintptr_t kRva_get_AffectedPetPalConfig = 0xE3EF840u;
    static constexpr ::std::uintptr_t kRva_get_AffectedPetPalEffectConfig = 0xE3EF9A0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0xE3EFB00u;
    static constexpr ::std::uintptr_t kRva_Update = 0xE3EFD60u;
    static constexpr int kSlot_Update = 12;
    static constexpr ::std::uintptr_t kRva_GetMemento = 0xE3EFF90u;
    static constexpr ::std::uintptr_t kRva_Select = 0xE3EFFD0u;
    static constexpr ::std::uintptr_t kRva_Reroll = 0xE3F0150u;
    static constexpr ::std::uintptr_t kRva_m_OnStart = 0xE3F01E0u;
    static constexpr int kSlot_m_OnStart = 6;
    static constexpr ::std::uintptr_t kRva_OnPause = 0xE3F02E0u;
    static constexpr int kSlot_OnPause = 15;
    static constexpr ::std::uintptr_t kRva_OnResume = 0xE3F0350u;
    static constexpr int kSlot_OnResume = 16;
    static constexpr ::std::uintptr_t kRva_m_OnFinish = 0xE3F0450u;
    static constexpr int kSlot_m_OnFinish = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAugmentGroupSelectAction_TypeDefinitionIndex = 67893u;
#pragma pack(push, 1)
class GridFightAugmentGroupSelectAction : public ::RPG::Client::GridFightProtoPendingAction {
public:
    using u_u_c = ::RPG::Client::GridFightAugmentGroupSelectAction__u_u_c;
    ::Il2CppObject* m_Memento; // 0x20
    ::OEJKAOKHPPL* m_Reason; // 0x28
    ::RPG::Client::LuaUIController* m_HandleUI; // 0x30
    ::Il2CppList<::RPG::Client::GridFightAugmentGroupOption*>* m_Options; // 0x38
    ::System::Int32 PendingSelectOptionIndex; // 0x40
    ::System::UInt32 m_ActionID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3EFB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::OEGLNPAMFNH*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE3EFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::OEGLNPAMFNH* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OEGLNPAMFNH*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_OptionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_OptionCount { static constexpr ::std::uintptr_t rva = 0xE3EF6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_OptionCount"; using Fn = Fn_get_OptionCount; };
    ::System::Int32 get_OptionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_OPTIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_OPTIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetBackTips = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBackTips { static constexpr ::std::uintptr_t rva = 0xE3EF710u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetBackTips"; using Fn = Fn_GetBackTips; };
    ::System::String* GetBackTips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETBACKTIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETBACKTIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetBackTips() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GetActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionID { static constexpr ::std::uintptr_t rva = 0xE3EF7E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetActionID"; using Fn = Fn_GetActionID; };
    ::System::UInt32 GetActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_ActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionID { static constexpr ::std::uintptr_t rva = 0xE3EF820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionID"; using Fn = Fn_get_ActionID; };
    ::System::UInt32 get_ActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_ACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_ACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActionID { static constexpr ::std::uintptr_t rva = 0xE3EF830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActionID"; using Fn = Fn_set_ActionID; };
    ::System::Void set_ActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_SET_ACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_SET_ACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AffectedPetPalConfig = ::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedPetPalConfig { static constexpr ::std::uintptr_t rva = 0xE3EF840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedPetPalConfig"; using Fn = Fn_get_AffectedPetPalConfig; };
    ::RPG::Client::GridFightPetPalConfig* get_AffectedPetPalConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_AFFECTEDPETPALCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_AFFECTEDPETPALCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AffectedPetPalEffectConfig = ::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AffectedPetPalEffectConfig { static constexpr ::std::uintptr_t rva = 0xE3EF9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AffectedPetPalEffectConfig"; using Fn = Fn_get_AffectedPetPalEffectConfig; };
    ::RPG::Client::GridFightPetPalEffectConfig* get_AffectedPetPalEffectConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPetPalEffectConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_AFFECTEDPETPALEFFECTCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Item = ::RPG::Client::GridFightAugmentGroupOption* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0xE3EFB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::RPG::Client::GridFightAugmentGroupOption* get_Item(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightAugmentGroupOption* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xE3EFD60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::CHCHAJIANIM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CHCHAJIANIM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::CHCHAJIANIM* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetMemento = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMemento { static constexpr ::std::uintptr_t rva = 0xE3EFF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMemento"; using Fn = Fn_GetMemento; };
    ::Il2CppObject* GetMemento(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETMEMENTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_GETMEMENTO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Select = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Select { static constexpr ::std::uintptr_t rva = 0xE3EFFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Select"; using Fn = Fn_Select; };
    ::System::Void Select(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_SELECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_SELECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Reroll = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Reroll { static constexpr ::std::uintptr_t rva = 0xE3F0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reroll"; using Fn = Fn_Reroll; };
    ::System::Void Reroll(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_REROLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_REROLL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStart { static constexpr ::std::uintptr_t rva = 0xE3F01E0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_OnStart"; using Fn = Fn_m_OnStart; };
    ::System::Void m_OnStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnStart() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnPause = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_OnPause { static constexpr ::std::uintptr_t rva = 0xE3F02E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnPause"; using Fn = Fn_OnPause; };
    ::System::Void OnPause(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONPAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONPAUSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnPause(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnResume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnResume { static constexpr ::std::uintptr_t rva = 0xE3F0350u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnResume"; using Fn = Fn_OnResume; };
    ::System::Void OnResume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONRESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONRESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnResume() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_OnFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnFinish { static constexpr ::std::uintptr_t rva = 0xE3F0450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_OnFinish"; using Fn = Fn_m_OnFinish; };
    ::System::Void m_OnFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTAUGMENTGROUPSELECTACTION_ONFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAugmentGroupSelectAction) == 0x48, "GridFightAugmentGroupSelectAction size mismatch");
static_assert(offsetof(GridFightAugmentGroupSelectAction, m_Memento) == 0x20, "GridFightAugmentGroupSelectAction.m_Memento offset mismatch");
static_assert(offsetof(GridFightAugmentGroupSelectAction, m_Reason) == 0x28, "GridFightAugmentGroupSelectAction.m_Reason offset mismatch");
static_assert(offsetof(GridFightAugmentGroupSelectAction, m_HandleUI) == 0x30, "GridFightAugmentGroupSelectAction.m_HandleUI offset mismatch");
static_assert(offsetof(GridFightAugmentGroupSelectAction, m_Options) == 0x38, "GridFightAugmentGroupSelectAction.m_Options offset mismatch");
static_assert(offsetof(GridFightAugmentGroupSelectAction, PendingSelectOptionIndex) == 0x40, "GridFightAugmentGroupSelectAction.PendingSelectOptionIndex offset mismatch");
static_assert(offsetof(GridFightAugmentGroupSelectAction, m_ActionID_k_u_BackingField) == 0x44, "GridFightAugmentGroupSelectAction.m_ActionID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
