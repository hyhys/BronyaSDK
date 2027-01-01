#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitCoreSelectBase.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE678E80)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE679170)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE6791E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE679220)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE679480)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE6794D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETCOREROLEUIDS_OFFSET UNITYSDK_OFFSET(0xE679510)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_COREMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE679550)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_LASTCOREMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE679560)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitCoreRoleByEquipEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68427u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CoreMemberUIDs_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_EffectRow = 0x38u;
    static constexpr ::std::size_t kField_m_LastCoreMemberUIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE678E80u;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE679170u;
    static constexpr int kSlot_get_EffType = 22;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE6791E0u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 21;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE679220u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE679480u;
    static constexpr int kSlot_GetShowIcon = 19;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE6794D0u;
    static constexpr int kSlot_GetShowMemberUIDs = 20;
    static constexpr ::std::uintptr_t kRva_GetCoreRoleUIDs = 0xE679510u;
    static constexpr int kSlot_GetCoreRoleUIDs = 23;
    static constexpr ::std::uintptr_t kRva_get_CoreMemberUIDs = 0xE679550u;
    static constexpr ::std::uintptr_t kRva_get_LastCoreMemberUIDs = 0xE679560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitCoreRoleByEquipEffect_TypeDefinitionIndex = 68427u;
#pragma pack(push, 1)
class GridFightTraitCoreRoleByEquipEffect : public ::RPG::Client::GridFightTraitCoreSelectBase {
public:
    ::Il2CppList<::System::UInt32>* m_CoreMemberUIDs_k_u_BackingField; // 0x30
    ::RPG::GameCore::GridFightTraitEffectIdConfigRow* m_EffectRow; // 0x38
    ::Il2CppList<::System::UInt32>* m_LastCoreMemberUIDs_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE678E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE679170u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE6791E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE679220u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE679480u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE6794D0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_GetCoreRoleUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCoreRoleUIDs { static constexpr ::std::uintptr_t rva = 0xE679510u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetCoreRoleUIDs"; using Fn = Fn_GetCoreRoleUIDs; };
    ::Il2CppList<::System::UInt32>* GetCoreRoleUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETCOREROLEUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GETCOREROLEUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetCoreRoleUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_CoreMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE679550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreMemberUIDs"; using Fn = Fn_get_CoreMemberUIDs; };
    ::Il2CppList<::System::UInt32>* get_CoreMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_COREMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_COREMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastCoreMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastCoreMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE679560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastCoreMemberUIDs"; using Fn = Fn_get_LastCoreMemberUIDs; };
    ::Il2CppList<::System::UInt32>* get_LastCoreMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_LASTCOREMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLEBYEQUIPEFFECT_GET_LASTCOREMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitCoreRoleByEquipEffect) == 0x48, "GridFightTraitCoreRoleByEquipEffect size mismatch");
static_assert(offsetof(GridFightTraitCoreRoleByEquipEffect, m_CoreMemberUIDs_k_u_BackingField) == 0x30, "GridFightTraitCoreRoleByEquipEffect.m_CoreMemberUIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleByEquipEffect, m_EffectRow) == 0x38, "GridFightTraitCoreRoleByEquipEffect.m_EffectRow offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleByEquipEffect, m_LastCoreMemberUIDs_k_u_BackingField) == 0x40, "GridFightTraitCoreRoleByEquipEffect.m_LastCoreMemberUIDs_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
