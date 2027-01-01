#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE4CD110)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_CURMODIFIER_OFFSET UNITYSDK_OFFSET(0xE503970)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xE503A60)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xE503AC0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERUPDATE_OFFSET UNITYSDK_OFFSET(0xE4DB360)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERUPDATE_OFFSET UNITYSDK_OFFSET(0xE503B20)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERREMOVE_OFFSET UNITYSDK_OFFSET(0xE4DB3C0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERREMOVE_OFFSET UNITYSDK_OFFSET(0xE503B80)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xE4D5DD0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_UPDATEADD_OFFSET UNITYSDK_OFFSET(0xE4D4BF0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_UPDATEREMOVE_OFFSET UNITYSDK_OFFSET(0xE4D4F10)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_OFFSET UNITYSDK_OFFSET(0xE4D4580)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADDMODIFIERADD_OFFSET UNITYSDK_OFFSET(0xE4DB2D0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIER_OFFSET UNITYSDK_OFFSET(0xE503C00)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETRICHTEXTMODIFIERS_OFFSET UNITYSDK_OFFSET(0xE503D00)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIER_OFFSET_3 UNITYSDK_OFFSET(0xE503F40)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERBYEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0xE4EDA80)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERBYUID_OFFSET UNITYSDK_OFFSET(0xE504030)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_HASMODIFIER_OFFSET UNITYSDK_OFFSET(0xE504130)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_HASMODIFIER_OFFSET_2 UNITYSDK_OFFSET(0xE504220)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_TRYGETTRAITLIMITLAYER_OFFSET UNITYSDK_OFFSET(0xE504300)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISIGNOREPOPULATION_OFFSET UNITYSDK_OFFSET(0xE504430)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETROLEPOPULATION_OFFSET UNITYSDK_OFFSET(0xE504530)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISALLTRAITDEACTIVATED_OFFSET UNITYSDK_OFFSET(0xE4E2FA0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_MONSTERHPMODIFIER_OFFSET UNITYSDK_OFFSET(0xE504670)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERHPEFFECT_OFFSET UNITYSDK_OFFSET(0xE5046E0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_HASDIFFSPOTLIGHTRATIOCHANGEANDBANDIFF_OFFSET UNITYSDK_OFFSET(0xE5049E0)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISPRAYQUESTACTIVITED_OFFSET UNITYSDK_OFFSET(0xE504A50)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_0_OFFSET UNITYSDK_OFFSET(0xE504B70)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_1_OFFSET UNITYSDK_OFFSET(0xE504B90)
#define RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_2_OFFSET UNITYSDK_OFFSET(0xE504BB0)

namespace RPG::Client {
namespace offsets {
struct GridFightModifierInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67854u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnModifierRemove = 0x10u;
    static constexpr ::std::size_t kField_m_Modifiers = 0x18u;
    static constexpr ::std::size_t kField_OnModifierAdd = 0x20u;
    static constexpr ::std::size_t kField_m_RemovedModifiers = 0x28u;
    static constexpr ::std::size_t kField_OnModifierUpdate = 0x30u;
    static constexpr ::std::size_t kField_m_UpdatedModifiers = 0x38u;
    static constexpr ::std::size_t kField_m_AddedModifiers = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4CD110u;
    static constexpr ::std::uintptr_t kRva_get_CurModifier = 0xE503970u;
    static constexpr ::std::uintptr_t kRva_add_OnModifierAdd = 0xE503A60u;
    static constexpr ::std::uintptr_t kRva_remove_OnModifierAdd = 0xE503AC0u;
    static constexpr ::std::uintptr_t kRva_add_OnModifierUpdate = 0xE4DB360u;
    static constexpr ::std::uintptr_t kRva_remove_OnModifierUpdate = 0xE503B20u;
    static constexpr ::std::uintptr_t kRva_add_OnModifierRemove = 0xE4DB3C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnModifierRemove = 0xE503B80u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE4D5DD0u;
    static constexpr ::std::uintptr_t kRva_UpdateAdd = 0xE4D4BF0u;
    static constexpr ::std::uintptr_t kRva_UpdateRemove = 0xE4D4F10u;
    static constexpr ::std::uintptr_t kRva_ApplyModifiers = 0xE4D4580u;
    static constexpr ::std::uintptr_t kRva_AddModifierAdd = 0xE4DB2D0u;
    static constexpr ::std::uintptr_t kRva_GetModifier = 0xE503C00u;
    static constexpr ::std::uintptr_t kRva_GetRichTextModifiers = 0xE503D00u;
    static constexpr ::std::uintptr_t kRva_GetModifier_3 = 0xE503F40u;
    static constexpr ::std::uintptr_t kRva_GetModifierByEffectType = 0xE4EDA80u;
    static constexpr ::std::uintptr_t kRva_GetModifierByUID = 0xE504030u;
    static constexpr ::std::uintptr_t kRva_HasModifier = 0xE504130u;
    static constexpr ::std::uintptr_t kRva_HasModifier_2 = 0xE504220u;
    static constexpr ::std::uintptr_t kRva_TryGetTraitLimitLayer = 0xE504300u;
    static constexpr ::std::uintptr_t kRva_IsIgnorePopulation = 0xE504430u;
    static constexpr ::std::uintptr_t kRva_GetRolePopulation = 0xE504530u;
    static constexpr ::std::uintptr_t kRva_IsAllTraitDeactivated = 0xE4E2FA0u;
    static constexpr ::std::uintptr_t kRva_get_MonsterHPModifier = 0xE504670u;
    static constexpr ::std::uintptr_t kRva_GetModifierHpEffect = 0xE5046E0u;
    static constexpr ::std::uintptr_t kRva_get_HasDiffSpotLightRatioChangeAndBanDiff = 0xE5049E0u;
    static constexpr ::std::uintptr_t kRva_IsPrayQuestActivited = 0xE504A50u;
    static constexpr ::std::uintptr_t kRva_m_ApplyModifiers_b_u_18_0 = 0xE504B70u;
    static constexpr ::std::uintptr_t kRva_m_ApplyModifiers_b_u_18_1 = 0xE504B90u;
    static constexpr ::std::uintptr_t kRva_m_ApplyModifiers_b_u_18_2 = 0xE504BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightModifierInfo_TypeDefinitionIndex = 67854u;
#pragma pack(push, 1)
class GridFightModifierInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightModifierInfo__u_u_c;
    using u_u_c_u_21_1 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_21_1;
    using u_u_c_u_22_1 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_22_1;
    using u_u_c_u_DisplayClass16_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass16_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass17_0;
    using u_u_c_u_DisplayClass20_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass20_0;
    using u_u_c_u_DisplayClass24_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass24_0;
    using u_u_c_u_DisplayClass25_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass25_0;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass30_0;
    using u_u_c_u_DisplayClass31_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass31_0;
    using u_u_c_u_DisplayClass32_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass32_0;
    using u_u_c_u_DisplayClass38_0 = ::RPG::Client::GridFightModifierInfo__u_u_c_u_DisplayClass38_0;
    ::Il2CppObject* OnModifierRemove; // 0x10
    ::Il2CppList<::RPG::Client::GridFightGameModifier*>* m_Modifiers; // 0x18
    ::Il2CppObject* OnModifierAdd; // 0x20
    ::Il2CppList<::RPG::Client::GridFightGameModifier*>* m_RemovedModifiers; // 0x28
    ::Il2CppObject* OnModifierUpdate; // 0x30
    ::Il2CppList<::RPG::Client::GridFightGameModifier*>* m_UpdatedModifiers; // 0x38
    ::Il2CppList<::RPG::Client::GridFightGameModifier*>* m_AddedModifiers; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4CD110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurModifier = ::RPG::Client::GridFightModifierInfo* (*)(const ::MethodInfo*);
    struct Hook_get_CurModifier { static constexpr ::std::uintptr_t rva = 0xE503970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurModifier"; using Fn = Fn_get_CurModifier; };
    static ::RPG::Client::GridFightModifierInfo* get_CurModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_CURMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightModifierInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_CURMODIFIER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_add_OnModifierAdd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnModifierAdd { static constexpr ::std::uintptr_t rva = 0xE503A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnModifierAdd"; using Fn = Fn_add_OnModifierAdd; };
    ::System::Void add_OnModifierAdd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnModifierAdd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnModifierAdd { static constexpr ::std::uintptr_t rva = 0xE503AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnModifierAdd"; using Fn = Fn_remove_OnModifierAdd; };
    ::System::Void remove_OnModifierAdd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnModifierUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnModifierUpdate { static constexpr ::std::uintptr_t rva = 0xE4DB360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnModifierUpdate"; using Fn = Fn_add_OnModifierUpdate; };
    ::System::Void add_OnModifierUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnModifierUpdate = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnModifierUpdate { static constexpr ::std::uintptr_t rva = 0xE503B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnModifierUpdate"; using Fn = Fn_remove_OnModifierUpdate; };
    ::System::Void remove_OnModifierUpdate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnModifierRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnModifierRemove { static constexpr ::std::uintptr_t rva = 0xE4DB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnModifierRemove"; using Fn = Fn_add_OnModifierRemove; };
    ::System::Void add_OnModifierRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADD_ONMODIFIERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnModifierRemove = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnModifierRemove { static constexpr ::std::uintptr_t rva = 0xE503B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnModifierRemove"; using Fn = Fn_remove_OnModifierRemove; };
    ::System::Void remove_OnModifierRemove(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_REMOVE_ONMODIFIERREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::HKDACEAEDDE*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE4D5DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::HKDACEAEDDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HKDACEAEDDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateAdd = ::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*);
    struct Hook_UpdateAdd { static constexpr ::std::uintptr_t rva = 0xE4D4BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAdd"; using Fn = Fn_UpdateAdd; };
    ::System::Void UpdateAdd(::NJKFOJJDGGG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_UPDATEADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NJKFOJJDGGG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_UPDATEADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateRemove = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_UpdateRemove { static constexpr ::std::uintptr_t rva = 0xE4D4F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateRemove"; using Fn = Fn_UpdateRemove; };
    ::System::Void UpdateRemove(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_UPDATEREMOVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_UPDATEREMOVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyModifiers = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyModifiers { static constexpr ::std::uintptr_t rva = 0xE4D4580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyModifiers"; using Fn = Fn_ApplyModifiers; };
    ::System::Void ApplyModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddModifierAdd = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddModifierAdd { static constexpr ::std::uintptr_t rva = 0xE4DB2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddModifierAdd"; using Fn = Fn_AddModifierAdd; };
    ::System::Void AddModifierAdd(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADDMODIFIERADD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ADDMODIFIERADD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifier = ::Il2CppList<::RPG::Client::GridFightGameModifier*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetModifier { static constexpr ::std::uintptr_t rva = 0xE503C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifier"; using Fn = Fn_GetModifier; };
    ::Il2CppList<::RPG::Client::GridFightGameModifier*>* GetModifier(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameModifier*>* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRichTextModifiers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRichTextModifiers { static constexpr ::std::uintptr_t rva = 0xE503D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRichTextModifiers"; using Fn = Fn_GetRichTextModifiers; };
    ::Il2CppObject* GetRichTextModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETRICHTEXTMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETRICHTEXTMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModifier_3 = ::Il2CppList<::RPG::Client::GridFightGameModifier*>* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetModifier_3 { static constexpr ::std::uintptr_t rva = 0xE503F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifier"; using Fn = Fn_GetModifier_3; };
    ::Il2CppList<::RPG::Client::GridFightGameModifier*>* GetModifier_3(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIER_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameModifier*>* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIER_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifierByEffectType = ::Il2CppList<::RPG::Client::GridFightGameModifier*>* (*)(void*, ::RPG::Client::GridFightModifierEffectType, const ::MethodInfo*);
    struct Hook_GetModifierByEffectType { static constexpr ::std::uintptr_t rva = 0xE4EDA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierByEffectType"; using Fn = Fn_GetModifierByEffectType; };
    ::Il2CppList<::RPG::Client::GridFightGameModifier*>* GetModifierByEffectType(::RPG::Client::GridFightModifierEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERBYEFFECTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameModifier*>* (*)(void*, ::RPG::Client::GridFightModifierEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERBYEFFECTTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModifierByUID = ::RPG::Client::GridFightGameModifier* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetModifierByUID { static constexpr ::std::uintptr_t rva = 0xE504030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierByUID"; using Fn = Fn_GetModifierByUID; };
    ::RPG::Client::GridFightGameModifier* GetModifierByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameModifier* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasModifier = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HasModifier { static constexpr ::std::uintptr_t rva = 0xE504130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasModifier"; using Fn = Fn_HasModifier; };
    ::System::Boolean HasModifier(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_HASMODIFIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_HASMODIFIER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasModifier_2 = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_HasModifier_2 { static constexpr ::std::uintptr_t rva = 0xE504220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasModifier"; using Fn = Fn_HasModifier_2; };
    ::System::Boolean HasModifier_2(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_HASMODIFIER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_HASMODIFIER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetTraitLimitLayer = ::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetTraitLimitLayer { static constexpr ::std::uintptr_t rva = 0xE504300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTraitLimitLayer"; using Fn = Fn_TryGetTraitLimitLayer; };
    ::System::Boolean TryGetTraitLimitLayer(::System::UInt32 a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_TRYGETTRAITLIMITLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_TRYGETTRAITLIMITLAYER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsIgnorePopulation = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsIgnorePopulation { static constexpr ::std::uintptr_t rva = 0xE504430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsIgnorePopulation"; using Fn = Fn_IsIgnorePopulation; };
    ::System::Boolean IsIgnorePopulation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISIGNOREPOPULATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISIGNOREPOPULATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRolePopulation = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRolePopulation { static constexpr ::std::uintptr_t rva = 0xE504530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRolePopulation"; using Fn = Fn_GetRolePopulation; };
    ::System::UInt32 GetRolePopulation(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETROLEPOPULATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETROLEPOPULATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllTraitDeactivated = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAllTraitDeactivated { static constexpr ::std::uintptr_t rva = 0xE4E2FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllTraitDeactivated"; using Fn = Fn_IsAllTraitDeactivated; };
    ::System::Boolean IsAllTraitDeactivated(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISALLTRAITDEACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISALLTRAITDEACTIVATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MonsterHPModifier = ::RPG::Client::GridFightMonsterHPSetRatioModifier* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MonsterHPModifier { static constexpr ::std::uintptr_t rva = 0xE504670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MonsterHPModifier"; using Fn = Fn_get_MonsterHPModifier; };
    ::RPG::Client::GridFightMonsterHPSetRatioModifier* get_MonsterHPModifier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_MONSTERHPMODIFIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterHPSetRatioModifier* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_MONSTERHPMODIFIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetModifierHpEffect = ::RPG::Client::GridFightMonsterHPSetRatioModifier* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetModifierHpEffect { static constexpr ::std::uintptr_t rva = 0xE5046E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModifierHpEffect"; using Fn = Fn_GetModifierHpEffect; };
    ::RPG::Client::GridFightMonsterHPSetRatioModifier* GetModifierHpEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERHPEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightMonsterHPSetRatioModifier* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GETMODIFIERHPEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasDiffSpotLightRatioChangeAndBanDiff = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasDiffSpotLightRatioChangeAndBanDiff { static constexpr ::std::uintptr_t rva = 0xE5049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasDiffSpotLightRatioChangeAndBanDiff"; using Fn = Fn_get_HasDiffSpotLightRatioChangeAndBanDiff; };
    ::System::Boolean get_HasDiffSpotLightRatioChangeAndBanDiff(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_HASDIFFSPOTLIGHTRATIOCHANGEANDBANDIFF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_GET_HASDIFFSPOTLIGHTRATIOCHANGEANDBANDIFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPrayQuestActivited = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsPrayQuestActivited { static constexpr ::std::uintptr_t rva = 0xE504A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrayQuestActivited"; using Fn = Fn_IsPrayQuestActivited; };
    ::System::Boolean IsPrayQuestActivited(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISPRAYQUESTACTIVITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_ISPRAYQUESTACTIVITED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyModifiers_b_u_18_0 = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_m_ApplyModifiers_b_u_18_0 { static constexpr ::std::uintptr_t rva = 0xE504B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyModifiers>b__18_0"; using Fn = Fn_m_ApplyModifiers_b_u_18_0; };
    ::System::Void m_ApplyModifiers_b_u_18_0(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyModifiers_b_u_18_1 = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_m_ApplyModifiers_b_u_18_1 { static constexpr ::std::uintptr_t rva = 0xE504B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyModifiers>b__18_1"; using Fn = Fn_m_ApplyModifiers_b_u_18_1; };
    ::System::Void m_ApplyModifiers_b_u_18_1(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_1_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ApplyModifiers_b_u_18_2 = ::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*);
    struct Hook_m_ApplyModifiers_b_u_18_2 { static constexpr ::std::uintptr_t rva = 0xE504BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<ApplyModifiers>b__18_2"; using Fn = Fn_m_ApplyModifiers_b_u_18_2; };
    ::System::Void m_ApplyModifiers_b_u_18_2(::RPG::Client::GridFightGameModifier* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightGameModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMODIFIERINFO_APPLYMODIFIERS_B_18_2_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightModifierInfo) == 0x48, "GridFightModifierInfo size mismatch");
static_assert(offsetof(GridFightModifierInfo, OnModifierRemove) == 0x10, "GridFightModifierInfo.OnModifierRemove offset mismatch");
static_assert(offsetof(GridFightModifierInfo, m_Modifiers) == 0x18, "GridFightModifierInfo.m_Modifiers offset mismatch");
static_assert(offsetof(GridFightModifierInfo, OnModifierAdd) == 0x20, "GridFightModifierInfo.OnModifierAdd offset mismatch");
static_assert(offsetof(GridFightModifierInfo, m_RemovedModifiers) == 0x28, "GridFightModifierInfo.m_RemovedModifiers offset mismatch");
static_assert(offsetof(GridFightModifierInfo, OnModifierUpdate) == 0x30, "GridFightModifierInfo.OnModifierUpdate offset mismatch");
static_assert(offsetof(GridFightModifierInfo, m_UpdatedModifiers) == 0x38, "GridFightModifierInfo.m_UpdatedModifiers offset mismatch");
static_assert(offsetof(GridFightModifierInfo, m_AddedModifiers) == 0x40, "GridFightModifierInfo.m_AddedModifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
