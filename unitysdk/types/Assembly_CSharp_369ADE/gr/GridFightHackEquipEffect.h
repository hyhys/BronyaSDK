#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE4F1CA0)
#define RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE4F1CB0)
#define RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE4F1CF0)
#define RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE4F1D30)
#define RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_EQUIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F1DA0)
#define RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE4F1E60)
#define RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETEQUIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE4F1E10)

namespace RPG::Client {
namespace offsets {
struct GridFightHackEquipEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68404u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EquipData = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4F1CA0u;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE4F1CB0u;
    static constexpr int kSlot_get_EffType = 7;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE4F1CF0u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 6;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE4F1D30u;
    static constexpr int kSlot_GetShowIcon = 4;
    static constexpr ::std::uintptr_t kRva_get_EquipConfig = 0xE4F1DA0u;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE4F1E60u;
    static constexpr int kSlot_GetShowMemberUIDs = 5;
    static constexpr ::std::uintptr_t kRva_m_GetEquipConfig = 0xE4F1E10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightHackEquipEffect_TypeDefinitionIndex = 68404u;
#pragma pack(push, 1)
class GridFightHackEquipEffect : public ::Il2CppObject {
public:
    ::RPG::Client::GridFightEquipItemData* m_EquipData; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4F1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightEquipItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEquipItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE4F1CB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE4F1CF0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE4F1D30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_EquipConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipConfig { static constexpr ::std::uintptr_t rva = 0xE4F1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipConfig"; using Fn = Fn_get_EquipConfig; };
    ::RPG::Client::GridFightEquipItemConfig* get_EquipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_EQUIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GET_EQUIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE4F1E60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_m_GetEquipConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEquipConfig { static constexpr ::std::uintptr_t rva = 0xE4F1E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEquipConfig"; using Fn = Fn_m_GetEquipConfig; };
    ::RPG::Client::GridFightEquipItemConfig* m_GetEquipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETEQUIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTHACKEQUIPEFFECT_GETEQUIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightHackEquipEffect) == 0x18, "GridFightHackEquipEffect size mismatch");
static_assert(offsetof(GridFightHackEquipEffect, m_EquipData) == 0x10, "GridFightHackEquipEffect.m_EquipData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
